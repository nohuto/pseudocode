/*
 * XREFs of WheapInitializeErrorSource
 * Callers:
 *     WheaAddErrorSource
 *     WheapInitializeDeferredErrorSources
 *     WheapInitializeErrorSourceTable
 * Callees:
 *     ExAllocatePool2
 *     WheapCallErrorSourceCorrect
 *     WheapInitializeErrorRecordWrapper
 */

__int64 __fastcall WheapInitializeErrorSource(__int64 a1)
{
  unsigned int v1; // eax
  int v3; // edi
  int v4; // eax
  unsigned int v5; // edi
  PVOID Pool2; // rax
  PVOID v8; // r11
  unsigned int v9; // ebp
  __int64 i; // rsi

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 > 0x12 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)(a1 + 40) = v1;
  *(_DWORD *)(a1 + 36) = 1634035799;
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a1 + 120);
  if ( (int)WheapCallErrorSourceCorrect(a1) < 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)(a1 + 68) + 72;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 128);
  v4 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 28) = v4;
  v5 = (*(_DWORD *)(a1 + 120) * v3 + 175) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 32) = v5;
  if ( !v4 )
  {
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 * v4, 'aehW');
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = 0;
    for ( i = (__int64)Pool2; v9 < *(_DWORD *)(a1 + 28); ++v9 )
    {
      WheapInitializeErrorRecordWrapper(i, v5, a1);
      i += v5;
    }
    *(_QWORD *)(a1 + 48) = v8;
    return 0LL;
  }
  return 3221225626LL;
}
