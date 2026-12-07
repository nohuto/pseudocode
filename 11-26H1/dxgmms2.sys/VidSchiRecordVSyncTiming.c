/*
 * XREFs of ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callers:
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidSchiProcessDpcVSyncCookie
 * Callees:
 *     ?AddToSums@?$LinearFitT@$0BAA@@@QEAA_NAEBUPoint@1@@Z
 *     ?Compute_b0_b1@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     ?InitWithPoint@?$LinearFitT@$0BAA@@@QEAAXAEBUPoint@1@@Z
 *     ?RebaseSums@?$LinearFitT@$0BAA@@@QEAA_NXZ
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateK0pp_EtwWriteTransfer
 */

void __fastcall VidSchiRecordVSyncTiming(struct _VIDSCH_VSYNC_COOKIE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // r12
  int v6; // r15d
  __int64 v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  __int64 v11; // r13
  double v12; // xmm0_8
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  bool v15; // cf
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // r10
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rbx
  unsigned int v23; // ebp
  int v24; // eax
  __int64 v25; // r12
  bool v26; // r13
  __int64 v27; // rdi
  __int64 v28; // rsi
  __int64 v29; // r8
  __int64 v30; // rdx
  signed __int64 v31; // r14
  signed __int64 v32; // r15
  __int128 v33; // rax
  __int64 v34; // r9
  __int64 v35; // r11
  __int64 v36; // rcx
  __int128 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // rax
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // r9
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rax
  unsigned __int64 v45; // r11
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // r9
  unsigned __int128 v48; // rax
  unsigned __int64 v49; // rax

  if ( (*((_BYTE *)a1 + 124) & 1) != 0 )
  {
    return;
  }
  v4 = *((_QWORD *)a1 + 6);
  v5 = *((unsigned int *)a1 + 27);
  v6 = -1073741675;
  v7 = *(_QWORD *)(v4 + 8 * v5 + 3448);
  v8 = *((_QWORD *)a1 + 11) - *(_QWORD *)(v7 + 44352);
  if ( *(_BYTE *)(v4 + 7074) )
  {
    v9 = *(unsigned int *)(*(_QWORD *)(v4 + 16) + 4528LL);
    if ( v8 > v9 )
    {
      if ( *(_DWORD *)(v7 + 3192) != -1 )
      {
        if ( *(_DWORD *)(v7 + 3192) && *(_DWORD *)(v7 + 3192) != *(_DWORD *)(v7 + 83096) )
        {
          v45 = *(_QWORD *)(v4 + 2904);
          v46 = *(unsigned int *)(v7 + 3192);
          v47 = v46 * v45;
          if ( is_mul_ok(v46, v45) )
          {
            v9 = 0LL;
          }
          else
          {
            v47 = -1LL;
            v9 = 3221225621LL;
          }
          if ( (v9 & 0x80000000) == 0LL )
          {
LABEL_66:
            v10 = v47 / 0x989680;
            goto LABEL_8;
          }
          a3 = 0xD6BF94D5E57A42BDuLL;
          v9 = 10000000 * (v46 / 0x989680);
          v48 = v45 * (v46 % 0x989680) * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
LABEL_76:
          v10 = v45 * (v46 / 0x989680) + (*((_QWORD *)&v48 + 1) >> 23);
          goto LABEL_8;
        }
        if ( *(_DWORD *)(v7 + 83096) )
        {
          v45 = *(_QWORD *)(v4 + 2904);
          v46 = *(unsigned int *)(v7 + 83096);
          v47 = v46 * v45;
          if ( is_mul_ok(v46, v45) )
          {
            v9 = 0LL;
          }
          else
          {
            v47 = -1LL;
            v9 = 3221225621LL;
          }
          if ( (v9 & 0x80000000) == 0LL )
          {
            goto LABEL_66;
          }
          a3 = 0xD6BF94D5E57A42BDuLL;
          v9 = v45 * (v46 % 0x989680);
          v48 = v9 * (unsigned __int128)0xD6BF94D5E57A42BDuLL;
          goto LABEL_76;
        }
      }
      v10 = *(_QWORD *)(v7 + 83112);
LABEL_8:
      v11 = *(_QWORD *)(v7 + 44408);
      if ( (byte_14008C2C4 & 0x20) != 0 )
      {
        McTemplateK0pp_EtwWriteTransfer(v9, &EventResetSmoother, a3, v10, v10);
      }
      if ( (v10 & 0x8000000000000000uLL) != 0LL )
      {
        v12 = (double)(int)(v10 & 1 | (v10 >> 1)) + (double)(int)(v10 & 1 | (v10 >> 1));
      }
      else
      {
        v12 = (double)(int)v10;
      }
      *(double *)(v11 + 32) = v12;
      LinearFitT<256>::Reset(v11);
    }
  }
  if ( *(_QWORD *)(v7 + 44424) )
  {
    v13 = *((_QWORD *)a1 + 7) - *(_QWORD *)(v7 + 44368);
    if ( v8 )
    {
      if ( *(_QWORD *)(v7 + 44424) <= 3uLL )
      {
        v39 = v13 + *(_QWORD *)(v7 + 44440);
        v40 = v8 + *(_QWORD *)(v7 + 44424);
        *(_QWORD *)(v7 + 44440) = v39;
        *(_QWORD *)(v7 + 44424) = v40;
        if ( v40 > 3 )
        {
          v41 = v39 / (v40 - 1);
          *(_QWORD *)(v7 + 44448) = v41 / 0xA;
          _m_prefetchw((const void *)(v7 + 44432));
          while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v7 + 44432), v41, *(_QWORD *)(v7 + 44432)) != v41 )
          {
            ;
          }
          v42 = *(_QWORD *)(v7 + 44440);
          v43 = *(_QWORD *)(v4 + 2904);
          v44 = 1000 * v42;
          if ( is_mul_ok(v42, 0x3E8uLL) )
          {
            v6 = 0;
          }
          else
          {
            v44 = -1LL;
          }
          if ( v6 < 0 )
          {
            *(_QWORD *)(v7 + 44472) += 1000 * (v42 / v43) + 1000 * (v42 % v43) / v43;
          }
          else
          {
            *(_QWORD *)(v7 + 44472) += v44 / v43;
          }
        }
      }
      else
      {
        v14 = 2LL * *(_QWORD *)(v7 + 44432);
        *(_QWORD *)(v7 + 44464) = v13 / v8;
        v15 = v13 / v8 < v14;
        v16 = *(_QWORD *)(v4 + 2904);
        v17 = v13 / v8;
        if ( v15 )
        {
          v18 = 1000 * v13;
          if ( is_mul_ok(v13, 0x3E8uLL) )
          {
            v6 = 0;
          }
          else
          {
            v18 = -1LL;
          }
          if ( v6 < 0 )
          {
            v19 = 1000 * (v13 / v16) + 1000 * (v13 % v16) / v16;
          }
          else
          {
            v19 = v18 / v16;
          }
          *(_QWORD *)(v7 + 44472) += v19;
        }
        else
        {
          v49 = 1000 * v13;
          if ( is_mul_ok(v13, 0x3E8uLL) )
          {
            v6 = 0;
          }
          else
          {
            v49 = -1LL;
          }
          if ( v6 < 0 )
          {
            *(_QWORD *)(v7 + 44480) += 1000 * (v13 / v16) + 1000 * (v13 % v16) / v16;
          }
          else
          {
            *(_QWORD *)(v7 + 44480) += v49 / v16;
          }
        }
        if ( v17 > *(_QWORD *)(v7 + 44432) + *(_QWORD *)(v7 + 44448)
          || v17 < *(_QWORD *)(v7 + 44432) - *(_QWORD *)(v7 + 44448) )
        {
          ++*(_QWORD *)(v7 + 44456);
          *(_QWORD *)(v7 + 44424) = 0LL;
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(v7 + 44440) = 0LL;
    *(_QWORD *)(v7 + 44424) = 1LL;
  }
  if ( !*(_BYTE *)(v4 + 67) && *(_QWORD *)(v7 + 44424) <= 3uLL )
  {
    if ( *(_BYTE *)(v4 + 2500) )
    {
      _InterlockedExchange((volatile __int32 *)(v4 + 4 * v5 + 2560), 1);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)(v4 + 2560), 1);
    }
  }
  v20 = *((_QWORD *)a1 + 11);
  *(_QWORD *)(v7 + 44352) = v20;
  v21 = *((_QWORD *)a1 + 7);
  *(_QWORD *)(v7 + 44368) = v21;
  *(_QWORD *)(v7 + 44360) = *((_QWORD *)a1 + 12);
  *(_QWORD *)(v7 + 44376) = *((_QWORD *)a1 + 8);
  *(_QWORD *)(v7 + 44384) = *((_QWORD *)a1 + 9);
  *(_QWORD *)(v7 + 44392) = *((_QWORD *)a1 + 10);
  if ( *(_BYTE *)(v4 + 7074) )
  {
    v22 = *(_QWORD *)(v7 + 44408);
    v23 = _mm_getcsr();
    v24 = *(_DWORD *)(v22 + 8);
    _mm_setcsr(v23 | 1);
    v25 = 16LL * (unsigned __int8)v24 + v22 + 104;
    if ( !v24 )
    {
      *(_QWORD *)v25 = v20;
      *(_QWORD *)(v25 + 8) = v21;
LABEL_51:
      LinearFitT<256>::InitWithPoint(v22, (_OWORD *)v25);
LABEL_45:
      LinearFitT<256>::Compute_b0_b1(v22);
LABEL_46:
      _mm_setcsr(v23);
      return;
    }
    v26 = 0;
    v27 = 16LL * (unsigned __int8)(v24 - 1);
    v28 = *(_QWORD *)(v27 + v22 + 112) - v21;
    if ( v28 < 0 )
    {
      v28 = v21 - *(_QWORD *)(v27 + v22 + 112);
    }
    if ( v20 <= *(_QWORD *)(v27 + v22 + 104) + *(_QWORD *)(v22 + 88) && v28 <= *(_QWORD *)(v22 + 96) )
    {
      goto LABEL_46;
    }
    if ( *(_DWORD *)(v22 + 8) > 0x100u )
    {
      if ( (*(_DWORD *)(v22 + 8) & 0x1FF) == 0 )
      {
        v26 = LinearFitT<256>::RebaseSums(v22) == 0;
      }
      v29 = *(_QWORD *)v25 - *(_QWORD *)(v22 + 40);
      v30 = *(_QWORD *)(v25 + 8) - *(_QWORD *)(v22 + 48);
      *(_QWORD *)(v22 + 56) -= v29;
      *(_QWORD *)(v22 + 64) -= v30;
      *(_QWORD *)(v22 + 72) -= v29 * v30;
      *(_QWORD *)(v22 + 80) -= v29 * v29;
    }
    *(_QWORD *)v25 = v20;
    *(_QWORD *)(v25 + 8) = v21;
    v31 = v20 - *(_QWORD *)(v22 + 40);
    v32 = v21 - *(_QWORD *)(v22 + 48);
    v33 = v31 * (__int128)v31;
    v34 = v33;
    if ( (__int64)v33 < 0 )
    {
      if ( *((_QWORD *)&v33 + 1) == -1LL )
      {
        goto LABEL_38;
      }
    }
    else if ( is_mul_ok(v31, v31) )
    {
LABEL_38:
      v35 = -1LL;
      goto LABEL_39;
    }
    v35 = -1LL;
    v34 = -1LL;
LABEL_39:
    v36 = *(_QWORD *)(v22 + 80);
    v37 = v31 * (__int128)v32;
    if ( (__int64)v37 < 0 )
    {
      if ( *((_QWORD *)&v37 + 1) != -1LL )
      {
        goto LABEL_42;
      }
    }
    else if ( !is_mul_ok(v31, v32) )
    {
      goto LABEL_42;
    }
    v35 = v31 * v32;
LABEL_42:
    v38 = *(_QWORD *)(v22 + 72);
    *(_QWORD *)(v22 + 56) += v31;
    *(_QWORD *)(v22 + 64) += v32;
    ++*(_DWORD *)(v22 + 8);
    *(_QWORD *)(v22 + 72) = v35 + v38;
    *(_QWORD *)(v22 + 80) = v34 + v36;
    if ( !v26
      && *(_QWORD *)v25 > *(_QWORD *)(v27 + v22 + 104)
      && (*(__int64 *)(v22 + 96) <= 0 || v28 <= *(_QWORD *)(v22 + 96)) )
    {
      goto LABEL_45;
    }
    goto LABEL_51;
  }
}
