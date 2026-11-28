/*
 * XREFs of AleRedirectRecordFreeHashtableDestroyCallback @ 0x1400AFA40
 * Callers:
 *     <none>
 * Callees:
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 */

__int64 __fastcall AleRedirectRecordFreeHashtableDestroyCallback(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  *(_BYTE *)(v1 + 24) = 0;
  return AleRedirectRecordDereference(v1 - 16);
}
