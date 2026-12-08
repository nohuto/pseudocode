/*
 * XREFs of Amd64AddProfileSource
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     Amd64GetEventSelectDef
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

__int64 __fastcall Amd64AddProfileSource(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v3; // dl
  const wchar_t *v6; // rbx
  int v7; // r14d
  __int64 v8; // rcx
  wchar_t *v9; // rbp
  __int64 v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // ecx
  unsigned int v15; // eax
  unsigned __int8 v16; // r14
  __int64 v17; // rdx
  _DWORD *v18; // rdi
  unsigned int v19; // ebp
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // [rsp+50h] [rbp+8h] BYREF

  v22 = 0LL;
  v3 = *(_BYTE *)(a1 + 7);
  if ( v3 == 1 && (Amd64PerfFeatures & 2) == 0 || v3 == 2 && (Amd64PerfFeatures & 4) == 0 || v3 >= 3u )
  {
    return 3221225659LL;
  }
  v6 = (const wchar_t *)(a1 + 280);
  v7 = wcsnlen((const wchar_t *)(a1 + 280), 0xFEuLL);
  v9 = (wchar_t *)HalpMmAllocCtxAlloc(v8, (unsigned int)(2 * v7 + 2));
  if ( !v9 )
  {
    return 3221225495LL;
  }
  wcsncpy_s(v9, (unsigned int)(v7 + 1), v6, (unsigned int)(v7 + 1));
  v11 = (void *)HalpMmAllocCtxAlloc(v10, 320LL);
  v13 = (__int64)v11;
  if ( !v11 )
  {
    HalpMmAllocCtxFree(v12, (__int64)v9);
    return 3221225495LL;
  }
  memset_0(v11, 0, 0x140uLL);
  v14 = 0x7FFFFFFF;
  *(_BYTE *)(v13 + 28) = 1;
  v15 = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(v13 + 24) = v15;
  if ( v15 > 0x7FFFFFFF || (v14 = 4096, v15 < 0x1000) )
  {
    *(_DWORD *)(v13 + 24) = v14;
  }
  *(_BYTE *)(v13 + 29) = 0;
  *(_QWORD *)(v13 + 304) = Amd64GetEventSelectDef((__int16 *)a1);
  *(_DWORD *)(v13 + 316) = 1;
  *(_DWORD *)(v13 + 312) = *(unsigned __int8 *)(a1 + 7);
  *(_WORD *)(v13 + 32) = 1;
  *(_WORD *)(v13 + 34) = 32;
  *(_DWORD *)(v13 + 36) = 0;
  memset_0((void *)(v13 + 40), 0, 0x100uLL);
  RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v13 + 32), *(_WORD *)(v13 + 34), (struct _KAFFINITY_EX *)(a1 + 16));
  *(_QWORD *)(v13 + 296) = v9;
  v16 = HalpAcquireHighLevelLock(&HalpProfileSourceDescriptorListLock);
  if ( HalpInsertProfileSource(v13, v17, 51, &v22) )
  {
    ++HalpProfileSourceDescriptorCount;
    if ( a2 )
    {
      *a2 = *(_DWORD *)v13;
    }
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v16);
    return 0LL;
  }
  else
  {
    v18 = (_DWORD *)v22;
    v19 = -1073741823;
    if ( v22 && *(_QWORD *)(v22 + 304) == *(_QWORD *)(v13 + 304) )
    {
      RtlOrAffinityEx(
        (struct _KAFFINITY_EX *)(v22 + 32),
        (struct _KAFFINITY_EX *)(v13 + 32),
        (struct _KAFFINITY_EX *)(v22 + 32));
      if ( a2 )
      {
        *a2 = *v18;
      }
      v19 = 0;
    }
    HalpReleaseHighLevelLock(&HalpProfileSourceDescriptorListLock, v16);
    HalpMmAllocCtxFree(v20, *(_QWORD *)(v13 + 296));
    HalpMmAllocCtxFree(v21, v13);
    return v19;
  }
}
