/*
 * XREFs of MiUpdateReserveClusterInfo
 * Callers:
 *     MiFinishPageFileExtension
 *     MiInsertPageFileInList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUpdateReserveClusterInfo(__int64 a1, signed __int32 *a2, int a3)
{
  if ( a2 )
  {
    return (unsigned int)_InterlockedCompareExchange(
                           (volatile signed __int32 *)(a1 + 1016),
                           a3 ^ (a3 ^ *a2) & 0xFFFFFC00,
                           *a2);
  }
  else
  {
    return (unsigned int)_InterlockedExchange(
                           (volatile __int32 *)(a1 + 1016),
                           ((*(_DWORD *)(a1 + 1016) & 0xFFFFFC00) + 1024) | 0x200);
  }
}
