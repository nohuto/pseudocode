/*
 * XREFs of ?SetMenuRestrictions@CContextMenuOnContextMenuArray@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@@Z @ 0x1804ECBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::SetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2)
{
  __int64 i; // rsi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + i + 7))(
           *((_QWORD *)this + i + 7),
           &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91,
           &v6) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 32LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return 0LL;
}
