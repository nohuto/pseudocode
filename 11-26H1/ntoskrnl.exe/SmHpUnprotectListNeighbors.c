/*
 * XREFs of SmHpUnprotectListNeighbors
 * Callers:
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 * Callees:
 *     ExProtectPoolEx
 *     rapidhash_internal
 *     SmHpBufferProtectEx
 *     SmPrepareForFatalHeapCorruption
 */

_UNKNOWN **__fastcall SmHpUnprotectListNeighbors(__int64 a1, __int64 a2, _QWORD *a3)
{
  _UNKNOWN **result; // rax
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rbp
  __int64 v11; // rdx
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // r8d
  void *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // r8d
  void *v24; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp+18h] BYREF

  result = &retaddr;
  if ( a3 )
  {
    if ( *a3 != a2 )
    {
      v7 = *(_DWORD *)(*a3 + 16LL);
      _BitScanReverse((unsigned int *)&v8, v7);
      BugCheckParameter4 = 0LL;
      v9 = 2LL * (v7 ^ (1 << v8));
      v10 = *(_QWORD *)(a1 + 8 * v8);
      if ( *(_DWORD *)(v10 + 16LL * (v7 ^ (1 << v8)) + 12) )
      {
        v19 = rapidhash_internal(*(unsigned __int8 **)(v10 + 16LL * (v7 ^ (1 << v8))), 0x1000uLL, 0LL);
        v20 = *(_DWORD *)(v10 + 8 * v9 + 12);
        v21 = *(void **)(v10 + 8 * v9);
        if ( !v19 )
        {
          v19 = 1;
        }
        if ( v19 != v20 )
        {
          SmPrepareForFatalHeapCorruption(v21, (__int64)&BugCheckParameter4, v20, v19, (__int64 *)&BugCheckParameter4);
          KeBugCheckEx(0x1C7u, 0LL, *(_QWORD *)(v10 + 8 * v9), *(unsigned int *)(v10 + 8 * v9 + 12), BugCheckParameter4);
        }
        result = (_UNKNOWN **)ExProtectPoolEx((unsigned __int64)v21, *(_QWORD *)(v10 + 8 * v9), 4096LL, 4u);
        *(_DWORD *)(v10 + 8 * v9 + 12) = 0;
      }
    }
    v11 = a3[1];
    if ( v11 != a2 )
    {
      v12 = *(_DWORD *)(v11 + 16);
      _BitScanReverse((unsigned int *)&v13, v12);
      BugCheckParameter4 = 0LL;
      v14 = 2LL * (v12 ^ (1 << v13));
      v15 = *(_QWORD *)(a1 + 8 * v13);
      if ( *(_DWORD *)(v15 + 16LL * (v12 ^ (1 << v13)) + 12) )
      {
        v22 = rapidhash_internal(*(unsigned __int8 **)(v15 + 16LL * (v12 ^ (1 << v13))), 0x1000uLL, 0LL);
        v23 = *(_DWORD *)(v15 + 8 * v14 + 12);
        v24 = *(void **)(v15 + 8 * v14);
        if ( !v22 )
        {
          v22 = 1;
        }
        if ( v22 != v23 )
        {
          SmPrepareForFatalHeapCorruption(v24, (__int64)&BugCheckParameter4, v23, v22, (__int64 *)&BugCheckParameter4);
          KeBugCheckEx(
            0x1C7u,
            0LL,
            *(_QWORD *)(v15 + 8 * v14),
            *(unsigned int *)(v15 + 8 * v14 + 12),
            BugCheckParameter4);
        }
        result = (_UNKNOWN **)ExProtectPoolEx((unsigned __int64)v24, *(_QWORD *)(v15 + 8 * v14), 4096LL, 4u);
        *(_DWORD *)(v15 + 8 * v14 + 12) = 0;
      }
    }
  }
  else
  {
    v16 = *(_QWORD *)(a2 + 8);
    LODWORD(BugCheckParameter4) = 0;
    v17 = *(_DWORD *)(v16 + 16);
    _BitScanReverse((unsigned int *)&v18, v17);
    return (_UNKNOWN **)SmHpBufferProtectEx(v18, *(_QWORD *)(a1 + 8 * v18) + 16LL * ((1 << v18) ^ v17), 1, 0);
  }
  return result;
}
