/*
 * XREFs of NtfsLockVolumeInternal @ 0x1400D552C
 * Callers:
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x14000B5D0 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x14000B72C (NtfsReleaseCheckpointSynchronization.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x14003F758 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddd_EtwWriteTransfer @ 0x140044870 (McTemplateU0ppwwddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwddddd_EtwWriteTransfer @ 0x140049060 (McTemplateU0ppwwddddd_EtwWriteTransfer.c)
 *     NtfsSetDirectWritesAllowed @ 0x14004A128 (NtfsSetDirectWritesAllowed.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x14004FA54 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAreClustersDangling @ 0x140055CB4 (NtfsAreClustersDangling.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1400E15E0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSendBeginDismountEvent @ 0x14028FFC4 (NtfsSendBeginDismountEvent.c)
 */

__int64 __fastcall NtfsLockVolumeInternal(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v7; // r12d
  int v8; // r14d
  int v9; // r15d
  __int64 v10; // r8
  int v11; // r9d
  __int64 v12; // rax
  _DWORD *v13; // r13
  int v14; // r9d
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // r8d
  char v19; // r14
  int v20; // r9d
  int v21; // r10d
  int v22; // r9d
  __int64 v23; // rdx
  unsigned int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rdx
  unsigned int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // r10
  unsigned int v37; // eax
  unsigned __int16 v38; // dx
  __int64 v39; // rcx
  int v40; // eax
  __int64 v41; // rdx
  int v42; // r9d
  __int64 v43; // r9
  __int64 v45; // [rsp+0h] [rbp-188h] BYREF
  __int64 v46; // [rsp+20h] [rbp-168h]
  __int64 v47; // [rsp+28h] [rbp-160h]
  __int64 v48; // [rsp+30h] [rbp-158h]
  __int64 v49; // [rsp+38h] [rbp-150h]
  __int64 v50; // [rsp+40h] [rbp-148h]
  __int64 v51; // [rsp+48h] [rbp-140h]
  __int64 v52; // [rsp+50h] [rbp-138h]
  __int64 v53; // [rsp+58h] [rbp-130h]
  __int64 v54; // [rsp+60h] [rbp-128h]
  int v55; // [rsp+70h] [rbp-118h]
  char v56; // [rsp+74h] [rbp-114h]
  int v57; // [rsp+78h] [rbp-110h]
  int v58; // [rsp+7Ch] [rbp-10Ch]
  int v59; // [rsp+80h] [rbp-108h]
  unsigned int v60; // [rsp+84h] [rbp-104h]
  unsigned int v61; // [rsp+88h] [rbp-100h]
  unsigned int v62; // [rsp+8Ch] [rbp-FCh]
  int v63; // [rsp+90h] [rbp-F8h]
  __int128 v64; // [rsp+A0h] [rbp-E8h]
  __int128 v65; // [rsp+B0h] [rbp-D8h]
  __int128 v66; // [rsp+C0h] [rbp-C8h]
  __int128 v67; // [rsp+D0h] [rbp-B8h]
  __int128 v68; // [rsp+E0h] [rbp-A8h]
  __int64 *v69; // [rsp+F0h] [rbp-98h]
  __int128 v70; // [rsp+100h] [rbp-88h]
  __int128 v71; // [rsp+110h] [rbp-78h]
  __int128 v72; // [rsp+120h] [rbp-68h]
  __int128 v73; // [rsp+130h] [rbp-58h]
  __int128 v74; // [rsp+140h] [rbp-48h]

  v69 = &v45;
  v55 = 0;
  v57 = 0;
  v7 = a3 != 0;
  v59 = 0;
  *(_BYTE *)(a2 + 5521) = 1;
  v8 = 1;
  v9 = 7;
  while ( 1 )
  {
    v59 = v8;
    NtfsPurgeFileRecordCache((__int64)a1);
    v11 = 0;
    v57 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 208);
      v57 = v11;
    }
    v13 = (_DWORD *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0
      || *(_DWORD *)(a2 + 280)
      || *(_DWORD *)(a2 + 256) > v11 + v7 + *(_DWORD *)(a2 + 276) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v36 = *(_QWORD *)(a2 + 248);
        v37 = *(unsigned __int16 *)(v36 + 6);
        if ( v37 > 0x40 || (v37 & 1) != 0 )
        {
          v38 = 0;
          v63 = 0;
        }
        else
        {
          v38 = *(_WORD *)(v36 + 6);
          v63 = v38;
        }
        *(_QWORD *)&v68 = v38;
        *((_QWORD *)&v68 + 1) = v36 + 32;
        v74 = v68;
        v39 = *(unsigned int *)(a2 + 256);
        v40 = v11 + v7 + *(_DWORD *)(a2 + 276);
        v41 = v38 >> 1;
        v42 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v54) = v40;
        LODWORD(v53) = v39;
        LODWORD(v52) = 1;
        LODWORD(v51) = *(_DWORD *)(a2 + 280);
        LODWORD(v50) = *v13;
        v49 = v36 + 32;
        LODWORD(v48) = v41;
        v47 = *(_QWORD *)(a2 + 7880);
        LODWORD(v46) = v42;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v39,
          v41,
          KeGetCurrentThread(),
          a2,
          v46,
          v47,
          v48,
          v36 + 32,
          v50,
          v51,
          v52,
          v53,
          v54);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_81;
      v18 = 1182402;
LABEL_80:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v18);
      goto LABEL_81;
    }
    v14 = *v13;
    if ( (*v13 & 2) != 0 )
    {
      if ( (v14 & 0x8000) != 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v15 = *(_QWORD *)(a2 + 248);
          v16 = *(unsigned __int16 *)(v15 + 6);
          if ( v16 > 0x40 || (v16 & 1) != 0 )
            LOWORD(v16) = 0;
          *(_QWORD *)&v64 = (unsigned __int16)v16;
          *((_QWORD *)&v64 + 1) = v15 + 32;
          v70 = v64;
          v17 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v50) = v14;
          v49 = v15 + 32;
          LODWORD(v48) = (unsigned __int16)v16 >> 1;
          v47 = *(_QWORD *)(a2 + 7880);
          LODWORD(v46) = v17;
          McTemplateU0ppwwd_EtwWriteTransfer(v17, &fsctrl_c2765, KeGetCurrentThread(), a2, v46, v47, v48, v15 + 32, v50);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1182424;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      v19 = 0;
      v56 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 1432));
        v19 = 1;
        v56 = 1;
        v55 = NtfsFlushVolume((_DWORD)a1);
        if ( v55 == -1073741797 || NtfsAreClustersDangling((__int64)a1, a2) )
        {
          v55 = NtfsFlushVolume((_DWORD)a1);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120AFFu);
          v55 = -1073740644;
          local_unwind_0((__int64)v69, (__int64)&loc_1400D5D86);
        }
      }
      NtfsSendBeginDismountEvent(a1, a2, v10, 1LL);
      v55 = NtfsFlushVolume((_DWORD)a1);
      NtfsPerformDismountOnVcb(a1, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      if ( v19 )
        KeSetEvent(*(PRKEVENT *)(a2 + 1432), 0, 0);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_28;
    }
    v20 = *(_DWORD *)(a2 + 260);
    v21 = *(_DWORD *)(a2 + 268);
    if ( v20 - v21 <= v7 )
    {
      v58 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
        v9 = 1031;
      v58 = v9;
      v22 = NtfsFlushVolume((_DWORD)a1);
      v55 = v22;
      if ( v22 < 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a2 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
            v24 = 0;
          v60 = v24;
          *(_QWORD *)&v65 = (unsigned __int16)v24;
          *((_QWORD *)&v65 + 1) = v23 + 32;
          v71 = v65;
          v25 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v50) = v22;
          v49 = v23 + 32;
          LODWORD(v48) = (unsigned __int16)v24 >> 1;
          v47 = *(_QWORD *)(a2 + 7880);
          LODWORD(v46) = v25;
          McTemplateU0ppwwd_EtwWriteTransfer(v25, &fsctrl_c2910, KeGetCurrentThread(), a2, v46, v47, v48, v23 + 32, v50);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1182569;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      if ( NtfsAreClustersDangling((__int64)a1, a2) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B75u);
        v55 = -1073740644;
        goto LABEL_82;
      }
      NtfsSendBeginDismountEvent(a1, a2, v26, 1LL);
      v58 = v9 | 8;
      NtfsFlushVolume((_DWORD)a1);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_28:
      v55 = 0;
      goto LABEL_82;
    }
    if ( v8 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal((__int64)a1, 3221225688LL, 0LL, 0LL, 1182715LL);
      }
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v33 = *(_QWORD *)(a2 + 248);
        v34 = *(unsigned __int16 *)(v33 + 6);
        if ( v34 > 0x40 || (v34 & 1) != 0 )
          v34 = 0;
        v62 = v34;
        *(_QWORD *)&v67 = (unsigned __int16)v34;
        *((_QWORD *)&v67 + 1) = v33 + 32;
        v73 = v67;
        v35 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v52) = v7;
        LODWORD(v51) = v21;
        LODWORD(v50) = v20;
        v49 = v33 + 32;
        LODWORD(v48) = (unsigned __int16)v34 >> 1;
        v47 = *(_QWORD *)(a2 + 7880);
        LODWORD(v46) = v35;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v35,
          &fsctrl_c3049,
          KeGetCurrentThread(),
          a2,
          v46,
          v47,
          v48,
          v33 + 32,
          v50,
          v51,
          v52);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_81;
      v18 = 1182710;
      goto LABEL_80;
    }
    v27 = NtfsFlushVolume((_DWORD)a1);
    v55 = v27;
    if ( v27 < 0 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb((__int64)a1, a2);
    NtfsReleaseCheckpointSynchronization(v31, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
    LOBYTE(v32) = 1;
    NtfsAcquireExclusiveVcb(a1, a2, v32);
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 260));
    NtfsWakeAndWaitForRepairThreadToTerminate(a2);
    v8 = 2;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
  {
    v28 = *(_QWORD *)(a2 + 248);
    v29 = *(unsigned __int16 *)(v28 + 6);
    if ( v29 > 0x40 || (v29 & 1) != 0 )
      v29 = 0;
    v61 = v29;
    *(_QWORD *)&v66 = (unsigned __int16)v29;
    *((_QWORD *)&v66 + 1) = v28 + 32;
    v72 = v66;
    v30 = *(unsigned __int16 *)(a2 + 7872) >> 1;
    LODWORD(v50) = v27;
    v49 = v28 + 32;
    LODWORD(v48) = (unsigned __int16)v29 >> 1;
    v47 = *(_QWORD *)(a2 + 7880);
    LODWORD(v46) = v30;
    McTemplateU0ppwwd_EtwWriteTransfer(v30, &fsctrl_c2985, KeGetCurrentThread(), a2, v46, v47, v48, v28 + 32, v50);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1182644;
    goto LABEL_80;
  }
LABEL_81:
  v55 = -1073741790;
LABEL_82:
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000);
  if ( v55 < 0 )
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v43, 0LL);
  return (unsigned int)v55;
}
