/*
 * XREFs of ?RtlpParseFunctionOverrideRelocations@@YAJKV?$span@$$CBE$0?0@gsl@@KPEAU_RTLP_PARSE_RELOCATIONS_PACKET@@@Z
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall RtlpParseFunctionOverrideRelocations(int a1, unsigned __int64 *a2, unsigned int a3, __int64 a4)
{
  unsigned __int64 *v5; // r8
  _DWORD *v6; // r11
  unsigned __int64 v7; // rdx
  __int64 v8; // r9
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // r14
  char v12; // di
  int v13; // r12d
  unsigned __int16 *v14; // r13
  unsigned __int16 v15; // si
  __int16 v16; // r10
  int v17; // r15d
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  __int64 v20; // rsi
  __int64 v21; // rdi
  __int64 v22; // rdi
  __int16 v23; // r10
  unsigned __int64 v24; // rdi
  __int64 v25; // rsi
  unsigned int v26; // eax
  __int64 v27; // r11
  unsigned int v28; // eax
  __int64 v29; // r11
  bool v31; // r11
  char v32; // [rsp+20h] [rbp-58h]
  int v33; // [rsp+24h] [rbp-54h]
  _DWORD *v34; // [rsp+28h] [rbp-50h]
  unsigned __int64 v35; // [rsp+30h] [rbp-48h]
  _DWORD *v36; // [rsp+38h] [rbp-40h]

  v5 = a2;
  if ( *a2 < 0xA )
  {
    return 3221225595LL;
  }
  v6 = (_DWORD *)a2[1];
  v7 = *a2 - 8;
LABEL_3:
  *v5 = v7;
  v5[1] = (unsigned __int64)(v6 + 2);
LABEL_4:
  v34 = v6;
  v8 = 0xFFFFLL;
  if ( v6 )
  {
    v9 = v6[1];
    if ( v9 <= 8 )
    {
      return 3221225595LL;
    }
    if ( (v9 & 3) != 0 )
    {
      return 3221225595LL;
    }
    v10 = v9 - 8;
    if ( v10 > v7 || (*v6 & 0xFFF) != 0 )
    {
      return 3221225595LL;
    }
    v11 = (unsigned __int16 *)v5[1];
    if ( !v11 && (_DWORD)v10 || (v10 & 1) != 0 || !v11 && (unsigned int)v10 >= 2 || (v7 -= v10, v35 = v7, v7 == -1LL) )
    {
LABEL_62:
      guard_dispatch_icall_no_overrides(v10, v7, v5, v8, v32);
      __debugbreak();
    }
    *v5 = v7;
    v12 = 1;
    v36 = (_DWORD *)((char *)v11 + v10);
    v13 = 255;
    v5[1] = (unsigned __int64)v11 + v10;
    v32 = 0;
    v14 = &v11[v10 >> 1];
    while ( 1 )
    {
      v15 = v8;
      if ( v11 == v14 )
      {
        v5 = a2;
        if ( v35 >= 8 )
        {
          v6 = v36;
          v7 = v35 - 8;
          goto LABEL_3;
        }
        v7 = *a2;
        v6 = 0LL;
        goto LABEL_4;
      }
      v5 = (unsigned __int64 *)*v11;
      v8 = (unsigned __int16)v5;
      LOWORD(v8) = (unsigned __int16)v5 & 0xFFF;
      v16 = (unsigned __int16)v5 >> 12;
      if ( (unsigned __int16)v5 >> 12 == 1 )
      {
        goto LABEL_16;
      }
      if ( !v16 )
      {
        break;
      }
      if ( v16 == 2 )
      {
        v10 = 4LL;
        v17 = 4;
        v33 = 4;
        goto LABEL_18;
      }
      if ( v16 != 3 )
      {
        return 3221225595LL;
      }
      v10 = 4LL;
      v17 = 8;
LABEL_17:
      v33 = v17;
LABEL_18:
      if ( (unsigned __int16)v8 % (unsigned int)v10 )
      {
        return 3221225595LL;
      }
      v18 = (unsigned __int16)v8 + *v6;
      if ( v18 >= a1 - v17 || v18 < a3 )
      {
        return 3221225595LL;
      }
      if ( v12 )
      {
        v31 = (unsigned __int16)v8 > 4096 - v17;
      }
      else
      {
        if ( v32 )
        {
          if ( (_WORD)v8 )
          {
            return 3221225595LL;
          }
LABEL_53:
          v32 = 1;
          goto LABEL_45;
        }
        if ( !(_WORD)v8 )
        {
          goto LABEL_53;
        }
        if ( (unsigned __int16)v8 <= v15 )
        {
          return 3221225595LL;
        }
        v10 = v13 + (unsigned int)v15;
        if ( (unsigned __int16)v8 < (unsigned int)v10 )
        {
          return 3221225595LL;
        }
        v31 = (unsigned __int16)v8 > 4096 - v17;
      }
      if ( (unsigned __int16)v5 < 0x1000u )
      {
        return 3221225595LL;
      }
      v7 = v18 >> 12;
      v19 = (unsigned int)v7;
      if ( (unsigned __int64)(unsigned int)v7 >= *(_QWORD *)(a4 + 8) )
      {
        goto LABEL_62;
      }
      if ( *(_DWORD *)a4 )
      {
        _mm_lfence();
        v20 = *(unsigned int *)(*(_QWORD *)(a4 + 16) + 4 * v7);
        v7 = *(_QWORD *)(a4 + 24);
        v5 = (unsigned __int64 *)*(unsigned int *)(v7 + 32);
        if ( (unsigned int)v19 < (unsigned int)v5
          || (v10 = *(unsigned int *)(v7 + 36), (unsigned int)v19 > (unsigned int)v10) )
        {
          v22 = 0LL;
        }
        else
        {
          v21 = *(_QWORD *)(v7 + 24);
          if ( !v21 )
          {
            goto LABEL_62;
          }
          v7 = (unsigned int)(v19 - (_DWORD)v5);
          v10 = (unsigned int)(v10 - (_DWORD)v5 + 1);
          if ( (unsigned int)v7 >= (unsigned int)v10 )
          {
            goto LABEL_62;
          }
          _mm_lfence();
          v22 = *(_QWORD *)(v21 + 8 * v7);
        }
        v7 = *(unsigned __int16 *)(v22 + 8 * v20 + 4);
        LOWORD(v7) = v7 & 0xF000;
        v23 = v16 << 12;
        v5 = (unsigned __int64 *)(v8 & 0xFFF);
        LOWORD(v5) = v23 | v8 & 0xFFF;
        *(_WORD *)(v22 + 8 * v20 + 4) = v7 | v8 & 0xFFF;
        v10 = *(unsigned int *)(a4 + 32);
        *(_DWORD *)(v22 + 8 * v20 + 8) = v10;
        *(_WORD *)(v22 + 8 * v20 + 4) = (_WORD)v5;
        if ( v19 >= *(_QWORD *)(a4 + 8) )
        {
          goto LABEL_62;
        }
        ++*(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v19);
        if ( v31 )
        {
          v5 = (unsigned __int64 *)*(unsigned __int16 *)(v22 + 8 * v20 + 6);
          v7 = *(unsigned __int16 *)(v22 + 8 * v20 + 4);
          LOWORD(v7) = -8 * (v7 & 0xFFF);
          *(_WORD *)(v22 + 8 * v20 + 6) = (unsigned __int16)v5 ^ ((unsigned __int8)v7 ^ (unsigned __int8)*(_WORD *)(v22 + 8 * v20 + 6)) & 0x38;
          v10 = (unsigned int)(v19 + 1);
          v24 = v10;
          if ( v10 >= *(_QWORD *)(a4 + 8) )
          {
            goto LABEL_62;
          }
          _mm_lfence();
          v7 = *(_QWORD *)(a4 + 24);
          v5 = (unsigned __int64 *)*(unsigned int *)(v7 + 32);
          v25 = *(unsigned int *)(*(_QWORD *)(a4 + 16) + 4 * v10);
          if ( (unsigned int)v10 < (unsigned int)v5 || (v26 = *(_DWORD *)(v7 + 36), (unsigned int)v10 > v26) )
          {
            v29 = 0LL;
          }
          else
          {
            v27 = *(_QWORD *)(v7 + 24);
            v28 = v26 - (_DWORD)v5 + 1;
            if ( !v27 && v28 )
            {
              goto LABEL_62;
            }
            v10 = (unsigned int)(v10 - (_DWORD)v5);
            if ( (unsigned int)v10 >= v28 )
            {
              goto LABEL_62;
            }
            _mm_lfence();
            v29 = *(_QWORD *)(v27 + 8 * v10);
          }
          v7 = *(unsigned __int16 *)(v29 + 8 * v25 + 6);
          *(_WORD *)(v29 + 8 * v25 + 4) &= 0xF000u;
          v10 = (unsigned __int16)v7;
          *(_DWORD *)(v29 + 8 * v25 + 8) = *(_DWORD *)(a4 + 32);
          *(_WORD *)(v29 + 8 * v25 + 4) = v23;
          LOWORD(v10) = v7 ^ ((unsigned __int8)(v17 + v8) ^ (unsigned __int8)v7) & 7;
          *(_WORD *)(v29 + 8 * v25 + 6) = v10;
          if ( v24 >= *(_QWORD *)(a4 + 8) )
          {
            goto LABEL_62;
          }
          ++*(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v24);
        }
      }
      else
      {
        ++*(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v7);
        if ( v31 )
        {
          v10 = (unsigned int)(v7 + 1);
          if ( v10 >= *(_QWORD *)(a4 + 8) )
          {
            goto LABEL_62;
          }
          ++*(_DWORD *)(*(_QWORD *)(a4 + 16) + 4 * v10);
        }
      }
LABEL_45:
      v13 = v33;
      v12 = 0;
      v6 = v34;
      ++v11;
    }
    if ( v12 || (_WORD)v8 )
    {
      return 3221225595LL;
    }
LABEL_16:
    v17 = 4;
    v10 = 1LL;
    goto LABEL_17;
  }
  return v7 != 0 ? 0xC000007B : 0;
}
