/*
 * XREFs of UpdateAllocationProperty
 * Callers:
 *     ?UpdateAllocationProperty@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_ALLOC@@U_VIDMM_VERIFY_BUDGET_GROUPS@@_N2PEAUVIDMM_UPDATEALLOCPROPERTY@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?BeginMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?CommitMemoryUsageChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?DecrementBudgetCounter@@YAXPEAXPEA_K_K@Z
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?HasAnyResidencyReferences@VIDMM_ALLOC@@QEBA_NXZ
 *     ?NotifyResidency2@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@_N2III_KPEB_K@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@EG_K@Z
 *     ?VidMmConvertSegmentPreferences@@YAXPEBVVIDMM_GLOBAL@@U_D3DDDI_SEGMENTPREFERENCE@@PEAUVIDMM_SEGMENT_PREFERENCES@@@Z
 *     ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmVerifyBudgetGroups@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@IPEBUVIDMM_SEGMENT_BASE@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VidMmVerifyPreferredSegmentIsSubset@@YA_NPEBUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@I@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_NotifyResidency2__private_ReportDeviceUsage
 *     ReleaseAllResidencyLocksForAllocation
 *     VidSchMarkDeviceAsError
 */

void __fastcall UpdateAllocationProperty(
        struct VIDMM_PHYSICAL_ADAPTER *a1,
        __int64 a2,
        int a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned int *a6)
{
  VIDMM_GLOBAL *v6; // r12
  struct VIDMM_PHYSICAL_ADAPTER *v7; // r13
  _DWORD **v8; // rax
  int v10; // ebx
  __int64 v11; // r11
  struct _D3DDDI_SEGMENTPREFERENCE *v12; // r9
  _DWORD *v13; // r14
  unsigned int v14; // ecx
  __int64 v15; // r15
  int v16; // r10d
  VIDMM_PROCESS_ADAPTER_INFO *v17; // rdi
  __int64 v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // r8d
  unsigned int v22; // ecx
  _DWORD **v23; // rbx
  int v24; // r8d
  int v25; // r12d
  int v26; // r10d
  __int64 v27; // r8
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rdx
  unsigned __int8 v34; // dl
  bool v35; // zf
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int8 v39; // cl
  int v40; // ecx
  _QWORD *v41; // rbx
  unsigned int v42; // r12d
  char v43; // dl
  unsigned int v44; // ecx
  char v45; // r8
  unsigned int v46; // ebx
  __int64 v47; // rsi
  __int64 v48; // rcx
  __int64 v49; // r8
  const struct VIDMM_SEGMENT_BASE *MostPreferredSegment; // rax
  __int64 v51; // rdi
  __int64 v52; // rsi
  __int64 v53; // rcx
  __int64 v54; // r8
  int v55; // r12d
  _QWORD *v56; // rdi
  VIDMM_PROCESS_ADAPTER_INFO *v57; // rdx
  __int64 v58; // rsi
  __int64 v59; // rcx
  __int64 v60; // rsi
  __int64 v61; // rdx
  __int64 v62; // r8
  _QWORD *v63; // r13
  _QWORD *v64; // rdi
  __int64 v65; // rcx
  VIDMM_GLOBAL *v66; // rbx
  __int64 v67; // r9
  __int64 v68; // [rsp+20h] [rbp-60h]
  unsigned __int8 v69; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int8 v70; // [rsp+51h] [rbp-2Fh] BYREF
  char v71; // [rsp+52h] [rbp-2Eh] BYREF
  char v72; // [rsp+53h] [rbp-2Dh]
  unsigned int v73; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v74; // [rsp+58h] [rbp-28h]
  int v75; // [rsp+5Ch] [rbp-24h]
  VIDMM_GLOBAL *v76; // [rsp+60h] [rbp-20h]
  int v77; // [rsp+68h] [rbp-18h]
  VIDMM_PROCESS_ADAPTER_INFO *v78; // [rsp+70h] [rbp-10h] BYREF
  _QWORD *v81; // [rsp+C8h] [rbp+48h]

  v6 = (VIDMM_GLOBAL *)*((_QWORD *)a1 + 7);
  v7 = a1;
  v8 = *(_DWORD ***)a2;
  v10 = a4;
  v11 = a2;
  v12 = (struct _D3DDDI_SEGMENTPREFERENCE *)a6;
  v76 = v6;
  v13 = *v8;
  v72 = 0;
  v14 = a6[3] >> 1;
  v15 = *(_QWORD *)v13;
  v16 = v13[6] >> 1;
  LOBYTE(v16) = (v13[6] & 2) != 0;
  LODWORD(v8) = a6[3] >> 2;
  v17 = *(VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)v13 + 48LL);
  v18 = *(_QWORD *)v13 + 72LL;
  v19 = *(_DWORD *)(*(_QWORD *)v13 + 40LL);
  v75 = v16;
  LOBYTE(v14) = v14 & 1;
  v74 = v19;
  LOBYTE(v8) = (unsigned __int8)v8 & 1;
  v78 = v17;
  v73 = v14;
  v77 = (int)v8;
  if ( (_BYTE)v14 )
  {
    v20 = *(_QWORD *)v18;
    v21 = *a6;
    v74 = *a6;
    if ( v20 && v13[18] && (v21 & (1 << *(_BYTE *)(v20 + 70))) == 0 )
    {
      VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v6, (struct VIDMM_GLOBAL_ALLOC *)v13);
      VIDMM_GLOBAL::EvictAllocation(v6, (struct VIDMM_GLOBAL_ALLOC *)v13);
      (*(void (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *))(*(_QWORD *)v7 + 200LL))(v7);
      v12 = (struct _D3DDDI_SEGMENTPREFERENCE *)a6;
      v18 = v15 + 72;
      v21 = v74;
      v11 = a2;
    }
    *(_DWORD *)(v15 + 40) = v21;
    v22 = v13[6] & 0xFFFFFFFE;
    LOBYTE(v75) = v10;
    v13[6] = (2 * v10) | (a5 | v22) & 0xFFFFFFFD;
  }
  if ( (v12[3].Value & 1) != 0 )
  {
    v23 = (_DWORD **)(v11 + 96);
    v24 = **(_DWORD **)(v11 + 96);
    if ( (v24 & 0x8000) == 0 )
    {
      v25 = 1 << *((_BYTE *)v7 + 156);
      if ( (v12[2].Value & 1) != 0 )
      {
        if ( v13[18] )
        {
          if ( (*(_DWORD *)(*(_QWORD *)v18 + 64LL) & 0x1000) != 0 )
          {
            VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v76, (struct VIDMM_GLOBAL_ALLOC *)v13);
            VIDMM_GLOBAL::EvictAllocation(v76, (struct VIDMM_GLOBAL_ALLOC *)v13);
            (*(void (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *))(*(_QWORD *)v7 + 200LL))(v7);
            v12 = (struct _D3DDDI_SEGMENTPREFERENCE *)a6;
          }
          else if ( (v24 & 0x10000) != 0 )
          {
            v72 = 1;
            v23 = (_DWORD **)(v11 + 96);
          }
        }
        if ( (v13[6] & 1) != 0 )
        {
          *(_DWORD *)(v15 + 40) &= ~v25;
        }
        **v23 |= 0x8000u;
      }
      v6 = v76;
    }
  }
  if ( (_BYTE)v77 )
  {
    VidMmConvertSegmentPreferences(v6, v12[1], (struct VIDMM_SEGMENT_PREFERENCES *)&v78);
    v27 = 0LL;
    v17 = v78;
    v28 = 0LL;
    v70 = v75;
    v69 = v75;
    v71 = 0;
    if ( !(_DWORD)v78 )
    {
LABEL_28:
      v34 = 0;
      v35 = v13[18] == 0;
      v69 = 0;
      if ( !v35 )
      {
        v36 = (*(_QWORD *)(v15 + 72) + 8LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(v15 + 72) >> 64);
        if ( v27 == v36 || v28 == v36 )
        {
          if ( *(_DWORD *)(v15 + 48) != (_DWORD)v17 )
          {
            v37 = *((_QWORD *)v13 + 6);
            if ( v37 )
            {
              v38 = *(_QWORD *)(v37 + 8);
              if ( v38 )
              {
                v69 = v26;
                VidMmRecordAlloc((__int64 *)v7, v15, v38, v26);
              }
            }
          }
        }
        else
        {
          VidMmSuspendAccessToAllocation(*(VIDMM_GLOBAL ***)v6, (struct VIDMM_GLOBAL_ALLOC *)v13);
          VIDMM_GLOBAL::EvictAllocation(v6, (struct VIDMM_GLOBAL_ALLOC *)v13);
          (*(void (__fastcall **)(struct VIDMM_PHYSICAL_ADAPTER *))(*(_QWORD *)v7 + 200LL))(v7);
        }
        v34 = v69;
      }
      v39 = 16 * v70;
      *(_QWORD *)(v15 + 48) = v17;
      v40 = v13[6] ^ ((unsigned __int8)v13[6] ^ v39) & 0x10;
      v35 = !g_Feature_IntelligentCarveout;
      v13[6] = v40;
      if ( !v35 )
      {
        v13[6] = v40 ^ ((unsigned __int8)v40 ^ (unsigned __int8)(32 * v71)) & 0x20;
      }
      if ( v34 )
      {
        VidMmRecordAlloc((__int64 *)v7, v15, *(_QWORD *)(*((_QWORD *)v13 + 6) + 8LL), 0);
      }
      goto LABEL_41;
    }
    VidMmGetMostPreferredSegment((__int64)v7, (unsigned __int64)v78, &v69, &v71);
    v26 = 1;
    if ( ((unsigned __int8)v17 & 0x1F) != 0 )
    {
      v29 = (unsigned __int16)(((unsigned __int8)v17 & 0x1F) - 1);
      v30 = *(_QWORD *)(*((_QWORD *)v7 + 221) + 8 * v29);
      v27 = (v30 + 8) & -(__int64)(v30 != 0);
      if ( !g_Feature_IntelligentCarveout )
      {
        v31 = *((_DWORD *)v7 + 25);
        v70 = _bittest(&v31, v29);
        goto LABEL_26;
      }
    }
    else
    {
      v27 = 0LL;
    }
    v70 = v69;
LABEL_26:
    v32 = ((unsigned int)v17 >> 6) & 0x1F;
    if ( v32 )
    {
      v33 = *(_QWORD *)(*((_QWORD *)v7 + 221) + 8LL * (unsigned __int16)(v32 - 1));
      v28 = (v33 + 8) & -(__int64)(v33 != 0);
    }
    goto LABEL_28;
  }
LABEL_41:
  if ( (a6[3] & 8) != 0 )
  {
    v13[7] ^= ((unsigned __int16)v13[7] ^ (unsigned __int16)((unsigned __int16)a6[2] << 12)) & 0x2000;
  }
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v13 + 34));
  v41 = (_QWORD *)*((_QWORD *)v13 + 14);
  if ( v41 != (_QWORD *)(v13 + 28) )
  {
    do
    {
      DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(*(_QWORD *)(*(_QWORD *)(*(v41 - 5) + 32LL)
                                                              + 8LL * *(unsigned int *)(*((_QWORD *)v6 + 3) + 240LL))
                                                  + 144LL));
      v41 = (_QWORD *)*v41;
    }
    while ( v41 != (_QWORD *)(v13 + 28) );
    v7 = a1;
  }
  v42 = v13[6];
  v43 = v77;
  v44 = v42;
  v45 = v73;
  v46 = v42 >> 9;
  if ( (_BYTE)v77 && (_BYTE)v73 )
  {
    v44 = v42 ^ (v42 ^ (a3 << 9)) & 0x1E000 ^ ((unsigned __int16)((_WORD)a3 << 9) ^ (unsigned __int16)(v42 ^ (v42 ^ ((_WORD)a3 << 9)) & 0xE000)) & 0x1E00;
    v13[6] = v44;
  }
  if ( v43 != v45 )
  {
    v47 = v74;
    if ( !VidMmVerifyPreferredSegmentIsSubset((__int64)v7, *(_QWORD *)(v15 + 48), v74) )
    {
      WdLogSingleEntry2(1LL, *(_QWORD *)(v15 + 48), (unsigned int)v47);
      v68 = *(_QWORD *)(v15 + 48);
      WdLogGlobalForLineNumber = 6451;
      DxgkLogInternalTriageEvent(
        v48,
        0x40000LL,
        v49,
        (__int64)L"Failed to VerifyPreferredSegmentIsSubset while updating allocation properties",
        v68,
        v47,
        0LL,
        0LL);
      VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(a2 + 8) + 32LL), 21, 0LL);
    }
    v70 = v75;
    v73 = 0;
    v71 = 0;
    MostPreferredSegment = (const struct VIDMM_SEGMENT_BASE *)VidMmGetMostPreferredSegment(
                                                                (__int64)v7,
                                                                (unsigned __int64)v17,
                                                                &v70,
                                                                &v71);
    v51 = v74;
    v52 = (__int64)MostPreferredSegment;
    if ( !VidMmVerifyBudgetGroups(v7, v74, MostPreferredSegment, (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v73) )
    {
      WdLogSingleEntry3(1LL, (__int64)v7, (unsigned int)v51, v52);
      WdLogGlobalForLineNumber = 6473;
      DxgkLogInternalTriageEvent(
        v53,
        0x40000LL,
        v54,
        (__int64)L"Failed to VerifyBudgetGroups while updating allocation properties",
        (__int64)v7,
        v51,
        v52,
        0LL);
      VidSchMarkDeviceAsError(*(struct _VIDSCH_DEVICE **)(*(_QWORD *)(a2 + 8) + 32LL), 21, 0LL);
    }
    v44 = ((unsigned __int8)v73 << 9) | v13[6] & 0xFFFE01FF;
    v13[6] = v44;
  }
  v55 = (v42 >> 13) & 0xF;
  if ( v55 != ((v44 >> 13) & 0xF) || (((unsigned __int8)v46 ^ (unsigned __int8)(v44 >> 9)) & 0xF) != 0 )
  {
    v56 = (_QWORD *)*((_QWORD *)v13 + 14);
    v81 = v56;
    if ( v56 != (_QWORD *)(v13 + 28) )
    {
      do
      {
        v57 = *(VIDMM_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(*(v56 - 5) + 32LL)
                                             + 8LL * *(unsigned int *)(*((_QWORD *)v76 + 3) + 240LL));
        v58 = *((_QWORD *)v57 + 1);
        v59 = 304LL * ((*(_DWORD *)(v15 + 60) >> 2) & 0x3F) + 8;
        v78 = v57;
        v60 = v59 + v58;
        VIDMM_PROCESS_ADAPTER_INFO::BeginMemoryUsageChange(v57);
        v63 = (_QWORD *)*(v56 - 2);
        if ( v63 != v56 - 2 )
        {
          v64 = v56 - 2;
          do
          {
            if ( VIDMM_ALLOC::HasAnyResidencyReferences((VIDMM_ALLOC *)(v63 - 5)) )
            {
              if ( (((unsigned __int8)v46 ^ (unsigned __int8)(v13[6] >> 9)) & 0xF) != 0 )
              {
                DecrementBudgetCounter(v60, (unsigned __int64 *)(v60 + 8 * ((v46 & 0xF) + 17LL)), *(_QWORD *)(v15 + 16));
                v65 = (v13[6] >> 9) & 0xF;
                *(_QWORD *)(v60 + 8 * v65 + 136) += *(_QWORD *)(v15 + 16);
              }
              if ( v55 != ((v13[6] >> 13) & 0xF) )
              {
                DecrementBudgetCounter(
                  v60,
                  (unsigned __int64 *)(v60 + 8 * (((unsigned __int8)v46 >> 4) + 9LL)),
                  *(_QWORD *)(v15 + 16));
                v61 = (v13[6] >> 13) & 0xF;
                *(_QWORD *)(v60 + 8 * v61 + 72) += *(_QWORD *)(v15 + 16);
              }
            }
            v63 = (_QWORD *)*v63;
          }
          while ( v63 != v64 );
          v56 = v81;
        }
        VIDMM_PROCESS_ADAPTER_INFO::CommitMemoryUsageChange(v78, v61, v62);
        v56 = (_QWORD *)*v56;
        v81 = v56;
      }
      while ( v56 != (_QWORD *)(v13 + 28) );
      v7 = a1;
    }
  }
  v66 = v76;
  ReleaseAllResidencyLocksForAllocation((__int64)v76, (__int64)v13);
  a6[3] &= 0xFFFFFFF0;
  if ( v72 && *(_QWORD *)(v15 + 72) )
  {
    Feature_NotifyResidency2__private_ReportDeviceUsage();
    v67 = *(_QWORD *)(v15 + 72);
    if ( *(_QWORD *)(*((_QWORD *)v66 + 3) + 1776LL) )
    {
      VIDMM_GLOBAL::NotifyResidency2(
        v66,
        v7,
        (void ***)v15,
        1u,
        1,
        0,
        (*(_QWORD *)(v15 + 16) >> 12) + ((*(_QWORD *)(v15 + 16) & 0xFFFLL) != 0),
        *(unsigned __int16 *)(v67 + 70),
        (*(__int64 *)(v15 + 80) >> 12) + ((*(_QWORD *)(v15 + 80) & 0xFFFLL) != 0),
        0LL);
    }
    else
    {
      VIDMM_GLOBAL::NotifyResidency(
        (ADAPTER_RENDER **)v66,
        (struct VIDMM_GLOBAL_ALLOC *)v13,
        1u,
        *(_WORD *)(v67 + 72),
        *(_QWORD *)(v15 + 80));
    }
  }
}
