/*
 * XREFs of ?Release@CLibraryBaseRibbonCommand@@UEAAKXZ @ 0x1800143F0
 * Callers:
 *     ?Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ @ 0x180172EE0 (-Release@CCopyMoveToMenuCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CLibraryBaseRibbonCommand::Release(CLibraryBaseRibbonCommand *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(CLibraryBaseRibbonCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
