/*
 * XREFs of ?_IsNeverDefault@CAssocShellElement@@IEAAHPEAUIQuerySource@@@Z @ 0x180004C40
 * Callers:
 *     ?_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z @ 0x180004998 (-_DefaultVerbSource@CAssocShellElement@@IEAAJPEAPEAUIQuerySource@@PEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

_BOOL8 __fastcall CAssocShellElement::_IsNeverDefault(CAssocShellElement *this, struct IQuerySource *a2)
{
  return (*(int (__fastcall **)(struct IQuerySource *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a2 + 56LL))(
           a2,
           0LL,
           L"NeverDefault") >= 0;
}
