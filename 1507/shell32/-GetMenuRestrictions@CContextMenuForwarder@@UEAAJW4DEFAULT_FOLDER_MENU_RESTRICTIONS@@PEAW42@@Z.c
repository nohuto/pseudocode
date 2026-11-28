/*
 * XREFs of ?GetMenuRestrictions@CContextMenuForwarder@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z @ 0x18035A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuForwarder::GetMenuRestrictions(
        CContextMenuForwarder *this,
        unsigned int a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  __int64 v3; // rdi

  *a3 = DFMR_DEFAULT;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_QWORD *)v3 + 40LL))(
             *((_QWORD *)this + 10),
             a2,
             a3);
  else
    return 2147500037LL;
}
