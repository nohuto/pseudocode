/*
 * XREFs of CcUnregisterExternalCache
 * Callers:
 *     <none>
 * Callees:
 *     CcDeductDirtyPagesFromExternalCache
 *     CcRemoveExternalCache
 *     ExFreePoolWithTag
 */

void __fastcall CcUnregisterExternalCache(_QWORD *P)
{
  CcRemoveExternalCache(P);
  CcDeductDirtyPagesFromExternalCache((__int64)P, P[1]);
  ExFreePoolWithTag(P, 'CEcC');
}
