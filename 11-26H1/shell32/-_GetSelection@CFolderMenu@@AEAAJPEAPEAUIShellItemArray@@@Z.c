/*
 * XREFs of ?_GetSelection@CFolderMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18046F0C0
 * Callers:
 *     ?InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18046DF20 (-InvokeCommand@CFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18046E260 (-QueryContextMenu@CFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFolderMenu::_GetSelection(CFolderMenu *this, struct IShellItemArray **a2)
{
  _QWORD *v2; // rbx

  v2 = (_QWORD *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
    STORAGE_SHCreateShellItemArrayFromDataObject(*((_QWORD *)this + 9), &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v2);
  if ( *v2 )
    return (**(__int64 (__fastcall ***)(_QWORD, GUID *, struct IShellItemArray **))*v2)(
             *v2,
             &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
             a2);
  else
    return GetSelectionFromSite(*((_QWORD *)this + 1), a2);
}
