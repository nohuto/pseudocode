/*
 * XREFs of IPSecRekeyOutboundSa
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

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  unsigned __int32 v4; // edx
  int v5; // eax
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  int v9; // ecx
  int v10; // edx
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rax
  __int128 v15; // xmm1
  int v16; // ecx
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r10
  __int64 v20; // xmm1_8
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  _LOCK_STATE_EX v24; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v26, 0, 0x148uLL);
  WfpTraceEnterFunction("IPSecRekeyOutboundSa");
  IPSecTraceSa(a1, v4);
  v5 = *(_DWORD *)(a1 + 504);
  if ( (v5 & 4) != 0 && (v5 & 0x8000000) != 0 && (v5 & 0x10) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v7 = 13;
LABEL_8:
    WPP_SF_(v6->Logger, v7, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_9:
    v8 = WfpReportSysErrorAsNtStatus((__int64)v6, "IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_39;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v7 = 14;
    goto LABEL_8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 )
  {
    v10 = v9 & 0x8000000;
    if ( (v9 & 0x8000000) != 0 && (v9 & 0x10) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 4u
        || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
      {
        goto LABEL_9;
      }
      v7 = 15;
      goto LABEL_8;
    }
  }
  else
  {
    v10 = v9 & 0x8000000;
  }
  *(_DWORD *)(a1 + 504) = v9 | 4;
  if ( v10 )
  {
    *(_DWORD *)(a1 + 504) = v9 | 0x14;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, "IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_QWORD *)(a1 + 208);
    v26[0] = *(_OWORD *)(v13 + 1064);
    v26[1] = *(_OWORD *)(v13 + 1080);
    v26[2] = *(_OWORD *)(v13 + 1096);
    v15 = *(_OWORD *)(v13 + 1112);
    DWORD2(v26[11]) = 1;
    *(_QWORD *)&v26[4] = v14;
    v26[3] = v15;
    v16 = *(_DWORD *)(v13 + 504) & 0x8000;
    HIDWORD(v26[4]) = v16;
    if ( (*(_DWORD *)(a1 + 504) & 0x8000000) != 0 )
    {
      HIDWORD(v26[4]) = v16 | 0x20000;
    }
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
    {
      LODWORD(v26[5]) |= 1u;
    }
    if ( IPSecIsSaNonRasTunnelMode(a1) )
    {
      IPSecSetNonRasTunnelIndexingInfo(v18, (__int64)v26);
      v17 = *(_DWORD *)(a1 + 368);
    }
    *(_OWORD *)((char *)&v26[5] + 8) = *(_OWORD *)(v19 + 224);
    *(_OWORD *)((char *)&v26[6] + 8) = *(_OWORD *)(v19 + 240);
    *(_OWORD *)((char *)&v26[7] + 8) = *(_OWORD *)(v19 + 256);
    v20 = *(_QWORD *)(v19 + 272);
    v21 = *(_OWORD *)(a1 + 336);
    LODWORD(v26[16]) = v17;
    *((_QWORD *)&v26[8] + 1) = v20;
    v22 = *(_OWORD *)(a1 + 352);
    v26[10] = v21;
    v26[15] = v22;
    v12 = IPSecInitiatorNegotiateSa(v26, *(_DWORD *)(v19 + 216), 0LL, a2, 0LL);
  }
  v8 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
LABEL_39:
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecRekeyOutboundSa", 588LL);
  }
  return v8;
}
