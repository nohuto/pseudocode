/*
 * XREFs of IPSecLookupSaInbound @ 0x1402779F8
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x140136CA8 (IPSecAuditEvent.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, _QWORD *a4)
{
  int v8; // r15d
  KIRQL CurrentIrql; // bl
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-58h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v10 = 4;
  }
  v11 = IPSecLookupInboundSaBySPI(a1, a4);
  v12 = v11;
  if ( !v11 )
  {
    v13 = *(unsigned int *)(*a4 + 508LL);
    if ( (v13 & 0x10) != 0 )
    {
      if ( (a1 & 1) == 0 )
        goto LABEL_14;
    }
    else if ( (a1 & 1) != 0 )
    {
      goto LABEL_14;
    }
    if ( *(_DWORD *)(*a4 + 116LL) != 1 )
    {
      IPSecRefSa(v13, *a4);
      goto LABEL_9;
    }
LABEL_14:
    v8 = 1;
    v11 = WfpReportSysErrorAsNtStatus(v13, (int)"IPSecLookupSaInbound", -1070202879);
  }
LABEL_9:
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
      *v14 = 0;
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v11 )
  {
    *a4 = 0LL;
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd((_DWORD *)&xmmword_140232850 + 3, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd((volatile signed __int32 *)&xmmword_140232870, 1u);
      }
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140232880, 1u);
    }
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd((_DWORD *)&xmmword_140232860 + 3, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd((_DWORD *)&xmmword_140232870 + 3, 1u);
      }
      _InterlockedAdd((_DWORD *)&xmmword_140232890 + 2, 1u);
    }
    WfpReportErrorIPSec(v11, (int)"IPSecLookupSaInbound", 5449);
  }
  return v11;
}
