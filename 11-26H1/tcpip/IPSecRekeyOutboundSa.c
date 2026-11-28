/*
 * XREFs of IPSecRekeyOutboundSa @ 0x14027BE4C
 * Callers:
 *     IPSecRekeySa @ 0x14027BA80 (IPSecRekeySa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpTraceEnterFunction @ 0x14011603C (WfpTraceEnterFunction.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecIsSaNonRasTunnelMode @ 0x14019BAB4 (IPSecIsSaNonRasTunnelMode.c)
 *     IPSecSetNonRasTunnelIndexingInfo @ 0x14019BB08 (IPSecSetNonRasTunnelIndexingInfo.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x140279454 (IPSecInitiatorNegotiateSa.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // eax
  PDEVICE_OBJECT v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rbx
  int v8; // ecx
  int v9; // edx
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r10
  __int64 v13; // rax
  __int128 v14; // xmm1
  int v15; // ecx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r10
  __int64 v19; // xmm1_8
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  struct _LOCK_STATE_EX v23; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v25[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v23.OldIrql = 0;
  v23.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v25, 0, 0x148uLL);
  WfpTraceEnterFunction((__int64)"IPSecRekeyOutboundSa");
  IPSecTraceSa(a1);
  v4 = *(_DWORD *)(a1 + 504);
  if ( (v4 & 4) != 0 && (v4 & 0x8000000) != 0 && (v4 & 0x10) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v6 = 13;
LABEL_8:
    WPP_SF_(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_9:
    v7 = WfpReportSysErrorAsNtStatus((__int64)v5, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_39;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_9;
    }
    v6 = 14;
    goto LABEL_8;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v8 = *(_DWORD *)(a1 + 504);
  if ( (v8 & 4) != 0 )
  {
    v9 = v8 & 0x8000000;
    if ( (v8 & 0x8000000) != 0 && (v8 & 0x10) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
      {
        goto LABEL_9;
      }
      v6 = 15;
      goto LABEL_8;
    }
  }
  else
  {
    v9 = v8 & 0x8000000;
  }
  *(_DWORD *)(a1 + 504) = v8 | 4;
  if ( v9 )
    *(_DWORD *)(a1 + 504) = v8 | 0x14;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v23);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v11 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 8);
    v13 = *(_QWORD *)(a1 + 208);
    v25[0] = *(_OWORD *)(v12 + 1064);
    v25[1] = *(_OWORD *)(v12 + 1080);
    v25[2] = *(_OWORD *)(v12 + 1096);
    v14 = *(_OWORD *)(v12 + 1112);
    DWORD2(v25[11]) = 1;
    *(_QWORD *)&v25[4] = v13;
    v25[3] = v14;
    v15 = *(_DWORD *)(v12 + 504) & 0x8000;
    HIDWORD(v25[4]) = v15;
    if ( (*(_DWORD *)(a1 + 504) & 0x8000000) != 0 )
      HIDWORD(v25[4]) = v15 | 0x20000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v25[5]) |= 1u;
    if ( IPSecIsSaNonRasTunnelMode(a1) )
    {
      IPSecSetNonRasTunnelIndexingInfo(v17, (__int64)v25);
      v16 = *(_DWORD *)(a1 + 368);
    }
    *(_OWORD *)((char *)&v25[5] + 8) = *(_OWORD *)(v18 + 224);
    *(_OWORD *)((char *)&v25[6] + 8) = *(_OWORD *)(v18 + 240);
    *(_OWORD *)((char *)&v25[7] + 8) = *(_OWORD *)(v18 + 256);
    v19 = *(_QWORD *)(v18 + 272);
    v20 = *(_OWORD *)(a1 + 336);
    LODWORD(v25[16]) = v16;
    *((_QWORD *)&v25[8] + 1) = v19;
    v21 = *(_OWORD *)(a1 + 352);
    v25[10] = v20;
    v25[15] = v21;
    v11 = IPSecInitiatorNegotiateSa(v25, *(_DWORD *)(v18 + 216), 0LL, a2, 0LL);
  }
  v7 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v23);
LABEL_39:
  if ( v7 )
    WfpReportErrorIPSec(v7, (int)"IPSecRekeyOutboundSa", 588);
  return v7;
}
