/*
 * XREFs of ?Invoke@CItemCommandBase@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180471FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemCommandBase::Invoke(CItemCommandBase *this, struct Windows::UI::Popups::IUICommand *a2)
{
  (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 1) + 72LL))((char *)this - 8, 0LL);
  return 0LL;
}
