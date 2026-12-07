/*
 * XREFs of VrpAddNamespaceNodeToList
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpPreLoadKey
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     ULongLongMult
 *     VrpFindExactNamespaceNode
 */

__int64 __fastcall VrpAddNamespaceNodeToList(unsigned __int64 *a1, unsigned __int16 *a2)
{
  ULONGLONG v4; // r15
  ULONGLONG v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 **v10; // rdi
  unsigned __int64 v12; // rcx
  unsigned __int16 **v13; // rax
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r14
  size_t v17; // r15
  void *v18; // r12
  PVOID PoolWithTag; // rax
  void *v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  ULONGLONG v24; // rdx
  __int64 v25; // r9
  ULONGLONG v26; // rsi
  size_t v27; // r14
  void *v28; // r12
  PVOID v29; // rax
  void *v30; // rdi
  size_t v31; // rax
  size_t v32; // r8
  ULONGLONG NumberOfBytes; // [rsp+68h] [rbp+48h] BYREF
  ULONGLONG pullResult; // [rsp+70h] [rbp+50h] BYREF

  NumberOfBytes = 0LL;
  if ( VrpFindExactNamespaceNode(a1, a2, &NumberOfBytes) )
  {
    return 3221225525LL;
  }
  v4 = NumberOfBytes;
  v5 = a1[6];
  v6 = a1[7];
  if ( NumberOfBytes >= v5 )
  {
    if ( v5 >= v6 )
    {
      if ( v5 + 1 <= v6 )
      {
        return 3221225485LL;
      }
      v14 = a1[8];
      if ( v5 + v14 < v5 + 1 )
      {
        return 3221225621LL;
      }
      v15 = a1[5];
      NumberOfBytes = v6 * v15;
      if ( !is_mul_ok(v6, v15) )
      {
        return 3221225621LL;
      }
      pullResult = (v6 * (unsigned __int128)v15) >> 64;
      v16 = (v5 + v14) & ~(v14 - 1);
      v17 = v16 * v15;
      if ( !is_mul_ok(v16, v15) )
      {
        return 3221225621LL;
      }
      v18 = (void *)a1[9];
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v16 * v15, 'raTR');
      v20 = PoolWithTag;
      if ( v18 )
      {
        if ( !PoolWithTag )
        {
          return 3221225495LL;
        }
        memset_0(PoolWithTag, 0, v17);
        v31 = NumberOfBytes;
        if ( NumberOfBytes >= v17 )
        {
          v31 = v17;
        }
        memmove(v20, v18, v31);
        ExFreePoolWithTag(v18, 'raTR');
      }
      else
      {
        if ( !PoolWithTag )
        {
          return 3221225495LL;
        }
        memset_0(PoolWithTag, 0, v17);
      }
      a1[9] = (unsigned __int64)v20;
      a1[7] = v16;
    }
    NumberOfBytes = 0LL;
    if ( is_mul_ok(a1[5], v5) )
    {
      v12 = a1[9];
      v13 = (unsigned __int16 **)(v12 + a1[5] * v5);
      if ( (unsigned __int64)v13 >= v12 )
      {
        *v13 = a2;
LABEL_21:
        ++a1[6];
        return 0LL;
      }
    }
    return 3221225621LL;
  }
  if ( v5 >= v6 )
  {
    if ( v5 + 1 > v6 )
    {
      v23 = a1[8];
      if ( v23 + v5 < v5 + 1 )
      {
        return 3221225621LL;
      }
      v24 = a1[5];
      pullResult = 0LL;
      NumberOfBytes = 0LL;
      if ( ULongLongMult(v6, v24, &pullResult) < 0 )
      {
        return 3221225621LL;
      }
      v26 = v25 & ~(v23 - 1);
      if ( ULongLongMult(v26, a1[5], &NumberOfBytes) < 0 )
      {
        return 3221225621LL;
      }
      v27 = NumberOfBytes;
      v28 = (void *)a1[9];
      v29 = ExAllocatePoolWithTag(PagedPool, NumberOfBytes, 'raTR');
      v30 = v29;
      if ( v28 )
      {
        if ( v29 )
        {
          memset_0(v29, 0, v27);
          v32 = pullResult;
          if ( pullResult >= v27 )
          {
            v32 = v27;
          }
          memmove(v30, v28, v32);
          ExFreePoolWithTag(v28, 'raTR');
          goto LABEL_44;
        }
      }
      else if ( v29 )
      {
        memset_0(v29, 0, v27);
LABEL_44:
        a1[9] = (unsigned __int64)v30;
        a1[7] = v26;
        goto LABEL_4;
      }
      return 3221225495LL;
    }
    return 3221225485LL;
  }
LABEL_4:
  v7 = a1[5];
  v8 = v7 * v4;
  NumberOfBytes = 0LL;
  if ( !is_mul_ok(v7, v4) )
  {
    return 3221225621LL;
  }
  v9 = a1[9];
  v10 = (unsigned __int16 **)(v9 + v8);
  if ( v9 + v8 < v9 )
  {
    return 3221225621LL;
  }
  NumberOfBytes = 0LL;
  v22 = v7 * (v4 + 1);
  if ( !is_mul_ok(v7, v4 + 1) || v9 + v22 < v9 )
  {
    return 3221225621LL;
  }
  v21 = a1[6] - v4;
  NumberOfBytes = 0LL;
  if ( is_mul_ok(v21, v7) )
  {
    memmove((void *)(v9 + v22), v10, v21 * v7);
    *v10 = a2;
    goto LABEL_21;
  }
  return 2147483659LL;
}
