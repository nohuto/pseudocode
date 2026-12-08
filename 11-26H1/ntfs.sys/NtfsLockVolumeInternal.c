/*
 * XREFs of NtfsLockVolumeInternal
 * Callers:
 *     NtfsCommonPnp
 *     NtfsLockVolume
 * Callees:
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwddd_EtwWriteTransfer
 *     McTemplateU0ppwwddddd_EtwWriteTransfer
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveVcb
 *     NtfsAreClustersDangling
 *     NtfsFlushVolume
 *     NtfsPerformDismountOnVcb
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsSendBeginDismountEvent
 *     NtfsSetDirectWritesAllowed
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsWakeAndWaitForRepairThreadToTerminate
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsLockVolumeInternal(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _BOOL8 v7; // r12
  int v8; // r14d
  unsigned int v9; // r15d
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
  __int64 v32; // rdx
  unsigned int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // r10
  unsigned int v36; // eax
  unsigned __int16 v37; // dx
  __int64 v38; // rcx
  BOOL v39; // eax
  __int64 v40; // rdx
  int v41; // r9d
  __int64 v42; // r9
  __int64 v44; // [rsp+0h] [rbp-188h] BYREF
  __int64 v45; // [rsp+20h] [rbp-168h]
  __int64 v46; // [rsp+28h] [rbp-160h]
  __int64 v47; // [rsp+30h] [rbp-158h]
  __int64 v48; // [rsp+38h] [rbp-150h]
  __int64 v49; // [rsp+40h] [rbp-148h]
  __int64 v50; // [rsp+48h] [rbp-140h]
  __int64 v51; // [rsp+50h] [rbp-138h]
  __int64 v52; // [rsp+58h] [rbp-130h]
  __int64 v53; // [rsp+60h] [rbp-128h]
  int v54; // [rsp+70h] [rbp-118h]
  char v55; // [rsp+74h] [rbp-114h]
  int v56; // [rsp+78h] [rbp-110h]
  int v57; // [rsp+7Ch] [rbp-10Ch]
  int v58; // [rsp+80h] [rbp-108h]
  unsigned int v59; // [rsp+84h] [rbp-104h]
  unsigned int v60; // [rsp+88h] [rbp-100h]
  unsigned int v61; // [rsp+8Ch] [rbp-FCh]
  int v62; // [rsp+90h] [rbp-F8h]
  __int128 v63; // [rsp+A0h] [rbp-E8h]
  __int128 v64; // [rsp+B0h] [rbp-D8h]
  __int128 v65; // [rsp+C0h] [rbp-C8h]
  __int128 v66; // [rsp+D0h] [rbp-B8h]
  __int128 v67; // [rsp+E0h] [rbp-A8h]
  __int64 *v68; // [rsp+F0h] [rbp-98h]
  __int128 v69; // [rsp+100h] [rbp-88h]
  __int128 v70; // [rsp+110h] [rbp-78h]
  __int128 v71; // [rsp+120h] [rbp-68h]
  __int128 v72; // [rsp+130h] [rbp-58h]
  __int128 v73; // [rsp+140h] [rbp-48h]

  v68 = &v44;
  v54 = 0;
  v56 = 0;
  v7 = a3 != 0;
  v58 = 0;
  *(_BYTE *)(a2 + 5521) = 1;
  v8 = 1;
  v9 = 7;
  while ( 1 )
  {
    v58 = v8;
    NtfsPurgeFileRecordCache((__int64)a1);
    v11 = 0;
    v56 = 0;
    v12 = *(_QWORD *)(a2 + 168);
    if ( v12 )
    {
      v11 = *(_DWORD *)(v12 + 208);
      v56 = v11;
    }
    v13 = (_DWORD *)(a2 + 4);
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0
      || *(_DWORD *)(a2 + 280)
      || *(_DWORD *)(a2 + 256) > (unsigned int)(v11 + v7 + *(_DWORD *)(a2 + 276)) )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
        {
          v37 = 0;
          v62 = 0;
        }
        else
        {
          v37 = *(_WORD *)(v35 + 6);
          v62 = v37;
        }
        *(_QWORD *)&v67 = v37;
        *((_QWORD *)&v67 + 1) = v35 + 32;
        v73 = v67;
        v38 = *(unsigned int *)(a2 + 256);
        v39 = v11 + v7 + *(_DWORD *)(a2 + 276);
        v40 = v37 >> 1;
        v41 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v53) = v39;
        LODWORD(v52) = v38;
        LODWORD(v51) = 1;
        LODWORD(v50) = *(_DWORD *)(a2 + 280);
        LODWORD(v49) = *v13;
        v48 = v35 + 32;
        LODWORD(v47) = v40;
        v46 = *(_QWORD *)(a2 + 7880);
        LODWORD(v45) = v41;
        McTemplateU0ppwwddddd_EtwWriteTransfer(
          v38,
          v40,
          KeGetCurrentThread(),
          a2,
          v45,
          v46,
          v47,
          v35 + 32,
          v49,
          v50,
          v51,
          v52,
          v53);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_81;
      }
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
          {
            LOWORD(v16) = 0;
          }
          *(_QWORD *)&v63 = (unsigned __int16)v16;
          *((_QWORD *)&v63 + 1) = v15 + 32;
          v69 = v63;
          v17 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v49) = v14;
          v48 = v15 + 32;
          LODWORD(v47) = (unsigned __int16)v16 >> 1;
          v46 = *(_QWORD *)(a2 + 7880);
          LODWORD(v45) = v17;
          McTemplateU0ppwwd_EtwWriteTransfer(v17, &fsctrl_c2765, KeGetCurrentThread(), a2, v45, v46, v47, v15 + 32, v49);
        }
        if ( NtfsStatusDebugFlags )
        {
          v18 = 1182424;
          goto LABEL_80;
        }
        goto LABEL_81;
      }
      v19 = 0;
      v55 = 0;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        KeClearEvent(*(PRKEVENT *)(a2 + 1432));
        v19 = 1;
        v55 = 1;
        v54 = NtfsFlushVolume(a1, a2, 0x446u);
        if ( v54 == -1073741797 || NtfsAreClustersDangling((__int64)a1, a2) )
        {
          v54 = NtfsFlushVolume(a1, a2, 0x80u);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120AFFu);
          }
          v54 = -1073740644;
          local_unwind_0((__int64)v68, (__int64)&loc_1400D5D86);
        }
      }
      NtfsSendBeginDismountEvent((__int64)a1, a2, v10, 1);
      v54 = NtfsFlushVolume(a1, a2, v19 != 0 ? 136 : 8);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8000u);
      if ( v19 )
      {
        KeSetEvent(*(PRKEVENT *)(a2 + 1432), 0, 0);
      }
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      goto LABEL_28;
    }
    v20 = *(_DWORD *)(a2 + 260);
    v21 = *(_DWORD *)(a2 + 268);
    if ( v20 - v21 <= (unsigned int)v7 )
    {
      v57 = 7;
      if ( (*(_DWORD *)(a2 + 24) & 0x40000) != 0 )
      {
        v9 = 1031;
      }
      v57 = v9;
      v22 = NtfsFlushVolume(a1, a2, v9);
      v54 = v22;
      if ( v22 < 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(a2 + 248);
          v24 = *(unsigned __int16 *)(v23 + 6);
          if ( v24 > 0x40 || (v24 & 1) != 0 )
          {
            v24 = 0;
          }
          v59 = v24;
          *(_QWORD *)&v64 = (unsigned __int16)v24;
          *((_QWORD *)&v64 + 1) = v23 + 32;
          v70 = v64;
          v25 = *(unsigned __int16 *)(a2 + 7872) >> 1;
          LODWORD(v49) = v22;
          v48 = v23 + 32;
          LODWORD(v47) = (unsigned __int16)v24 >> 1;
          v46 = *(_QWORD *)(a2 + 7880);
          LODWORD(v45) = v25;
          McTemplateU0ppwwd_EtwWriteTransfer(v25, &fsctrl_c2910, KeGetCurrentThread(), a2, v45, v46, v47, v23 + 32, v49);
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049C, 0x120B75u);
        }
        v54 = -1073740644;
        goto LABEL_82;
      }
      NtfsSendBeginDismountEvent((__int64)a1, a2, v26, 1);
      v57 = v9 | 8;
      NtfsFlushVolume(a1, a2, v9 | 8);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000u);
      NtfsPerformDismountOnVcb(a1, a2, 0, 0, 1, 0LL);
      SetFlagInterlocked((unsigned int *)(a2 + 4), 0x8002u);
      *(_QWORD *)(a2 + 1472) = a3 + 1;
      NtfsSetDirectWritesAllowed(*(_QWORD *)(a2 + 248));
LABEL_28:
      v54 = 0;
      goto LABEL_82;
    }
    if ( v8 != 1 )
    {
      if ( a5 && !*a5 )
      {
        *a5 = 1;
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1182715LL);
      }
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v32 = *(_QWORD *)(a2 + 248);
        v33 = *(unsigned __int16 *)(v32 + 6);
        if ( v33 > 0x40 || (v33 & 1) != 0 )
        {
          v33 = 0;
        }
        v61 = v33;
        *(_QWORD *)&v66 = (unsigned __int16)v33;
        *((_QWORD *)&v66 + 1) = v32 + 32;
        v72 = v66;
        v34 = *(unsigned __int16 *)(a2 + 7872) >> 1;
        LODWORD(v51) = v7;
        LODWORD(v50) = v21;
        LODWORD(v49) = v20;
        v48 = v32 + 32;
        LODWORD(v47) = (unsigned __int16)v33 >> 1;
        v46 = *(_QWORD *)(a2 + 7880);
        LODWORD(v45) = v34;
        McTemplateU0ppwwddd_EtwWriteTransfer(
          v34,
          &fsctrl_c3049,
          KeGetCurrentThread(),
          a2,
          v45,
          v46,
          v47,
          v32 + 32,
          v49,
          v50,
          v51);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_81;
      }
      v18 = 1182710;
      goto LABEL_80;
    }
    v27 = NtfsFlushVolume(a1, a2, 7u);
    v54 = v27;
    if ( v27 < 0 )
    {
      break;
    }
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 260));
    NtfsReleaseVcb((__int64)a1, a2);
    NtfsReleaseCheckpointSynchronization(v31, a2, 18);
    CcWaitForCurrentLazyWriterActivity();
    NtfsAcquireCheckpointSynchronization((__int64)a1, a2, 18);
    NtfsAcquireExclusiveVcb((GUID *)a1, a2, 1);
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
    {
      v29 = 0;
    }
    v60 = v29;
    *(_QWORD *)&v65 = (unsigned __int16)v29;
    *((_QWORD *)&v65 + 1) = v28 + 32;
    v71 = v65;
    v30 = *(unsigned __int16 *)(a2 + 7872) >> 1;
    LODWORD(v49) = v27;
    v48 = v28 + 32;
    LODWORD(v47) = (unsigned __int16)v29 >> 1;
    v46 = *(_QWORD *)(a2 + 7880);
    LODWORD(v45) = v30;
    McTemplateU0ppwwd_EtwWriteTransfer(v30, &fsctrl_c2985, KeGetCurrentThread(), a2, v45, v46, v47, v28 + 32, v49);
  }
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1182644;
    goto LABEL_80;
  }
LABEL_81:
  v54 = -1073741790;
LABEL_82:
  ClearFlagInterlocked((unsigned int *)(a2 + 4), 0x1000000);
  if ( v54 < 0 )
  {
    NtfsUpdateDeleteNotificationVolumeSetting((__int64)a1, v42);
  }
  return (unsigned int)v54;
}
