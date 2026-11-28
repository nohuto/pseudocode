/*
 * XREFs of ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180384C00
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180382BB8 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803831CC (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180384994 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803853C4 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 */

__int64 __fastcall CScopeDialog::_RemoveSelectedBasketItem(CScopeDialog *this)
{
  int updated; // esi
  HWND DlgItem; // rax
  HWND v4; // rax
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v10; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+5Ch] [rbp-14h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
              *((_QWORD *)this + 7),
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v8);
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 248LL))(
                v8,
                0xFFFFFFFFLL,
                &v12);
    if ( !updated )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 1);
      SetFocus(*((HWND *)this + 9));
      updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v8 + 48LL))(v8, v12, &pidl);
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(_QWORD, LPCITEMIDLIST, LPCITEMIDLIST *))(**((_QWORD **)this + 15) + 112LL))(
                    *((_QWORD *)this + 15),
                    pidl,
                    &pidlParent);
        if ( updated >= 0 )
        {
          updated = SHCreateItemWithParent(
                      pidlParent,
                      0LL,
                      pidl,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)SecuritySet);
          if ( updated >= 0 )
          {
            if ( (int)CScopeDialog::_FindTreeItem((IUnknown **)this, *(struct IShellItem **)SecuritySet, &v10) >= 0
              && (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 8), v10),
                  ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10),
                  updated >= 0)
              || (v11 = 0,
                  updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(this, *(IUnknown **)SecuritySet, &v11),
                  updated >= 0)
              && (updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, v11), updated >= 0) )
            {
              v4 = GetDlgItem(*((HWND *)this + 6), 264);
              EnableWindow(v4, 0);
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
          }
          CoTaskMemFree((LPVOID)pidlParent);
        }
        CoTaskMemFree((LPVOID)pidl);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)updated;
}
