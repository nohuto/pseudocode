/*
 * XREFs of SmmAcquireBlock
 * Callers:
 *     ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmAcquireBlock
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 *     SmmAcquireBlock
 *     SmmGetAnyFreeBlockFromPool
 *     SmmGetFreeBlockFromPool
 *     SmmReleaseBlock
 */

__int64 *__fastcall SmmAcquireBlock(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r15d
  char v7; // bp
  __int64 v8; // r12
  __int64 *result; // rax
  __int64 v10; // rbx
  __int64 *v11; // rdi
  __int64 *v12; // rdx
  __int64 v13; // r12
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 *v16; // r9
  unsigned __int64 v17; // rax
  __int64 v18; // r8

  v4 = a2;
  v7 = a3;
  v8 = a2;
  if ( a2 > *(_BYTE *)(a1 + 1348) )
  {
    WdLogSingleEntry4(3LL, a1, a2, (unsigned __int8)a3, a4);
    WdLogGlobalForLineNumber = 1088;
    return 0LL;
  }
  v10 = a1 + 24LL * a2;
  if ( !(_BYTE)a3 || (result = SmmGetFreeBlockFromPool((_QWORD *)(a1 + 24LL * a2), a2, a4)) == 0LL )
  {
    if ( *(_QWORD *)v10 != v10 && !v7 )
    {
      return SmmGetAnyFreeBlockFromPool((_QWORD *)v10);
    }
    LOBYTE(a3) = v7;
    v11 = (__int64 *)SmmAcquireBlock(a1, (unsigned int)(v4 + 1), a3, a4);
    if ( !v11 )
    {
      return 0LL;
    }
    v12 = (__int64 *)operator new(0x28uLL, 0x36737844u, POOL_FLAG_NON_PAGED);
    if ( !v12 )
    {
      _InterlockedIncrement(&dword_14016B81C);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1132;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate logical block",
        1132LL,
        0LL,
        0LL,
        0LL,
        0LL);
      SmmReleaseBlock(a1, v11);
      return 0LL;
    }
    v13 = v8 << 53;
    v14 = (v13 ^ (v11[4] ^ v13) & 0xF81FFFFFFFFFFFFFuLL) & 0xFFEFFFFFFFFFFFFFuLL;
    v11[4] = v14;
    v12[4] = (v13 ^ (((1LL << v4) + v14) ^ (v12[4] ^ ((1LL << v4) + v14)) & 0xFFF0000000000000uLL ^ v13) & 0xF81FFFFFFFFFFFFFuLL) & 0xFFEFFFFFFFFFFFFFuLL;
    v15 = *v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
    {
LABEL_22:
      __fastfail(3u);
    }
    *v12 = v15;
    v16 = v11;
    v12[1] = (__int64)v11;
    *(_QWORD *)(v15 + 8) = v12;
    *v11 = (__int64)v12;
    if ( v7 )
    {
      v17 = v12[4] & 0xFFFFFFFFFFFFFLL;
      if ( a4 < v17 || a4 >= (1LL << v4) + v17 )
      {
LABEL_20:
        v18 = *(_QWORD *)v10;
        if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
        {
          v12[3] = v10;
          v12[2] = v18;
          result = v16;
          *(_QWORD *)(v18 + 8) = v12 + 2;
          *(_QWORD *)v10 = v12 + 2;
          ++*(_DWORD *)(v10 + 16);
          return result;
        }
        goto LABEL_22;
      }
    }
    else if ( (*(_DWORD *)(a1 + 1344) & 1) == 0 )
    {
      goto LABEL_20;
    }
    v16 = v12;
    v12 = v11;
    goto LABEL_20;
  }
  return result;
}
