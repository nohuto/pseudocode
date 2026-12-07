/*
 * XREFs of UnlockQueue
 * Callers:
 *     <none>
 * Callees:
 *     FreeQueue
 */

void __fastcall UnlockQueue(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 560))-- == 1 && (*(_DWORD *)(a1 + 556) & 0x4000000) != 0 )
  {
    FreeQueue((char *)a1, a2, a3);
  }
}
