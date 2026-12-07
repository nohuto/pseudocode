/*
 * XREFs of CmpPrepareForSubtreeInvalidationWorker
 * Callers:
 *     CmpPrepareForSubtreeInvalidation
 * Callees:
 *     CmpTryAcquireKcbIXLocks
 */

__int64 __fastcall CmpPrepareForSubtreeInvalidationWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 24) & 4) != 0 || (*(_DWORD *)(a1 + 8) & 0x80u) == 0 )
  {
    v4 = CmpTryAcquireKcbIXLocks(a1, 1, a3, *(unsigned int **)(a2 + 16));
    result = 0LL;
    if ( v4 == -1073741267 )
    {
      ++*(_DWORD *)(a2 + 8);
    }
    else if ( v4 < 0 )
    {
      *(_DWORD *)a2 = v4;
      return 1LL;
    }
  }
  else
  {
    ++*(_DWORD *)(a2 + 4);
    return 0LL;
  }
  return result;
}
