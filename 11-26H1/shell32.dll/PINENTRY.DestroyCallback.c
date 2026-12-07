/*
 * XREFs of ?DestroyCallback@PINENTRY@@SAHPEAV1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destruct@PINENTRY@@QEAAXXZ
 */

__int64 __fastcall PINENTRY::DestroyCallback(PINENTRY *p, void *pData)
{
  PINENTRY::Destruct(p);
  return 1LL;
}
