/*
 * XREFs of IPSecRekeyInboundSa @ 0x14027BB2C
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

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  PDEVICE_OBJECT v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rax
  __int128 v12; // xmm0
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // edx
  __int64 v18; // rcx
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  int v21; // edx
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  struct _LOCK_STATE_EX v26; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v28[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v26.OldIrql = 0;
  v26.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v28, 0, 0x148uLL);
  WfpTraceEnterFunction((__int64)"IPSecRekeyInboundSa");
  IPSecTraceSa(a1);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v5 = WfpReportSysErrorAsNtStatus((__int64)v4, (int)"IPSecRekeyInboundSa", -1073741271);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v8 = 18;
LABEL_13:
    WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
LABEL_14:
    v5 = WfpReportSysErrorAsNtStatus((__int64)v7, (int)"IPSecRekeyInboundSa", -1073741271);
LABEL_7:
    v6 = v5;
    goto LABEL_32;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_14;
    }
    v8 = 19;
    goto LABEL_13;
  }
  *(_DWORD *)(a1 + 504) = v9 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v26);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v12 = *(_OWORD *)(a1 + 1064);
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_OWORD *)(a1 + 1080);
    DWORD2(v28[11]) = 1;
    v28[0] = v12;
    v15 = *(_OWORD *)(a1 + 1096);
    v28[1] = v14;
    v16 = *(_OWORD *)(a1 + 1112);
    v28[2] = v15;
    v28[3] = v16;
    *(_QWORD *)&v28[4] = *(_QWORD *)(v13 + 208);
    HIDWORD(v28[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v28[5]) |= 1u;
    if ( IPSecIsSaNonRasTunnelMode(v13) )
    {
      IPSecSetNonRasTunnelIndexingInfo(v18, (__int64)v28);
      v17 = *(_DWORD *)(a1 + 368);
    }
    v19 = *(_OWORD *)(a1 + 224);
    LODWORD(v28[16]) = v17;
    v20 = *(_OWORD *)(a1 + 240);
    v21 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v28[5] + 8) = v19;
    v22 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v28[6] + 8) = v20;
    *(_QWORD *)&v20 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v28[7] + 8) = v22;
    v23 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v28[8] + 1) = v20;
    v24 = *(_OWORD *)(a1 + 352);
    v28[10] = v23;
    v28[15] = v24;
    v11 = IPSecInitiatorNegotiateSa(v28, v21, 0LL, a2, 0LL);
  }
  else
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_495aabd996df345e9cb038a010902132_Traceguids);
    }
    v11 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)"IPSecRekeyInboundSa", -1073741271);
  }
  v6 = v11;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v26);
LABEL_32:
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPSecRekeyInboundSa", 735);
  return v6;
}
