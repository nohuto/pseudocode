/*
 * XREFs of WmipBuildInstanceSet
 * Callers:
 *     WmipAddDataSource
 *     WmipUpdateAddGuid
 *     WmipUpdateModifyGuid
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchCopyNW
 *     WmipDetermineInstanceBaseIndex
 *     WmipMangleInstanceName
 */

__int64 __fastcall WmipBuildInstanceSet(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  int v7; // r10d
  int v10; // eax
  __int64 v11; // rcx
  wchar_t *v12; // rsi
  unsigned __int16 *v13; // rbp
  int v14; // ebx
  unsigned __int64 v15; // r15
  wchar_t *v16; // rax
  wchar_t *v17; // r12
  int v18; // ecx
  unsigned __int64 v20; // r8
  unsigned __int16 *v21; // r12
  SIZE_T v22; // rbx
  unsigned __int64 v23; // r13
  unsigned int i; // r10d
  _QWORD *Pool2; // rax
  _QWORD *v26; // r15
  size_t v27; // rcx
  wchar_t *v28; // rdi
  unsigned int j; // ebp
  size_t v30; // r13
  __int64 v31; // rax
  unsigned __int16 *v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rcx
  unsigned int v36; // [rsp+60h] [rbp+8h]
  size_t v37; // [rsp+68h] [rbp+10h]

  v5 = *(unsigned int *)(a1 + 20);
  *(_DWORD *)(a4 + 16) &= 0xFFFD7FF8;
  v7 = *(_DWORD *)(a4 + 16);
  *(_DWORD *)(a4 + 76) = 0;
  *(_DWORD *)(a4 + 72) = v5;
  *(_DWORD *)(a4 + 80) = a5;
  v36 = v5;
  if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
  {
    v7 |= 4u;
    *(_DWORD *)(a4 + 16) = v7;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) != 0 )
  {
    *(_DWORD *)(a4 + 16) = v7 | 0x1000;
    if ( (*(_DWORD *)(a1 + 16) & 0x1000) != 0 )
    {
      v7 |= 0x81000u;
      *(_DWORD *)(a4 + 16) = v7;
    }
    else
    {
      v7 |= 0x1000u;
    }
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_DWORD *)(a4 + 16) = v7 | 0x8000;
  }
  v10 = *(_DWORD *)(a1 + 16);
  v11 = *(unsigned int *)(a1 + 24);
  if ( (v10 & 4) != 0 )
  {
    v20 = *(unsigned int *)(a1 + 24);
    v21 = (unsigned __int16 *)(v11 + a2);
    v22 = 1LL;
    v23 = 0LL;
    for ( i = 0; i < (unsigned int)v5; ++i )
    {
      if ( (unsigned int)v20 > a3 )
      {
        return (unsigned int)-1073741811;
      }
      if ( (v20 & 1) != 0 )
      {
        return (unsigned int)-1073741811;
      }
      if ( !(_DWORD)v20 )
      {
        return (unsigned int)-1073741811;
      }
      v32 = (unsigned __int16 *)(a2 + (unsigned int)v20);
      if ( (unsigned int)v20 + *v32 > a3 || !v32 )
      {
        return (unsigned int)-1073741811;
      }
      v33 = *v32;
      v34 = v33 >> 1;
      if ( v33 >> 1 <= v23 )
      {
        v34 = v23;
      }
      v35 = (v33 >> 1) + 1;
      v23 = v34;
      if ( !is_mul_ok(v35, 2uLL) || v20 + 2 * v35 < v20 )
      {
        return (unsigned int)-1073741675;
      }
      v22 += (v33 & 0xFFFFFFFFFFFFFFFEuLL) + 22;
      v20 += 2 * v35;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v22, 'pimW');
    v26 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)(a4 + 16) |= 2u;
      *(_QWORD *)(a4 + 88) = Pool2;
      v12 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v23 + 2, 'pimW');
      if ( v12 )
      {
        v27 = v23 + 1;
        v28 = (wchar_t *)&v26[v5];
        v37 = v23 + 1;
        for ( j = 0; j < v36; ++j )
        {
          v26[j] = v28;
          v30 = (unsigned __int64)*v21 >> 1;
          RtlStringCchCopyNW(v12, v27, v21 + 1, v30);
          v14 = WmipMangleInstanceName((_QWORD *)a1, v12, v30 + 7, v28);
          if ( v14 < 0 )
          {
            goto LABEL_19;
          }
          v31 = -1LL;
          do
          {
            ++v31;
          }
          while ( v28[v31] );
          v27 = v37;
          v28 += v31 + 1;
          v21 += v30 + 1;
        }
        goto LABEL_18;
      }
    }
    return (unsigned int)-1073741670;
  }
  v12 = 0LL;
  if ( (v10 & 8) == 0 )
  {
    goto LABEL_18;
  }
  if ( (unsigned int)v11 > a3 || (v11 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v11 )
  {
    v13 = (unsigned __int16 *)(a2 + v11);
    if ( (unsigned int)v11 + *(unsigned __int16 *)(a2 + v11) > a3 )
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    v13 = 0LL;
  }
  if ( !v13 )
  {
    return (unsigned int)-1073741811;
  }
  v15 = *v13;
  v16 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, ((unsigned __int16)v15 & 0xFFFE) + 6LL, 'pimW');
  v17 = v16;
  if ( !v16 )
  {
    return (unsigned int)-1073741670;
  }
  RtlStringCchCopyNW(v16 + 2, (v15 >> 1) + 1, v13 + 1, v15 >> 1);
  *(_DWORD *)v17 = WmipDetermineInstanceBaseIndex((_QWORD *)a1, (char *)v17 + 4);
  v18 = *(_DWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 88) = v17;
  *(_DWORD *)(a4 + 16) = v18 | 1;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) != 0 )
  {
    *(_DWORD *)(a4 + 16) = v18 | 0x20001;
  }
LABEL_18:
  v14 = 0;
  if ( v12 )
  {
LABEL_19:
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)v14;
}
