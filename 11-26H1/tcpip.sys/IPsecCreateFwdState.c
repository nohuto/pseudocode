/*
 * XREFs of IPsecCreateFwdState
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing
 *     IPSecOutboundTunnelFwdPathProcessing
 * Callees:
 *     IPsecCreateFwdStateHelper
 *     IPsecFwdStateLogNew
 *     IPsecGetFwdStateEntry
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecCreateFwdState(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v8; // rdi
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *FwdStateEntry; // rax
  unsigned int v10; // eax
  _BOOL8 v11; // rcx
  int v12; // edx
  __int64 v13; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v15; // [rsp+30h] [rbp-28h] BYREF
  _LOCK_STATE_EX v16; // [rsp+78h] [rbp+20h] BYREF

  *(_WORD *)&v16.OldIrql = 0;
  v16.Flags = 0;
  *a4 = 0LL;
  v8 = 0LL;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v16);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v15 = FwdStateEntry;
  if ( FwdStateEntry )
  {
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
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
      {
        v11 = 0LL;
      }
    }
  }
  if ( a3 && (*(_DWORD *)(a3 + 508) & 4) != 0 && *(_DWORD *)(a1 + 80) == 1 )
  {
    v8 = WfpReportSysErrorAsNtStatus(v11, "IPsecCreateFwdState", -1070202875);
  }
  else if ( v11 )
  {
    v8 = IPsecCreateFwdStateHelper(a1, a2, &v15);
    if ( !v8 )
    {
      v13 = (__int64)v15;
      if ( a3 )
      {
        v15[12].Signature = *(_QWORD *)(a3 + 328);
        if ( *(_QWORD *)(a3 + 328) )
        {
          *(_QWORD *)(v13 + 312) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
      IPsecFwdStateLogNew(v13);
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 212));
      *a4 = v13;
    }
  }
LABEL_21:
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v16);
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPsecCreateFwdState", 904LL);
  }
  return v8;
}
