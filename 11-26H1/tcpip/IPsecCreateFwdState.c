/*
 * XREFs of IPsecCreateFwdState @ 0x14026F108
 * Callers:
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x14026BE58 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x14028308C (IPSecInboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPsecCreateFwdStateHelper @ 0x14026F274 (IPsecCreateFwdStateHelper.c)
 *     IPsecFwdStateLogNew @ 0x14026FAB8 (IPsecFwdStateLogNew.c)
 *     IPsecGetFwdStateEntry @ 0x14026FCE0 (IPsecGetFwdStateEntry.c)
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, unsigned int a2, __int64 a3, __int64 *a4)
{
  __int64 FwdStateHelper; // rdi
  __int64 FwdStateEntry; // rax
  unsigned int v10; // eax
  _BOOL8 v11; // rcx
  int v12; // edx
  __int64 v13; // rbx
  __int64 v15[5]; // [rsp+30h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v16; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  *a4 = 0LL;
  FwdStateHelper = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v16);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v15[0] = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)(FwdStateEntry + 212));
    *a4 = FwdStateEntry;
    goto LABEL_21;
  }
  v10 = *(unsigned __int8 *)(a1 + 56);
  v11 = *(_DWORD *)(a1 + 72) == 0;
  if ( (_BYTE)v10 == 1 )
  {
    v10 = *(unsigned __int8 *)(a1 + 68);
    if ( (unsigned __int8)v10 <= 0x12u )
    {
      v12 = 279041;
      goto LABEL_9;
    }
  }
  else if ( (_BYTE)v10 == 58 )
  {
    LOBYTE(v10) = *(_BYTE *)(a1 + 68) + 127;
    if ( (unsigned __int8)v10 <= 7u )
    {
      v12 = 161;
LABEL_9:
      if ( _bittest(&v12, v10) )
        v11 = 0LL;
    }
  }
  if ( a3 && (*(_DWORD *)(a3 + 508) & 4) != 0 && *(_DWORD *)(a1 + 80) == 1 )
  {
    FwdStateHelper = WfpReportSysErrorAsNtStatus(v11, (int)"IPsecCreateFwdState", -1070202875);
  }
  else if ( v11 )
  {
    FwdStateHelper = IPsecCreateFwdStateHelper(a1, a2, v15);
    if ( !FwdStateHelper )
    {
      v13 = v15[0];
      if ( a3 )
      {
        *(_QWORD *)(v15[0] + 304) = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
          *(_QWORD *)(v13 + 312) = MEMORY[0xFFFFF78000000014];
      }
      IPsecFwdStateLogNew(v13);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
      *a4 = v13;
    }
  }
LABEL_21:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v16);
  if ( FwdStateHelper )
    WfpReportErrorIPSec(FwdStateHelper, (int)"IPsecCreateFwdState", 904);
  return FwdStateHelper;
}
