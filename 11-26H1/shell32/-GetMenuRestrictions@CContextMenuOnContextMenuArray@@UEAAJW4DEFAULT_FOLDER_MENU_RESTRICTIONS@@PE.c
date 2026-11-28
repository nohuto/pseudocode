/*
 * XREFs of ?GetMenuRestrictions@CContextMenuOnContextMenuArray@@UEAAJW4DEFAULT_FOLDER_MENU_RESTRICTIONS@@PEAW42@@Z @ 0x1805379C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetMenuRestrictions(
        CContextMenuOnContextMenuArray *this,
        unsigned int a2,
        enum DEFAULT_FOLDER_MENU_RESTRICTIONS *a3)
{
  __int64 v3; // rbx
  int (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rcx
  enum DEFAULT_FOLDER_MENU_RESTRICTIONS v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  for ( *a3 = DFMR_DEFAULT; (unsigned int)v3 < *((_DWORD *)this + 6); v3 = (unsigned int)(v3 + 1) )
  {
    v7 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + v3 + 7);
    v10 = 0LL;
    if ( (**v7)(v7, &GUID_7690aa79_f8fc_4615_a327_36f7d18f5d91, &v10) >= 0 )
    {
      v9 = DFMR_DEFAULT;
      if ( (*(int (__fastcall **)(__int64, _QWORD, enum DEFAULT_FOLDER_MENU_RESTRICTIONS *))(*(_QWORD *)v10 + 40LL))(
             v10,
             a2,
             &v9) >= 0 )
      {
        if ( (_DWORD)v3 )
          *a3 &= v9;
        else
          *a3 = v9;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return 0LL;
}
