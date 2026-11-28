/*
 * XREFs of ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180384744
 * Callers:
 *     ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180382BB8 (-_DlgProc@CScopeDialog@@AEAAHI_K_J@Z.c)
 * Callees:
 *     SHCreateItemWithParent @ 0x1800494B0 (SHCreateItemWithParent.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803831CC (-_FindTreeItem@CScopeDialog@@AEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180384994 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180384FF4 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803853C4 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 */

__int64 __fastcall CScopeDialog::_RemoveAll(CScopeDialog *this)
{
  int updated; // esi
  HWND DlgItem; // rax
  HWND v4; // rax
  HWND v5; // rax
  unsigned int v6; // r15d
  LPCITEMIDLIST pidl; // [rsp+30h] [rbp-40h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h] BYREF
  LPCITEMIDLIST pidlParent; // [rsp+48h] [rbp-28h] BYREF
  struct IShellItem *v12; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+5Ch] [rbp-14h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)this + 7) + 136LL))(
              *((_QWORD *)this + 7),
              &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
              &v10);
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, 2LL, &v13);
    if ( updated >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(DlgItem, 0);
      v4 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v4, 0);
      v5 = GetDlgItem(*((HWND *)this + 6), 264);
      EnableWindow(v5, 0);
      SetFocus(*((HWND *)this + 9));
      v6 = v13;
      while ( (--v6 & 0x80000000) == 0 )
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCITEMIDLIST *))(*(_QWORD *)v10 + 48LL))(v10, v6, &pidl);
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
              if ( (int)CScopeDialog::_FindTreeItem((IUnknown **)this, *(struct IShellItem **)SecuritySet, &v12) < 0
                || (updated = CScopeDialog::OnBeforeStateImageChange((CScopeDialog *)((char *)this + 8), v12),
                    ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12),
                    updated < 0) )
              {
                updated = CScopeDialog::_RemoveItemFromDataObjectsAndBasket(
                            this,
                            *(struct IShellItem **)SecuritySet,
                            &v14);
                if ( updated >= 0 )
                  updated = CScopeDialog::_UpdateScopeEnumAndBasket(this, 0);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
            }
            CoTaskMemFree((LPVOID)pidlParent);
          }
          CoTaskMemFree((LPVOID)pidl);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( updated >= 0 )
      CScopeDialog::_UpdateBasket(this);
  }
  return (unsigned int)updated;
}
