/*
 * XREFs of IPSecLookupSaInbound
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecAuditEvent
 *     IPSecLookupInboundSaBySPI
 *     IPSecRefSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 *a4)
{
  int v8; // r15d
  KIRQL CurrentIrql; // bl
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  _DWORD *v14; // rcx
  _LOCK_STATE_EX LockState; // [rsp+20h] [rbp-58h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockRead(gIPsecHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v10 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v10 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)v10 = 4;
  }
  v11 = IPSecLookupInboundSaBySPI(a1, a4);
  v12 = v11;
  if ( !v11 )
  {
    v13 = *(unsigned int *)(*a4 + 508);
    if ( (v13 & 0x10) != 0 )
    {
      if ( (a1 & 1) == 0 )
      {
        goto LABEL_14;
      }
    }
    else if ( (a1 & 1) != 0 )
    {
      goto LABEL_14;
    }
    if ( *(_DWORD *)(*a4 + 116) != 1 )
    {
      IPSecRefSa(v13, (volatile signed __int32 *)*a4);
      goto LABEL_9;
    }
LABEL_14:
    v8 = 1;
    v11 = WfpReportSysErrorAsNtStatus(v13, "IPSecLookupSaInbound", -1070202879);
  }
LABEL_9:
  if ( gWfpPerProContext )
  {
    v14 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v14 == 4 )
    {
      *v14 = 0;
    }
  }
  NdisReleaseRWLock(gIPsecHashtableLock, &LockState);
  if ( v11 )
  {
    *a4 = 0LL;
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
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
    WfpReportErrorIPSec(v11, "IPSecLookupSaInbound", 5449LL);
  }
  return v11;
}
