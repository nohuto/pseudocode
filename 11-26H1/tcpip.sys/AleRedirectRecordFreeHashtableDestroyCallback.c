/*
 * XREFs of AleRedirectRecordFreeHashtableDestroyCallback
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference
 */

__int64 __fastcall AleRedirectRecordFreeHashtableDestroyCallback(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 24) = 0;
  return AleRedirectRecordDereference(v1 - 16);
}
