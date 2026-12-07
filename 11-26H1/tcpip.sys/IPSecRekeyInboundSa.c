/*
 * XREFs of IPSecRekeyInboundSa
 * Callers:
 *     IPSecRekeySa
 * Callees:
 *     __security_check_cookie
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsSaNonRasTunnelMode
 *     IPSecSetNonRasTunnelIndexingInfo
 *     IPSecTraceSa
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  unsigned __int32 v4; // edx
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // rax
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v18; // edx
  __int64 v19; // rcx
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  int v22; // edx
  __int128 v23; // xmm0
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  _LOCK_STATE_EX v27; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v29[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v27.OldIrql = 0;
  v27.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v29, 0, 0x148uLL);
  WfpTraceEnterFunction("IPSecRekeyInboundSa");
  IPSecTraceSa(a1, v4);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v5, "IPSecRekeyInboundSa", -1073741271);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v9 = 18;
LABEL_13:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_14:
    v6 = WfpReportSysErrorAsNtStatus((__int64)v8, "IPSecRekeyInboundSa", -1073741271);
LABEL_7:
    v7 = v6;
    goto LABEL_32;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v10 = *(_DWORD *)(a1 + 504);
  if ( (v10 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v9 = 19;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 504) = v10 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v27);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v13 = *(_OWORD *)(a1 + 1064);
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_OWORD *)(a1 + 1080);
    DWORD2(v29[11]) = 1;
    v29[0] = v13;
    v16 = *(_OWORD *)(a1 + 1096);
    v29[1] = v15;
    v17 = *(_OWORD *)(a1 + 1112);
    v29[2] = v16;
    v29[3] = v17;
    *(_QWORD *)&v29[4] = *(_QWORD *)(v14 + 208);
    HIDWORD(v29[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
    {
      LODWORD(v29[5]) |= 1u;
    }
    if ( IPSecIsSaNonRasTunnelMode(v14) )
    {
      IPSecSetNonRasTunnelIndexingInfo(v19, (__int64)v29);
      v18 = *(_DWORD *)(a1 + 368);
    }
    v20 = *(_OWORD *)(a1 + 224);
    LODWORD(v29[16]) = v18;
    v21 = *(_OWORD *)(a1 + 240);
    v22 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v29[5] + 8) = v20;
    v23 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v29[6] + 8) = v21;
    *(_QWORD *)&v21 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v29[7] + 8) = v23;
    v24 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v29[8] + 1) = v21;
    v25 = *(_OWORD *)(a1 + 352);
    v29[10] = v24;
    v29[15] = v25;
    v12 = IPSecInitiatorNegotiateSa(v29, v22, 0LL, a2, 0LL);
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, "IPSecRekeyInboundSa", -1073741271);
  }
  v7 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v27);
LABEL_32:
  if ( v7 )
  {
    WfpReportErrorIPSec(v7, "IPSecRekeyInboundSa", 735LL);
  }
  return v7;
}
