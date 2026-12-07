/*
 * XREFs of AlpcHandleDataDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     ObReleaseDuplicateInfo
 */

__int64 __fastcall AlpcHandleDataDestroyProcedure(__int64 a1)
{
  unsigned int v1; // esi
  __int64 i; // rbx

  v1 = *(_DWORD *)(a1 + 4);
  for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
  {
    if ( !*(_QWORD *)(a1 + 48 * i + 24) )
    {
      break;
    }
    ObReleaseDuplicateInfo(a1 + ((48 * i) | 8));
  }
  return 0LL;
}
