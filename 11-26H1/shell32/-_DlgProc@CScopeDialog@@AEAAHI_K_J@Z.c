/*
 * XREFs of ?_DlgProc@CScopeDialog@@AEAAHI_K_J@Z @ 0x180451264
 * Callers:
 *     ?s_DlgProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180453B60 (-s_DlgProc@CScopeDialog@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     RemoveWindowSubclass @ 0x1800475C4 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AddPathToTree@CScopeDialog@@AEAAJXZ @ 0x1804508CC (-_AddPathToTree@CScopeDialog@@AEAAJXZ.c)
 *     ?_OnDestroyDlg@CScopeDialog@@AEAAXXZ @ 0x180452AEC (-_OnDestroyDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180452BC8 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180452F04 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x1804533DC (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::_DlgProc(HWND *this, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // edi
  HWND v9; // rax
  int WindowTextW; // ebp
  int v11; // esi
  HWND v12; // rax
  HWND v13; // rax
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rcx
  HWND v15; // rdx
  HWND DlgItem; // rax
  __int64 v18; // [rsp+40h] [rbp-48h] BYREF
  WCHAR String[4]; // [rsp+48h] [rbp-40h] BYREF

  v8 = 1;
  switch ( a2 )
  {
    case 2u:
      if ( ((_BYTE)this[11] & 0x20) == 0 )
      {
        DlgItem = GetDlgItem(this[6], 260);
        RemoveWindowSubclass(DlgItem, CScopeDialog::s_EditWndProc, 0x14uLL);
      }
      CScopeDialog::_OnDestroyDlg((CScopeDialog *)this);
      return v8;
    case 0x15u:
    case 0x1Au:
    case 0x4Eu:
LABEL_27:
      v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))this[8];
      v18 = 0LL;
      if ( v14 && (**v14)(v14, &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497, &v18) >= 0 )
      {
        v15 = this[6];
        *(_QWORD *)String = 0LL;
        (*(void (__fastcall **)(__int64, HWND, _QWORD, __int64, __int64, WCHAR *))(*(_QWORD *)v18 + 24LL))(
          v18,
          v15,
          a2,
          a3,
          a4,
          String);
        SetWindowLongPtrW(this[6], 0, *(LONG_PTR *)String);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return v8;
    case 0x110u:
      CScopeDialog::_OnInitDlg((CScopeDialog *)this);
      return v8;
  }
  if ( a2 != 273 )
  {
    if ( a2 != 785 )
      return 0;
    goto LABEL_27;
  }
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
      return EndDialog(this[6], 1LL);
    case 2u:
      *((_DWORD *)this + 42) = -2147467260;
      return EndDialog(this[6], 1LL);
    case 0x103u:
      CScopeDialog::_AddPathToTree((CScopeDialog *)this);
      return v8;
    case 0x104u:
      goto LABEL_16;
    case 0x108u:
      CScopeDialog::_RemoveSelectedBasketItem((CScopeDialog *)this);
      return v8;
    case 0x109u:
      CScopeDialog::_RemoveAll((CScopeDialog *)this);
LABEL_16:
      if ( ((_BYTE)this[11] & 0x20) == 0 && WORD1(a3) == 768 )
      {
        v9 = GetDlgItem(this[6], 260);
        WindowTextW = GetWindowTextW(v9, String, 2);
        v11 = WindowTextW > 0;
        if ( v11 != *((_DWORD *)this + 43) )
        {
          v12 = GetDlgItem(this[6], 259);
          EnableWindow(v12, v11);
          if ( WindowTextW > 0 )
          {
            SendMessageW(this[6], 0x401u, 0x103uLL, 0LL);
            v13 = GetDlgItem(this[6], 1);
            SendMessageW(v13, 0xF4u, 0LL, 1LL);
          }
          *((_DWORD *)this + 43) = v11;
        }
      }
      break;
  }
  return v8;
}
