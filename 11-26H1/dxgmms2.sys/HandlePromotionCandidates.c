/*
 * XREFs of HandlePromotionCandidates
 * Callers:
 *     ?HandlePromotionCandidates@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAA_NPEAIPEA_K@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?GetLargestGap@VIDMM_SEGMENT@@QEAA_KPEBUVIDMM_GLOBAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@E@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?VidMmGetMostPreferredSegment@@YAPEAUVIDMM_SEGMENT_BASE@@PEAUVIDMM_PHYSICAL_ADAPTER@@UVIDMM_SEGMENT_PREFERENCES@@PEA_N2@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     IsValidPromotionCandidate
 *     VidSchIsDeviceBusy
 */

char __fastcall HandlePromotionCandidates(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  VIDMM_GLOBAL *v4; // r10
  _QWORD *v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rdi
  _QWORD *v8; // rdx
  __int64 v9; // r11
  __int64 v10; // rax
  _QWORD *v11; // rcx
  unsigned int v12; // r9d
  _QWORD **v13; // r8
  _QWORD *v14; // r13
  _QWORD *v15; // r12
  __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // r15
  __int64 **v20; // rax
  __int64 *v21; // rbx
  __int64 v22; // rbp
  bool valid; // al
  __int64 v24; // rax
  __int64 MostPreferredSegment; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // r12
  unsigned __int64 LargestGap; // rax
  bool v30; // cf
  __int64 v31; // rbx
  VIDMM_GLOBAL ***v32; // rbx
  struct VIDMM_GLOBAL_ALLOC ***v33; // rbp
  char v35[4]; // [rsp+30h] [rbp-88h] BYREF
  int v36; // [rsp+34h] [rbp-84h]
  VIDMM_GLOBAL *v37; // [rsp+38h] [rbp-80h]
  _QWORD *v38; // [rsp+40h] [rbp-78h]
  __int64 v39; // [rsp+48h] [rbp-70h]
  _QWORD *v40; // [rsp+50h] [rbp-68h]
  struct VIDMM_GLOBAL_ALLOC ***v41; // [rsp+58h] [rbp-60h]
  _QWORD **v42; // [rsp+60h] [rbp-58h]
  char v43; // [rsp+C0h] [rbp+8h]
  char v46; // [rsp+D8h] [rbp+20h] BYREF

  if ( *(char *)(a1 + 574) >= 0 )
  {
    return 0;
  }
  v4 = *(VIDMM_GLOBAL **)(a1 + 56);
  v5 = (_QWORD *)(a1 + 616);
  v6 = *(_QWORD **)(a1 + 616);
  v37 = v4;
  do
  {
    while ( 1 )
    {
      if ( v6 == v5 )
      {
        return 0;
      }
      v7 = v6;
      v8 = v6;
      v6 = (_QWORD *)*v6;
      if ( v7[36] || v7[35] )
      {
        v43 = 1;
        v9 = 0LL;
        v39 = 0LL;
        goto LABEL_14;
      }
      v9 = 0LL;
      v43 = 0;
      v39 = 0LL;
      if ( (v7[32] || v7[33] || v7[34]) && v7[25] < v7[3] )
      {
        break;
      }
      v10 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v7 || (v11 = (_QWORD *)v7[1], (_QWORD *)*v11 != v7) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *v8 = 0LL;
      v7[1] = 0LL;
LABEL_59:
      v5 = (_QWORD *)(a1 + 616);
    }
    v5 = (_QWORD *)(a1 + 616);
LABEL_14:
    v12 = 0;
    v36 = 0;
  }
  while ( !*(_DWORD *)(a1 + 148) );
LABEL_15:
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1768) + 8LL * v12) + 108LL) == 1 )
  {
    goto LABEL_58;
  }
  v13 = (_QWORD **)(*(_QWORD *)(304LL * *(unsigned __int16 *)(a1 + 72) + *(_QWORD *)(v7[2] + 8LL))
                  + 184LL * (unsigned __int16)v12
                  + 40);
  v42 = v13;
  v14 = *v13;
  if ( *v13 == v13 )
  {
    goto LABEL_58;
  }
  while ( 1 )
  {
    v15 = v14;
    v40 = v14;
    v14 = (_QWORD *)*v14;
    v16 = v15[4];
    v17 = *(_QWORD *)(v16 + 32);
    if ( v17 )
    {
      if ( (*(_BYTE *)(v16 + 312) & 7u) < 3
        && (*(_QWORD *)(v17 + 200) >= *((_QWORD *)v4 + 5643) || VidSchIsDeviceBusy(v17)) )
      {
        break;
      }
    }
LABEL_56:
    v9 = v39;
    if ( v14 == v13 )
    {
      v12 = v36;
LABEL_58:
      v9 = v39;
      v36 = ++v12;
      if ( v12 >= *(_DWORD *)(a1 + 148) )
      {
        goto LABEL_59;
      }
      goto LABEL_15;
    }
  }
  v18 = v15 + 2;
  v19 = (_QWORD *)v15[2];
  v38 = v15 + 2;
  if ( v19 == v15 + 2 )
  {
LABEL_54:
    if ( !*v14 )
    {
      v14 = *v13;
    }
    goto LABEL_56;
  }
  while ( 1 )
  {
    v41 = (struct VIDMM_GLOBAL_ALLOC ***)(v19 - 7);
    v20 = (__int64 **)*(v19 - 7);
    v21 = *v20;
    v22 = **v20;
    do
    {
      v19 = (_QWORD *)*v19;
    }
    while ( v19 != v18 && (__int64 **)*(v19 - 7) == v20 );
    if ( g_Feature_IntelligentCarveout )
    {
      valid = IsValidPromotionCandidate(a1, (__int64)v7, *v20, v43, v9);
      v4 = v37;
      if ( !valid )
      {
        goto LABEL_51;
      }
    }
    else
    {
      if ( (v21[3] & 0x10) != 0 )
      {
        goto LABEL_52;
      }
      v24 = v21[49];
      if ( *(_WORD *)(v24 + 8) || *(int *)(v24 + 16) > 0 )
      {
        goto LABEL_52;
      }
      if ( v43 )
      {
        if ( *(_DWORD *)(v22 + 56) < 0xA0000000 )
        {
          goto LABEL_52;
        }
      }
      else
      {
        v18 = v38;
        if ( (unsigned __int64)(v9 + *(_QWORD *)(v22 + 16)) > v7[3] - v7[25] )
        {
          goto LABEL_52;
        }
      }
      if ( (*((_DWORD *)v21 + 7) & 0x100) != 0 && *((_DWORD *)v21 + 46) )
      {
        goto LABEL_52;
      }
    }
    if ( *a2 && (*a3 + *(_QWORD *)(v22 + 16) > (unsigned __int64)qword_14008C600 || *a2 > (unsigned int)dword_14008C608) )
    {
      return 1;
    }
    if ( (*(_DWORD *)(*((_QWORD *)v4 + 3) + 444LL) & 0x200) == 0 || *(_DWORD *)(v22 + 56) >= 0xA0000000 )
    {
      goto LABEL_47;
    }
    v46 = 0;
    v35[0] = 0;
    MostPreferredSegment = VidMmGetMostPreferredSegment(a1, *(_QWORD *)(v22 + 48), v35, &v46);
    v26 = MostPreferredSegment - 8;
    v27 = -MostPreferredSegment;
    if ( (v26 & -(__int64)(v27 != 0)) == 0 )
    {
      v4 = v37;
LABEL_47:
      if ( (*(_BYTE *)(v15[4] + 58LL) & 4) == 0 )
      {
        ++*((_DWORD *)v4 + 11290);
        v31 = v15[4];
        *(_BYTE *)(v31 + 58) |= 4u;
        *(LARGE_INTEGER *)(v31 + 48) = KeQueryPerformanceCounter(0LL);
      }
      v32 = (VIDMM_GLOBAL ***)v37;
      ++*a2;
      *a3 += *(_QWORD *)(v22 + 16);
      v39 += *(_QWORD *)(v22 + 16);
      VIDMM_GLOBAL::StartPreparation((__int64)v32, 0xFFFFFFFF, 0LL, 0LL, 0x3ECu);
      v33 = v41;
      VidMmSuspendAccessToAllocation(*v32, **v41);
      VIDMM_GLOBAL::EndPreparation((VIDMM_GLOBAL *)v32, 0xFFFFFFFF, 0LL, 0, 0LL, 0LL);
      v4 = (VIDMM_GLOBAL *)v32;
      *((_DWORD *)**v33 + 6) |= 0x200000u;
      goto LABEL_51;
    }
    v28 = *(_QWORD *)(v22 + 16);
    if ( *(_QWORD *)((v26 & -(__int64)(v27 != 0)) + 0x50) - *(_QWORD *)((v26 & -(__int64)(v27 != 0)) + 0x58) < 3 * v28 )
    {
      v15 = v40;
      v4 = v37;
    }
    else
    {
      LargestGap = VIDMM_SEGMENT::GetLargestGap(v26 & -(__int64)(v27 != 0), (__int64)v21, 0, 1);
      v4 = v37;
      v30 = LargestGap < v28;
      v15 = v40;
      if ( !v30 )
      {
        goto LABEL_47;
      }
    }
LABEL_51:
    v18 = v38;
LABEL_52:
    v9 = v39;
    if ( v19 == v18 )
    {
      v13 = v42;
      goto LABEL_54;
    }
  }
}
