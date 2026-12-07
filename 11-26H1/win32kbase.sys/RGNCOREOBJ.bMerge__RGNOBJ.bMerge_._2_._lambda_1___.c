/*
 * XREFs of RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callers:
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     GreCombineRgn
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     memcmp
 */

char __fastcall RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
        const struct REGION_CORE **a1,
        _QWORD **a2,
        _QWORD **a3,
        unsigned __int8 a4,
        __int64 a5)
{
  unsigned int (__fastcall ***v5)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE **v8; // r12
  _DWORD *v9; // r15
  _DWORD *v10; // r14
  _QWORD *v11; // rcx
  unsigned int *v12; // rbp
  __int64 v13; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rcx
  __int64 v16; // rax
  const struct REGION_CORE *v17; // rsi
  const struct REGION_CORE *v18; // rax
  const struct REGION_CORE *v19; // rcx
  unsigned int *v20; // rbx
  unsigned int v21; // r13d
  unsigned int v22; // esi
  const struct REGION_CORE *v23; // rcx
  unsigned int v24; // eax
  int *v25; // r12
  signed int v26; // edx
  _DWORD *v27; // r11
  signed int v28; // r13d
  unsigned int *v29; // r8
  signed int v30; // ecx
  unsigned __int8 v31; // r10
  unsigned __int8 v32; // al
  __int64 v33; // rdx
  int v34; // esi
  int v35; // ecx
  __int64 v36; // r9
  char *v37; // rax
  unsigned __int8 *v38; // rax
  const struct REGION_CORE *v39; // rbp
  int v40; // ecx
  __int64 v41; // rdx
  unsigned __int64 v42; // rcx
  __int32 v43; // r9d
  __int64 v44; // rdx
  signed int v45; // ecx
  int v46; // eax
  __int32 v47; // ecx
  __int32 v48; // eax
  __int32 v49; // eax
  __int32 v50; // eax
  _QWORD *v51; // rcx
  unsigned __int64 v52; // rax
  _QWORD *v53; // rcx
  unsigned __int64 v54; // rax
  int v56; // eax
  unsigned int v57; // eax
  int v58; // eax
  __int64 v59; // rax
  const struct REGION_CORE *v60; // rcx
  unsigned int v61; // eax
  unsigned __int64 v62; // rax
  unsigned int v63; // ecx
  SIZE_T v64; // rdx
  struct RGNOBJ *v65; // r13
  __int64 v66; // rax
  __int64 v67; // rax
  unsigned int (__fastcall **v68)(const struct REGION_CORE *); // rdi
  unsigned int (__fastcall **v69)(const struct REGION_CORE *); // rbx
  unsigned int v70; // eax
  unsigned int (__fastcall **v71)(const struct REGION_CORE *); // rdi
  const struct REGION_CORE *v72; // rsi
  unsigned int v73; // ebx
  __int64 v74; // rcx
  const struct REGION_CORE *v75; // rcx
  __int64 v76; // rax
  __int64 v77; // [rsp+28h] [rbp-70h] BYREF
  __int64 v78; // [rsp+30h] [rbp-68h]
  _DWORD *v79; // [rsp+38h] [rbp-60h]
  __m128i v80; // [rsp+40h] [rbp-58h]

  v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
  v8 = a1;
  if ( qword_1402ACAE8 )
  {
    v66 = (*(__int64 (__fastcall **)(_QWORD))(*qword_1402ACAE8 + 208LL))(*a2);
    v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
    v9 = (_DWORD *)v66;
  }
  else
  {
    v9 = (_DWORD *)**a2;
  }
  if ( v5 )
  {
    v67 = ((__int64 (__fastcall *)(_QWORD))(*v5)[26])(*a3);
    v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
    v10 = (_DWORD *)v67;
  }
  else
  {
    v10 = (_DWORD *)**a3;
  }
  v11 = *a2;
  v79 = v10;
  v12 = 0LL;
  if ( v5 )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD *))(*v5)[28])(v11);
    v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
  }
  else
  {
    v13 = *v11 + v11[2];
  }
  v14 = v13 - 4 - (unsigned int)(4 * *(_DWORD *)(v13 - 4) + 16);
  v15 = *a3;
  if ( v5 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD *))(*v5)[28])(v15);
    v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
  }
  else
  {
    v16 = *v15 + v15[2];
  }
  if ( *(_DWORD *)(v14 + 12) != 0x7FFFFFFF
    || *(_DWORD *)(v16 - 4 - (unsigned int)(4 * *(_DWORD *)(v16 - 4) + 16) + 12) != 0x7FFFFFFF )
  {
    return 0;
  }
  v17 = *v8;
  if ( v5 )
  {
    v69 = *v5;
    ((void (__fastcall *)(const struct REGION_CORE *, _QWORD))(*v5)[24])(*v8, 0LL);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan(v69, v17);
    v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
  }
  else
  {
    *((_QWORD *)v17 + 2) = 0LL;
  }
  *((_DWORD *)*v8 + 6) = 0;
  v18 = *v8;
  *((_DWORD *)v18 + 7) = 0x7FFFFFFF;
  *((_DWORD *)v18 + 8) = 0x7FFFFFFF;
  *((_DWORD *)v18 + 9) = 0x80000000;
  *((_DWORD *)v18 + 10) = 0x80000000;
  while ( 2 )
  {
    v19 = *v8;
    if ( v5 )
    {
      v59 = ((__int64 (__fastcall *)(const struct REGION_CORE *))(*v5)[28])(v19);
      v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      v20 = (unsigned int *)v59;
    }
    else
    {
      v20 = (unsigned int *)(*(_QWORD *)v19 + *((_QWORD *)v19 + 2));
    }
    v21 = 4 * (*v10 + *v9) + 16;
    if ( v5 )
    {
      v57 = (*v5)[23](*v8);
      v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      v22 = v57;
    }
    else
    {
      v22 = *((_DWORD *)*v8 + 2);
    }
    v23 = *v8;
    if ( v5 )
    {
      v24 = (*v5)[22](v23);
      v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
    }
    else
    {
      v24 = *((_DWORD *)v23 + 4);
    }
    if ( v21 > v22 - v24 )
    {
      v60 = *v8;
      if ( v5 )
      {
        v61 = (*v5)[23](v60);
        v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      }
      else
      {
        v61 = *((_DWORD *)v60 + 2);
      }
      v62 = 2LL * v61;
      if ( v62 > 0xFFFFFFFF )
      {
        return 0;
      }
      v63 = v62 + v21;
      if ( (unsigned int)v62 + v21 < (unsigned int)v62 )
      {
        return 0;
      }
      v64 = v63 + 1120;
      if ( (unsigned int)v64 < v63 )
      {
        return 0;
      }
      v65 = *(struct RGNOBJ **)(a5 + 8);
      if ( v5 )
      {
        v71 = *v5;
        v72 = (const struct REGION_CORE *)(*(_QWORD *)v65 + 24LL);
        if ( !*(_QWORD *)v65 )
        {
          v72 = 0LL;
        }
        v73 = v71[8](v72);
        RgnCaptureLiveMemoryDumpOnZeroSizedScan(v71, v72);
        if ( !v73 )
        {
          return 0;
        }
      }
      else
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v77, v64);
        if ( !v77 )
        {
          EngSetLastError(8u);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v77);
          return 0;
        }
        RGNOBJ::vCopy((RGNOBJ *)&v77, v65);
        RGNOBJ::vSwap(v65, (struct RGNOBJ *)&v77);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v77);
      }
      v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      v74 = *(_QWORD *)v65 + 24LL;
      if ( !*(_QWORD *)v65 )
      {
        v74 = 0LL;
      }
      **(_QWORD **)a5 = v74;
      v75 = *v8;
      if ( v5 )
      {
        v76 = ((__int64 (__fastcall *)(const struct REGION_CORE *))(*v5)[28])(v75);
        v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
        v20 = (unsigned int *)v76;
      }
      else
      {
        v20 = (unsigned int *)(*(_QWORD *)v75 + *((_QWORD *)v75 + 2));
      }
      if ( v12 )
      {
        v12 = &v20[-*(v20 - 1) - 4];
      }
    }
    v25 = v10 + 3;
    v26 = v10[1];
    v27 = v20 + 3;
    v28 = v9[2];
    v29 = v9 + 3;
    v30 = v9[1];
    v31 = a4;
    if ( v28 >= v10[2] )
    {
      v28 = v10[2];
    }
    v20[2] = v28;
    v32 = 1;
    if ( v30 <= v26 )
    {
      v30 = v26;
    }
    v20[1] = v30;
    v33 = 0LL;
    v34 = *v10;
    v35 = *v9;
    *v20 = 0;
    while ( v35 )
    {
      v33 = *v29;
      v36 = v32;
      if ( v34 && (v56 = *v25, (int)v33 >= *v25) )
      {
        v80.m128i_i64[0] = (__int64)(v25 + 1);
        v78 = (__int64)(v25 + 1);
        --v34;
        if ( (int)v33 > v56 )
        {
          v25 = (int *)v78;
          v33 = (unsigned int)v56;
          v37 = (char *)&afjB;
          goto LABEL_30;
        }
        v78 = v80.m128i_i64[0];
        v37 = (char *)&afjAB;
        v25 = (int *)v80.m128i_i64[0];
      }
      else
      {
        v37 = (char *)&afjA;
      }
      ++v29;
      --v35;
LABEL_30:
      v38 = (unsigned __int8 *)&v37[v36];
LABEL_31:
      v32 = *v38;
      if ( (v32 & v31) != 0 )
      {
        ++*v20;
        *v27++ = v33;
        v31 ^= 0xFu;
      }
    }
    if ( v34 )
    {
      v33 = (unsigned int)*v25;
      --v34;
      ++v25;
      v38 = (unsigned __int8 *)&afjB + v32;
      goto LABEL_31;
    }
    v10 = v79;
    v8 = a1;
    v20[*v20 + 3] = *v20;
    if ( v12 && *v12 == *v20 && !memcmp(v12 + 3, v20 + 3, 4LL * *v12) )
    {
      v70 = v20[2];
      v20 = v12;
      v12[2] = v70;
    }
    else if ( v12 != v20 )
    {
      v39 = *a1;
      if ( v5 )
      {
        v58 = ((__int64 (__fastcall *)(const struct REGION_CORE *, __int64, unsigned int *))(*v5)[22])(*a1, v33, v29);
        v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
        v40 = v58;
      }
      else
      {
        v40 = *((_DWORD *)v39 + 4);
      }
      v41 = v40 + 4 * (*v20 + 4);
      if ( v5 )
      {
        v68 = *v5;
        ((void (__fastcall *)(const struct REGION_CORE *, __int64, unsigned int *))v68[24])(v39, v41, v29);
        RgnCaptureLiveMemoryDumpOnZeroSizedScan(v68, v39);
        v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      }
      else
      {
        v42 = *((_QWORD *)v39 + 1);
        *((_QWORD *)v39 + 2) = (unsigned int)v41;
        if ( v42 < (unsigned int)v41 )
        {
          *((_QWORD *)v39 + 2) = v42;
          RustOnZeroSizedScanCallback();
          v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
        }
      }
      ++*((_DWORD *)*a1 + 6);
    }
    v43 = v20[2];
    if ( v43 == 0x7FFFFFFF )
    {
      return 1;
    }
    v44 = *v20;
    if ( (_DWORD)v44 )
    {
      v45 = v20[3];
      v29 = (unsigned int *)*a1;
      v80 = *(__m128i *)((char *)*a1 + 28);
      v46 = _mm_cvtsi128_si32(v80);
      if ( v45 < v46 )
      {
        v46 = v45;
      }
      v47 = v20[1];
      v80.m128i_i32[0] = v46;
      v48 = v80.m128i_i32[1];
      if ( v47 < v80.m128i_i32[1] )
      {
        v48 = v47;
      }
      v80.m128i_i32[1] = v48;
      v44 = v20[(unsigned int)(v44 - 1) + 3];
      v49 = v80.m128i_i32[2];
      if ( (int)v44 > v80.m128i_i32[2] )
      {
        v49 = v44;
      }
      v80.m128i_i32[2] = v49;
      v50 = v80.m128i_i32[3];
      if ( v43 > v80.m128i_i32[3] )
      {
        v50 = v43;
      }
      v80.m128i_i32[3] = v50;
      *(__m128i *)(v29 + 7) = v80;
    }
    if ( v28 == v9[2] )
    {
      v9 = (_DWORD *)((char *)v9 + (unsigned int)(4 * *v9 + 16));
    }
    if ( v28 == v10[2] )
    {
      v10 = (_DWORD *)((char *)v10 + (unsigned int)(4 * *v10 + 16));
      v79 = v10;
    }
    v51 = *a2;
    if ( v5 )
    {
      v52 = ((__int64 (__fastcall *)(_QWORD *, __int64, unsigned int *))(*v5)[28])(v51, v44, v29);
      v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
    }
    else
    {
      v52 = *v51 + v51[2];
    }
    if ( (unsigned __int64)v9 < v52 )
    {
      v53 = *a3;
      if ( v5 )
      {
        v54 = ((__int64 (__fastcall *)(_QWORD *, __int64, unsigned int *))(*v5)[28])(v53, v44, v29);
        v5 = (unsigned int (__fastcall ***)(const struct REGION_CORE *))qword_1402ACAE8;
      }
      else
      {
        v54 = *v53 + v53[2];
      }
      if ( (unsigned __int64)v10 < v54 )
      {
        v12 = v20;
        continue;
      }
    }
    return 0;
  }
}
