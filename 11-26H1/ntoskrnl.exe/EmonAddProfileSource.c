/*
 * XREFs of EmonAddProfileSource
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     HalpAcquireHighLevelLock
 *     HalpInsertProfileSource
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     HalpReleaseHighLevelLock
 *     memset_0
 *     RtlOrAffinityEx
 *     wcsncpy_s
 *     wcsnlen
 */

__int64 __fastcall EmonAddProfileSource(unsigned __int8 *a1, _DWORD *a2)
{
  const wchar_t *v2; // rbx
  int v5; // r14d
  __int64 v6; // rcx
  wchar_t *v7; // rdi
  __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // r8d
  int v16; // ecx
  unsigned __int8 v17; // al
  int v18; // r9d
  int v19; // r10d
  int v20; // edx
  unsigned __int8 v21; // r14
  __int64 v22; // rdx
  _DWORD *v23; // rdi
  unsigned int v24; // ebp
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  v2 = (const wchar_t *)(a1 + 280);
  v27 = 0LL;
  v5 = wcsnlen((const wchar_t *)a1 + 140, 0xFEuLL);
  v7 = (wchar_t *)HalpMmAllocCtxAlloc(v6, (unsigned int)(2 * v5 + 2));
  if ( !v7 )
  {
    return 3221225495LL;
  }
  wcsncpy_s(v7, (unsigned int)(v5 + 1), v2, (unsigned int)(v5 + 1));
  v10 = (void *)HalpMmAllocCtxAlloc(v9, 320LL);
  v12 = (__int64)v10;
  if ( !v10 )
  {
    HalpMmAllocCtxFree(v11, (__int64)v7);
    return 3221225495LL;
  }
  memset_0(v10, 0, 0x140uLL);
  v13 = 0x7FFFFFFF;
  *(_BYTE *)(v12 + 28) = 1;
  v14 = *((_DWORD *)a1 + 2);
  *(_DWORD *)(v12 + 24) = v14;
  if ( v14 > 0x7FFFFFFF || (v13 = 4096, v14 < 0x1000) )
  {
    *(_DWORD *)(v12 + 24) = v13;
  }
  *(_BYTE *)(v12 + 29) = 0;
  v15 = a1[1];
  v16 = a1[4] & 1;
  v17 = a1[3];
  v18 = 2 * (a1[2] & 0xF);
  v19 = *a1;
  v20 = a1[5] & 1;
  *(_DWORD *)(v12 + 312) = 37;
  *(_DWORD *)(v12 + 304) = v19 | ((v15 | ((v20 | (8 * (v16 | (4 * (v17 & 1 | v18))))) << 10) | 0x300) << 8);
  *(_WORD *)(v12 + 32) = 1;
  *(_WORD *)(v12 + 34) = 32;
  *(_DWORD *)(v12 + 36) = 0;
  memset_0((void *)(v12 + 40), 0, 0x100uLL);
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v12 + 32), *(_WORD *)(v12 + 34), (struct _KAFFINITY_EX *)(a1 + 16));
  *(_QWORD *)(v12 + 296) = v7;
  v21 = HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  if ( HalpInsertProfileSource(v12, v22, 37, &v27) )
  {
    ++HalpProfileSourceDescriptorCount;
    if ( a2 )
    {
      *a2 = *(_DWORD *)v12;
    }
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v21);
    return 0LL;
  }
  else
  {
    v23 = (_DWORD *)v27;
    v24 = -1073741823;
    if ( v27 && *(_DWORD *)(v27 + 304) == *(_DWORD *)(v12 + 304) )
    {
      RtlOrAffinityEx(
        (struct _KAFFINITY_EX *)(v27 + 32),
        (struct _KAFFINITY_EX *)(v12 + 32),
        (struct _KAFFINITY_EX *)(v27 + 32));
      if ( a2 )
      {
        *a2 = *v23;
      }
      v24 = 0;
    }
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v21);
    HalpMmAllocCtxFree(v25, *(_QWORD *)(v12 + 296));
    HalpMmAllocCtxFree(v26, v12);
    return v24;
  }
}
