/*
 * XREFs of ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callers:
 *     ?ReserveResource@VIDMM_MEMORY_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EEEW4VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAUVIDMM_PHYSICAL_ALLOC@@PEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEBAPEBUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_RESOURCE_POOL@@@Z
 *     ?IncrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 *     ?IncrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_RESOURCE_POOL@@_K_N@Z
 *     ?IsLinearSegment@VIDMM_SEGMENT_BASE@@QEBA_NXZ
 *     ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@EE@Z
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 *     ?VerifyCommitLimit@VIDMM_SEGMENT@@IEAAJPEAUVIDMM_PARTITION_ADAPTER_INFO@@_K@Z
 *     ?VerifyCommitLimit@VIDMM_SEGMENT@@IEAAJPEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@_K@Z
 *     ?VidMmAllocatePagesFromPartition@@YAJPEAUVIDMM_PARTITION@@PEAVVIDMM_GLOBAL@@PEBUVIDMM_GLOBAL_ALLOC@@_KW4_MEMORY_CACHING_TYPE@@W4VIDMM_PARTITION_ALLOCATE_FLAGS@@PEAPEAU_MDL@@@Z
 *     McTemplateK0pqx_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qpxxtqqq_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_SEGMENT::ReserveResource(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        char a4,
        char a5,
        int a6,
        unsigned __int64 a7)
{
  __int64 v7; // r14
  char v8; // r12
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r13
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  int PagesFromPartition; // r15d
  int v18; // eax
  int v20; // r9d
  unsigned __int64 v21; // rbp
  unsigned __int64 v22; // rbx
  unsigned int v23; // r8d
  int v24; // r10d
  __int64 v25; // rdx
  unsigned __int64 v26; // rdx
  int v27; // r13d
  __int64 v28; // r8
  char v29; // r9
  __int64 v30; // rbx
  unsigned int v31; // edx
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v32; // r8d
  struct VIDMM_RESOURCE_POOL *v33; // r9
  VIDMM_GLOBAL *v34; // rcx
  const struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rax
  __int64 v36; // rcx
  _QWORD *v37; // rax
  unsigned __int64 v38; // [rsp+20h] [rbp-98h]
  int v39; // [rsp+28h] [rbp-90h]
  int v40; // [rsp+30h] [rbp-88h]
  int v41; // [rsp+40h] [rbp-78h]
  unsigned __int64 v42; // [rsp+60h] [rbp-58h]
  unsigned __int64 v43; // [rsp+68h] [rbp-50h]
  unsigned __int64 v44; // [rsp+70h] [rbp-48h]
  unsigned int v45; // [rsp+C0h] [rbp+8h]
  int v46; // [rsp+C8h] [rbp+10h]

  v7 = *a2;
  v8 = a3;
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(a1);
    WdLogGlobalForLineNumber = 1364;
    v13 = WdLogNewEntry5_WdTrace(v12);
    *(_QWORD *)(v13 + 24) = a1;
    *(_QWORD *)(v13 + 32) = a2;
    WdLogGlobalForLineNumber = 1367;
  }
  if ( (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0qpxxtqqq_EtwWriteTransfer(
      a1,
      1LL,
      a3,
      (unsigned __int16)(*(_WORD *)(a1 + 70) + 1),
      v7,
      v39,
      v40,
      a4,
      v41,
      a6);
  }
  v14 = *(__int64 *)((char *)a2 + ((*(_DWORD *)(a1 + 64) & 0x20 | 0x40uLL) >> 2));
  v42 = v14;
  v45 = *((_DWORD *)a2 + 8);
  if ( *(_DWORD *)(a1 + 428) == 1 && (a6 == 5 || (*(_DWORD *)(v7 + 24) & 0x40) != 0) )
  {
    PagesFromPartition = VIDMM_SEGMENT::ReserveVPRResource(
                           (VIDMM_SEGMENT *)a1,
                           (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)a2,
                           a4,
                           a5);
    goto LABEL_95;
  }
  if ( g_Feature_IntelligentCarveout )
  {
    v18 = VIDMM_SEGMENT::VerifyCommitLimit(
            (VIDMM_SEGMENT *)a1,
            *(const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO **)(v7 + 352),
            v14);
  }
  else
  {
    v18 = VIDMM_SEGMENT::VerifyCommitLimit(
            (VIDMM_SEGMENT *)a1,
            *(struct VIDMM_PARTITION_ADAPTER_INFO **)(v7 + 344),
            v14);
  }
  PagesFromPartition = v18;
  if ( v18 < 0 )
  {
    PagesFromPartition = VIDMM_SEGMENT::TrimOfferLists(a1, 2, v14, *((unsigned int *)a2 + 8));
    if ( PagesFromPartition < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v15);
        WdLogGlobalForLineNumber = 1443;
      }
      goto LABEL_16;
    }
  }
  v20 = 5;
  LOBYTE(v16) = g_Feature_IntelligentCarveout;
  if ( (*(_DWORD *)(v7 + 24) & 0x40) == 0 )
  {
    v20 = a6;
  }
  v46 = v20;
  if ( g_Feature_IntelligentCarveout && *(_DWORD *)(a1 + 108) == 3 )
  {
    PagesFromPartition = VidMmAllocatePagesFromPartition(
                           *(_QWORD *)(**(_QWORD **)(v7 + 352) + 48LL),
                           *(_QWORD *)(a1 + 8),
                           (const struct VIDMM_GLOBAL_ALLOC *)v7,
                           v14,
                           (MEMORY_CACHING_TYPE)(2 - ((**(_DWORD **)(v7 + 392) & 4) != 0)),
                           *(_DWORD *)(a1 + 520) & 1,
                           (PMDL *)a2 + 18);
    if ( PagesFromPartition >= 0 )
    {
      a2[16] = 0LL;
      a2[15] = -2LL;
      goto LABEL_96;
    }
LABEL_16:
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v15) + 24) = PagesFromPartition;
      WdLogGlobalForLineNumber = 1855;
    }
    goto LABEL_18;
  }
  if ( (!g_Feature_IntelligentCarveout || !VIDMM_SEGMENT_BASE::IsLinearSegment((VIDMM_SEGMENT_BASE *)(a1 + 8)))
    && ((_BYTE)v16 || (*(_DWORD *)(a1 + 64) & 0x1000) != 0) )
  {
    a2[16] = 0LL;
    a2[15] = -1LL;
LABEL_95:
    if ( PagesFromPartition >= 0 )
    {
LABEL_96:
      v28 = a2[2];
      v29 = (*(_DWORD *)(v7 + 24) & 8) != 0;
      if ( g_Feature_IntelligentCarveout )
      {
        VIDMM_SEGMENT::IncrementBytesResident(
          (VIDMM_SEGMENT *)a1,
          **(struct VIDMM_RESOURCE_POOL ***)(v7 + 352),
          v28,
          v29);
        v30 = a2[2];
        v31 = *(unsigned __int16 *)(a1 + 68);
        v32 = *(_DWORD *)(a1 + 104);
        v33 = **(struct VIDMM_RESOURCE_POOL ***)(v7 + 352);
        v34 = *(VIDMM_GLOBAL **)(a1 + 8);
        *(_QWORD *)(a1 + 88) += v30;
        SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v34, v31, v32, v33);
        *((_QWORD *)SegmentGroupState + 15) += v30;
      }
      else
      {
        VIDMM_SEGMENT::IncrementBytesResident((VIDMM_SEGMENT *)a1, **(struct VIDMM_PARTITION ***)(v7 + 344), v28, v29);
        VIDMM_SEGMENT::IncrementBytesCommitted((VIDMM_SEGMENT *)a1, **(struct VIDMM_PARTITION ***)(v7 + 344), a2[2]);
      }
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        LODWORD(v38) = (unsigned __int16)(*(_WORD *)(a1 + 70) + 1);
        McTemplateK0pqx_EtwWriteTransfer(
          (unsigned __int16)(*(_WORD *)(a1 + 70) + 1),
          &TotalBytesResidentInSegment,
          v16,
          *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL),
          v38,
          *(_QWORD *)(a1 + 96));
      }
      ++*(_DWORD *)(a1 + 360);
      ++*(_DWORD *)(a1 + 364);
      if ( *(_DWORD *)(a1 + 108) == 1 )
      {
        goto LABEL_118;
      }
      v36 = *(_QWORD *)(v7 + 360);
      if ( g_Feature_IntelligentCarveout )
      {
        if ( v36 )
        {
          if ( _InterlockedIncrement((volatile signed __int32 *)(v36 + 44)) == 1 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 352) + 72LL), a2[2]);
          }
          if ( _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 360) + 40LL)) != 1 )
          {
            goto LABEL_117;
          }
        }
        else
        {
          _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 352) + 72LL), a2[2]);
        }
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 352) + 80LL), a2[2]);
      }
      else
      {
        if ( v36 )
        {
          if ( _InterlockedIncrement((volatile signed __int32 *)(v36 + 44)) == 1 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 344) + 56LL), a2[2]);
          }
          if ( _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 360) + 40LL)) != 1 )
          {
            goto LABEL_117;
          }
        }
        else
        {
          _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 344) + 56LL), a2[2]);
        }
        _InterlockedAdd64((volatile signed __int64 *)(**(_QWORD **)(v7 + 344) + 64LL), a2[2]);
      }
LABEL_117:
      v15 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(v15 + 40304) += a2[2];
LABEL_118:
      a2[17] = a1;
      if ( g_IsInternalReleaseOrDbg )
      {
        v37 = (_QWORD *)WdLogNewEntry5_WdTrace(v15);
        v37[3] = a2[15];
        v37[4] = *((int *)a2 + 33);
        v15 = *((unsigned int *)a2 + 32);
        v37[5] = v15;
        WdLogGlobalForLineNumber = 1850;
      }
LABEL_18:
      if ( (byte_14008C2C1 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventEndReserveResource, v16, PagesFromPartition);
      }
      return (unsigned int)PagesFromPartition;
    }
    goto LABEL_16;
  }
  v21 = *(_QWORD *)(a1 + 40);
  v22 = 0LL;
  switch ( v20 )
  {
    case 3:
      v8 = 1;
LABEL_58:
      v24 = v45;
      goto LABEL_59;
    case 4:
      v23 = dword_14008C378;
      if ( *(_DWORD *)(a1 + 108) != 1 )
      {
        v23 = dword_14008C37C;
      }
      if ( (*(_DWORD *)(v7 + 28) & 4) != 0 )
      {
        if ( a7 != -1LL )
        {
          v21 = a7 + v14;
        }
        v8 = 0;
        if ( a7 != -1LL )
        {
          v22 = a7;
        }
        goto LABEL_58;
      }
      v24 = v45;
      v15 = v21 / 0x64;
      if ( *(_BYTE *)(a1 + 465) )
      {
        v8 = 1;
        v21 = (v15 * v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_59:
        v16 = v21;
        v44 = v21;
        v26 = v22;
        v43 = v22;
        PagesFromPartition = -1073741823;
        v27 = 0;
        while ( 1 )
        {
          if ( PagesFromPartition >= 0 )
          {
            goto LABEL_96;
          }
          if ( v20 == 7 && *(_DWORD *)(a1 + 428) == 1 )
          {
            v15 = *(_QWORD *)(a1 + 48);
            if ( v27 )
            {
              v21 = *(_QWORD *)(a1 + 48);
              v22 = v26;
              if ( v16 < v15 )
              {
                v21 = v16;
              }
            }
            else
            {
              v22 = v15 + *(_QWORD *)(a1 + 56);
              if ( v26 > v22 )
              {
                v22 = v26;
              }
            }
          }
          else
          {
            if ( (**(_DWORD **)(v7 + 392) & 0x20000) != 0 || *(_DWORD *)(a1 + 428) != 1 || !*(_QWORD *)(a1 + 448) )
            {
              if ( v27 )
              {
                goto LABEL_16;
              }
LABEL_88:
              PagesFromPartition = VIDMM_LINEAR_POOL::Allocate(
                                     *(VIDMM_LINEAR_POOL **)(a1 + 256),
                                     v42,
                                     v24,
                                     v8,
                                     v22,
                                     v21,
                                     a4,
                                     a5,
                                     (struct VIDMM_PHYSICAL_ALLOC *)a2,
                                     (union _LARGE_INTEGER *)a2 + 16,
                                     (void **)a2 + 15);
              if ( PagesFromPartition < 0 )
              {
                PagesFromPartition = VIDMM_SEGMENT::TrimOfferLists(a1, 1, v42, *((unsigned int *)a2 + 8));
                if ( PagesFromPartition >= 0 )
                {
                  PagesFromPartition = VIDMM_LINEAR_POOL::Allocate(
                                         *(VIDMM_LINEAR_POOL **)(a1 + 256),
                                         v42,
                                         v45,
                                         v8,
                                         v22,
                                         v21,
                                         a4,
                                         a5,
                                         (struct VIDMM_PHYSICAL_ALLOC *)a2,
                                         (union _LARGE_INTEGER *)a2 + 16,
                                         (void **)a2 + 15);
                }
              }
              v20 = v46;
              v26 = v43;
              v16 = v44;
              goto LABEL_92;
            }
            if ( v8 )
            {
              if ( v27 )
              {
                v21 = v16;
                if ( v22 <= *(_QWORD *)(a1 + 440) )
                {
                  v22 = *(_QWORD *)(a1 + 440);
                }
              }
              else if ( *(_QWORD *)(a1 + 432) < v21 )
              {
                v21 = *(_QWORD *)(a1 + 432);
              }
            }
            else if ( v27 )
            {
              v22 = v26;
              if ( *(_QWORD *)(a1 + 432) < v21 )
              {
                v21 = *(_QWORD *)(a1 + 432);
              }
            }
            else if ( v22 <= *(_QWORD *)(a1 + 440) )
            {
              v22 = *(_QWORD *)(a1 + 440);
            }
          }
          if ( v22 < v21 )
          {
            goto LABEL_88;
          }
LABEL_92:
          v24 = v45;
          if ( (unsigned int)++v27 >= 2 )
          {
            goto LABEL_95;
          }
        }
      }
      v22 = (v15 * (100 - v23) + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_56:
      v8 = 0;
      goto LABEL_59;
    case 7:
LABEL_46:
      v8 = 0;
      goto LABEL_58;
    case 5:
      v22 = *(_QWORD *)(a1 + 48);
      v21 = v22 + *(_QWORD *)(a1 + 56);
      goto LABEL_46;
  }
  if ( v20 != 6 )
  {
    goto LABEL_58;
  }
  v25 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 428) != 1 )
  {
    v22 = *(_QWORD *)(a1 + 48);
    v21 = v25 + *(_QWORD *)(a1 + 56);
    goto LABEL_58;
  }
  v24 = v45;
  v15 = *(_QWORD *)(a1 + 432) - v25;
  v22 = (*(_QWORD *)(a1 + 432) - v14) & ~(*(_QWORD *)(a1 + 416) | (v45 - 1LL));
  if ( v15 >= v14 )
  {
    v21 = *(_QWORD *)(a1 + 440);
    goto LABEL_56;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v15);
    WdLogGlobalForLineNumber = 1617;
  }
  return 3221225473LL;
}
