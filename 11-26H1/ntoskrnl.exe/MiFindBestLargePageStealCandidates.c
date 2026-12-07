/*
 * XREFs of MiFindBestLargePageStealCandidates
 * Callers:
 *     MiFindContiguousPagesInOptimizedCandidates
 * Callees:
 *     memmove
 *     MiCollapseRunTopDown
 *     MiFindNextLowerLargePageCandidate
 */

unsigned __int64 __fastcall MiFindBestLargePageStealCandidates(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        __int64 a7)
{
  unsigned int v8; // esi
  unsigned int v9; // r11d
  unsigned int v10; // r14d
  unsigned int v11; // r12d
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r10
  int v15; // r8d
  unsigned __int64 v16; // rdx
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int *v20; // r9
  unsigned __int64 v21; // rcx
  unsigned __int64 result; // rax
  unsigned int *v23; // r8
  int v24; // eax
  bool v25; // zf
  unsigned __int64 v26; // r9
  __int64 v27; // r8
  unsigned __int64 v28; // r11
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // r8
  __int64 j; // r9
  int v33; // edi
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  int v37; // edi
  __int64 k; // rdx
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // rcx
  unsigned int v41; // r9d
  unsigned int v42; // ecx
  unsigned __int64 v43; // r8
  unsigned int v44; // r12d
  unsigned int v45; // [rsp+2Ch] [rbp-BDh]
  unsigned int *v46; // [rsp+30h] [rbp-B9h]
  __int64 v47; // [rsp+38h] [rbp-B1h]
  __int64 v48; // [rsp+40h] [rbp-A9h]
  __int64 v49; // [rsp+48h] [rbp-A1h]
  unsigned __int64 v50; // [rsp+50h] [rbp-99h]
  __int64 v51; // [rsp+58h] [rbp-91h]
  unsigned __int64 v52; // [rsp+60h] [rbp-89h]
  unsigned __int64 v53; // [rsp+68h] [rbp-81h]
  unsigned __int64 v54; // [rsp+70h] [rbp-79h]
  unsigned __int64 i; // [rsp+78h] [rbp-71h]
  unsigned __int64 v56; // [rsp+80h] [rbp-69h]
  _QWORD v57[2]; // [rsp+88h] [rbp-61h]
  __m128i si128; // [rsp+98h] [rbp-51h]
  unsigned __int64 v59; // [rsp+A8h] [rbp-41h] BYREF
  unsigned __int64 v60; // [rsp+B0h] [rbp-39h]
  unsigned __int64 v61; // [rsp+B8h] [rbp-31h]
  unsigned __int64 v62; // [rsp+C0h] [rbp-29h]
  unsigned __int64 v63; // [rsp+C8h] [rbp-21h]
  unsigned __int64 v64; // [rsp+D0h] [rbp-19h]
  unsigned __int64 v65; // [rsp+D8h] [rbp-11h]
  __int64 v66; // [rsp+E0h] [rbp-9h]
  _QWORD v67[8]; // [rsp+E8h] [rbp-1h]
  int v70; // [rsp+150h] [rbp+67h]
  unsigned __int64 v71; // [rsp+158h] [rbp+6Fh]
  unsigned int v72; // [rsp+168h] [rbp+7Fh]

  v66 = 0LL;
  v8 = 0;
  v9 = 0;
  v72 = 0;
  v10 = 0;
  v11 = *(_DWORD *)a7;
  v51 = 0LL;
  v13 = a3;
  v45 = 0;
  v56 = v13;
  v14 = MiPageSizes[a3];
  v15 = MiLargePageShifts[a3];
  v16 = v14 >> 2;
  v50 = v14;
  v70 = v15;
  if ( (_DWORD)v13 != 2 )
  {
    v16 = v14 >> 4;
  }
  v52 = 3 * (v14 >> 2);
  v17 = -1LL;
  v54 = v16;
  v53 = v14 - (v14 >> 4);
  if ( v14 <= 0x200 && *(_BYTE *)(a1 + 16486) )
  {
    v47 = a1 + 16712;
    v48 = a1 + 16720;
  }
  else
  {
    v47 = 0LL;
    v48 = 8LL;
  }
  v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  if ( (_DWORD)v13 )
  {
    do
    {
      *((_DWORD *)&v49 + v18) = MiLargePageShifts[v18] - v15;
      if ( (_DWORD)v13 == 2 )
      {
        v43 = MiPageSizes[v18];
        v57[v18] = v43 >> 3;
        if ( !(_DWORD)v18 )
        {
          v57[v18] = v43 >> 4;
        }
        v15 = v70;
      }
      else
      {
        v57[v18] = v14;
      }
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < (unsigned int)v13 );
    v9 = 0;
  }
  if ( a4 < 0x100000 && a5 > 0x100000 && *(_QWORD *)(a1 + 22280) > 0x100000uLL )
  {
    a4 = 0x100000LL;
  }
  v19 = *(_QWORD *)(a7 + 16) - 1LL;
  v61 = a4;
  v20 = a2;
  v21 = v14 + v19;
  v63 = v14;
  v65 = v14;
  if ( a5 < v21 )
  {
    v21 = a5;
  }
  v64 = v14;
  result = *a2;
  v62 = v21;
  v23 = &a2[4 * result];
  v46 = v23;
LABEL_10:
  while ( (_DWORD)result )
  {
    v71 = (unsigned int)(result - 1);
    result = 16 * v71;
    v59 = *(_QWORD *)&v20[4 * v71 + 4];
    v60 = *(_QWORD *)&v20[4 * v71 + 6] + v59;
    if ( v61 >= v60 )
    {
      break;
    }
    if ( a6 >= 0 )
    {
      result = v71;
      if ( v23[2 * v71 + 4] != a6 )
      {
        continue;
      }
    }
    v24 = MiCollapseRunTopDown((__int64)&v59);
    v23 = v46;
    v25 = v24 == 0;
    result = v71;
    v9 = v72;
    v20 = a2;
    if ( !v25 )
    {
      v26 = v60;
      v27 = 0LL;
      v28 = v59 >> v70;
      v29 = v60 >> v70;
      for ( i = v59 >> v70; (unsigned int)v27 < (unsigned int)v13; v27 = (unsigned int)(v27 + 1) )
      {
        v67[v27] = v28 >> *((_DWORD *)&v49 + v27);
      }
      v30 = v26 - v50;
      v31 = v29 - 1;
      *(_QWORD *)(a7 + 16) = v30;
      while ( 1 )
      {
        if ( v47 )
        {
          v13 = v30 >> 18;
          if ( v30 >> 18 != v17 )
          {
            if ( _bittest64(*(const signed __int64 **)v48, v13) )
            {
              *(_QWORD *)(a7 + 16) = v30 & 0xFFFFFFFFFFFC0000uLL;
              result = MiFindNextLowerLargePageCandidate(a1, v30 & 0xFFFFFFFFFFFC0000uLL, 0x40000LL);
              v17 = v13;
              v31 = result >> v70;
              LODWORD(v13) = a3;
              *(_QWORD *)(a7 + 16) = result;
LABEL_44:
              v9 = v72;
              goto LABEL_30;
            }
            v17 = v30 >> 18;
          }
          LODWORD(v13) = a3;
        }
        for ( j = 0LL; (unsigned int)j < (unsigned int)v13; j = (unsigned int)(j + 1) )
        {
          v33 = *((_DWORD *)&v49 + j);
          v34 = v31 >> v33;
          if ( si128.m128i_i64[j] != v31 >> v33 )
          {
            v39 = v57[j];
            si128.m128i_i64[j] = v34;
            while ( 1 )
            {
              v40 = (_DWORD)j
                  ? *(_WORD *)(*(_QWORD *)(a1 + 16768) + 2 * v34) & 0x3FF
                  : *(_DWORD *)(*(_QWORD *)(a1 + 16824) + 4 * v34) & 0x7FFFFu;
              if ( v40 >= v39 )
              {
                break;
              }
              v31 = (v34 << v33) - 1;
              result = v31 << v70;
              *(_QWORD *)(a7 + 16) = v31 << v70;
              if ( !v34 )
              {
                v9 = v72;
                goto LABEL_83;
              }
              if ( --v34 < v67[j] )
              {
                LODWORD(v13) = a3;
                v9 = v72;
                goto LABEL_52;
              }
            }
          }
          LODWORD(v13) = a3;
        }
        if ( (_DWORD)v13 == 2 )
        {
          result = qword_140E3C1F8;
          v35 = ((unsigned __int64)*(unsigned __int16 *)(qword_140E3C1F8 + 2 * v31) >> 5) & 0x1F;
        }
        else if ( (_DWORD)v13 == 1 )
        {
          result = *(_QWORD *)(a1 + 16768);
          v35 = *(_WORD *)(result + 2 * v31) & 0x3FF;
        }
        else
        {
          result = *(_QWORD *)(a1 + 16824);
          v35 = *(_DWORD *)(result + 4 * v31) & 0x7FFFF;
        }
        if ( v35 >= v52 )
        {
          v41 = v10;
          if ( v35 < v53 )
          {
            *(_QWORD *)(a7 + 8LL * v72 + 24) = v31;
          }
          else
          {
            *(_QWORD *)(a7 + 8LL * v72 + 24) = *(_QWORD *)(a7 + 8LL * v45 + 24);
            *(_QWORD *)(a7 + 8LL * v45++ + 24) = v31;
          }
          result = v8 + 1;
          v42 = v11 - v10--;
          if ( v72 != v42 )
          {
            v10 = v41;
            ++v8;
          }
          v9 = v72 + 1;
          v72 = v9;
          if ( v9 == v11 )
          {
            goto LABEL_34;
          }
        }
        else
        {
          if ( v35 < v54 )
          {
            goto LABEL_44;
          }
          v9 = v72;
          if ( v8 < v11 )
          {
            ++v10;
            result = v11 - v10;
            ++v8;
            *(_QWORD *)(a7 + 8 * result + 24) = v31;
          }
        }
LABEL_30:
        if ( !v31 )
        {
          goto LABEL_83;
        }
        --v31;
        *(_QWORD *)(a7 + 16) -= v50;
        v30 = *(_QWORD *)(a7 + 16);
        v36 = ++v51;
        if ( v31 < i )
        {
LABEL_52:
          v23 = v46;
          result = v71;
          v20 = a2;
          goto LABEL_10;
        }
        if ( v36 >= 0x20000 )
        {
          result = v56;
          _InterlockedIncrement(&dword_140EF9778[v56]);
LABEL_34:
          v37 = 0;
          goto LABEL_35;
        }
      }
    }
  }
LABEL_83:
  v37 = 1;
LABEL_35:
  if ( v10 )
  {
    v44 = v11 - v10;
    if ( v9 != v44 )
    {
      result = (unsigned __int64)memmove((void *)(a7 + 8 * (v9 + 3LL)), (const void *)(a7 + 8 * (v44 + 3LL)), 8LL * v10);
    }
  }
  for ( k = 0LL; (unsigned int)k < v8; k = (unsigned int)(k + 1) )
  {
    *(_QWORD *)(a7 + 8 * k + 24) <<= v70;
  }
  if ( v37 )
  {
    *(_QWORD *)(a7 + 16) = -1LL;
  }
  *(_DWORD *)(a7 + 4) = v8;
  return result;
}
