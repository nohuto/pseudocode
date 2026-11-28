/*
 * XREFs of ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1802DC290
 * Callers:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ @ 0x180167170 (-Release@CExplorerCommandOverCommandStoreVerbList@@WBA@EAAKXZ.c)
 *     ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180167180 (-Release@CRemoveMediaServerCommand@@WFA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Release(COpenWithExplorerCommandEnumerator *this)
{
  return COpenWithExplorerCommandEnumerator::Release(this);
}
