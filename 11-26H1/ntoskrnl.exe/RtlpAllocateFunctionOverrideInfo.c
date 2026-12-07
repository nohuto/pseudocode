/*
 * XREFs of ?RtlpAllocateFunctionOverrideInfo@@YAJV?$span@$$CBK$0?0@gsl@@KPEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@@Z
 * Callers:
 *     ?RtlpCreateFunctionOverrideFixupInfo@@YAJV?$span@$$CBE$0?0@gsl@@KKPEBU_RTL_FUNCTION_OVERRIDE_CAPABILITIES@@PEAPEAU_RTL_FUNCTION_OVERRIDE_INFORMATION@@PEBU_RTL_SYSTEM_OVERRIDE_INFORMATION@@@Z
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 *     ExAllocatePool2
 */

__int64 __fastcall RtlpAllocateFunctionOverrideInfo(unsigned __int64 *a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v3; // r10
  _DWORD *v4; // rdx
  unsigned int v5; // ebx
  int v6; // ebp
  char v7; // r11
  _DWORD *v8; // r8
  unsigned int v9; // esi
  int v10; // r13d
  int v11; // r9d
  unsigned __int64 v12; // r15
  unsigned __int128 v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r12
  unsigned __int128 v17; // rax
  SIZE_T v18; // rdi
  __int64 v19; // rcx
  unsigned int v20; // ebp
  unsigned __int64 v21; // rax
  SIZE_T v22; // rbx
  _QWORD *Pool2; // rax
  _QWORD *v24; // r8
  gsl::details *v25; // rcx
  unsigned __int64 v26; // rbx
  gsl::details *v27; // r11
  unsigned int *v28; // r10
  unsigned int v29; // r9d
  unsigned __int64 v30; // rdx
  char v31; // al
  char v32; // cl
  int v33; // eax
  unsigned int *v35; // rax
  unsigned __int64 v36; // [rsp+20h] [rbp-48h]
  _DWORD *v38; // [rsp+88h] [rbp+20h]

  v3 = a2;
  *a3 = 0LL;
  if ( !a2 )
  {
    return 3221225595LL;
  }
  v4 = (_DWORD *)a1[1];
  v36 = *a1;
  v5 = 0;
  v6 = 0;
  v38 = v4;
  v7 = 0;
  v8 = &v4[*a1];
  v9 = 0;
  v10 = 0;
  v11 = 0;
  if ( 4 * *a1 )
  {
    do
    {
      if ( *v4 )
      {
        v6 += *v4;
        ++v5;
        v31 = v7;
        v32 = v7;
        v10 = v11;
        if ( !v7 )
        {
          v31 = 1;
        }
        v7 = v31;
        v33 = v11;
        if ( v32 )
        {
          v33 = v9;
        }
        v9 = v33;
      }
      ++v11;
      ++v4;
    }
    while ( v4 != v8 );
  }
  v12 = v3;
  v13 = v3 * (unsigned __int128)0x10uLL;
  if ( !is_mul_ok(v3, 0x10uLL) )
  {
    return 3221225595LL;
  }
  v14 = 16 * v3 + 40;
  if ( v14 < 16 * v3 )
  {
    return 3221225595LL;
  }
  v15 = (unsigned int)(DWORD2(v13) + 8);
  v16 = v10 - v9 + 1;
  v17 = (v10 - v9 + 1) * (unsigned __int128)(unsigned int)(DWORD2(v13) + 8);
  if ( !is_mul_ok(v16, v15) )
  {
    return 3221225595LL;
  }
  v18 = v14 + v17;
  if ( v14 + (unsigned __int64)v17 < (unsigned __int64)v17 )
  {
    return 3221225595LL;
  }
  *(_QWORD *)&v17 = (unsigned int)(DWORD2(v17) + 12) * (unsigned __int64)v5;
  if ( !is_mul_ok((unsigned int)(DWORD2(v17) + 12), v5) )
  {
    return 3221225595LL;
  }
  v19 = v18 + v17;
  if ( v18 + (unsigned __int64)v17 < (unsigned __int64)v17 )
  {
    return 3221225595LL;
  }
  v20 = v6 - v5;
  v21 = v15 * v20;
  if ( !is_mul_ok(v15, v20) )
  {
    return 3221225595LL;
  }
  v22 = v19 + v21;
  if ( v19 + v21 < v21 )
  {
    return 3221225595LL;
  }
  if ( v22 > 0xFFFFFFFF )
  {
    return 3221225495LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'oFtR');
  v24 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v25 = (gsl::details *)((char *)Pool2 + v14);
  *Pool2 = v12;
  Pool2[3] = (char *)Pool2 + v14;
  *((_DWORD *)Pool2 + 8) = v9;
  *((_DWORD *)Pool2 + 9) = v10;
  if ( !(_QWORD *)((char *)Pool2 + v14) && (_DWORD)v16 )
  {
    goto LABEL_23;
  }
  if ( v22 < v18 )
  {
    goto LABEL_23;
  }
  v26 = v22 - v18;
  if ( v26 == -1LL )
  {
    goto LABEL_23;
  }
  v27 = (gsl::details *)((char *)v25 + 8 * v16);
  if ( v25 != v27 )
  {
    v28 = (unsigned int *)((char *)Pool2 + v18);
    while ( v9 < v36 )
    {
      v29 = v38[v9];
      if ( v29 )
      {
        v30 = (8LL * v29) | 4;
        if ( v26 < v30 )
        {
          break;
        }
        v26 -= v30;
        if ( v26 == -1LL )
        {
          break;
        }
        v35 = v28;
        v28 = (unsigned int *)((char *)v28 + v30);
        *(_QWORD *)v25 = v35;
        *v35 = v29;
      }
      v25 = (gsl::details *)((char *)v25 + 8);
      if ( v25 == v27 )
      {
        goto LABEL_30;
      }
      ++v9;
    }
LABEL_23:
    gsl::details::terminate(v25);
    __debugbreak();
  }
LABEL_30:
  *a3 = v24;
  return 0LL;
}
