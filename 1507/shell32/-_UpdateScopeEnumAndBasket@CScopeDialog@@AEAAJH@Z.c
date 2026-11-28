/*
 * XREFs of ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803853C4
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180384744 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180384C00 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ApplyCurrentScope@CScopeDialog@@AEAAJXZ @ 0x1803820CC (-_ApplyCurrentScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x180384FF4 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CScopeDialog::_UpdateScopeEnumAndBasket(CScopeDialog *this, int a2)
{
  __int64 v2; // rdi
  int updated; // ebp
  int *v6; // rax
  int v7; // ecx
  bool v8; // zf
  BOOL v9; // ebx
  HWND DlgItem; // rax
  BOOL v11; // ebx
  HWND v12; // rax
  IUnknown *punk; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 19);
  *((_DWORD *)this + 28) = 1;
  updated = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v2 + 64LL))(
              v2,
              0LL,
              &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
              &punk);
  if ( updated >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 18, punk);
    if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18), &v15) >= 0 )
    {
      v6 = (int *)*((_QWORD *)this + 20);
      if ( v6 )
        v7 = *v6;
      else
        v7 = 0;
      v8 = v7 + v15 == 0;
      v15 += v7;
      v9 = !v8;
      DlgItem = GetDlgItem(*((HWND *)this + 6), 1);
      EnableWindow(DlgItem, v9);
      v11 = v15 != 0;
      v12 = GetDlgItem(*((HWND *)this + 6), 265);
      EnableWindow(v12, v11);
    }
    if ( a2 )
    {
      updated = CScopeDialog::_ApplyCurrentScope(this);
      if ( updated >= 0 )
        updated = CScopeDialog::_UpdateBasket(this);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)updated;
}
