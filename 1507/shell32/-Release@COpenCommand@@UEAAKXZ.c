/*
 * XREFs of ?Release@COpenCommand@@UEAAKXZ @ 0x180014190
 * Callers:
 *     ?Release@COpenCommand@@WBA@EAAKXZ @ 0x180167100 (-Release@COpenCommand@@WBA@EAAKXZ.c)
 *     ?Release@COpenCommand@@WBI@EAAKXZ @ 0x180167110 (-Release@COpenCommand@@WBI@EAAKXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall COpenCommand::Release(COpenCommand *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(COpenCommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
