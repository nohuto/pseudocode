/*
 * XREFs of ?GetCurrentPropertyKey@CDefView@@UEAAJPEAU_tagpropertykey@@@Z @ 0x1802757F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::GetCurrentPropertyKey(CDefView *this, struct _tagpropertykey *a2)
{
  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, _QWORD))(**((_QWORD **)this + 142) + 24LL))(
    *((_QWORD *)this + 142),
    a2,
    0LL);
  return 0LL;
}
