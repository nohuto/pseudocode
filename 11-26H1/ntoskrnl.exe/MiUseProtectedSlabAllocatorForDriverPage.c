/*
 * XREFs of MiUseProtectedSlabAllocatorForDriverPage
 * Callers:
 *     MiAllocateDriverPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUseProtectedSlabAllocatorForDriverPage(__int64 a1, char a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 1LL;
  if ( (MiFlags & 0x20000) != 0 && (*(_DWORD *)(a1 + 4) & 8) != 0 && (a2 & 2) != 0 )
  {
    *a3 = 0;
  }
  else
  {
    *a3 = 9;
    return 0LL;
  }
  return result;
}
