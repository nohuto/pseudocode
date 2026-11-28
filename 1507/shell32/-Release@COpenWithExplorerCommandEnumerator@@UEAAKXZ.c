/*
 * XREFs of ?Release@COpenWithExplorerCommandEnumerator@@UEAAKXZ @ 0x18023A3E0
 * Callers:
 *     ?Release@CExplorerCommandBase@@WBA@EAAKXZ @ 0x1801670E0 (-Release@CExplorerCommandBase@@WBA@EAAKXZ.c)
 *     ?Release@CPropertyStoreUndoUnit@@W7EAAKXZ @ 0x180167850 (-Release@CPropertyStoreUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ @ 0x1802DC290 (-Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommandEnumerator::Release(COpenWithExplorerCommandEnumerator *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenWithExplorerCommandEnumerator *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
