/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 */

__int64 __fastcall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown **this,
        WCHAR *wParam,
        __int64 a3,
        __int64 a4,
        WCHAR *pszStr1)
{
  __int64 v5; // rdi
  unsigned int v7; // r14d
  CDesktopIconPropSheetPage **v10; // r14
  CDesktopIconPropSheetPage *v11; // rcx
  CDesktopIconPropSheetPage *v12; // rcx
  HWND Parent; // rax
  HWND v14; // rdx
  CDesktopIconPropSheetPage *v15; // rcx
  CDesktopIconPropSheetPage *v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h]
  int v19[10]; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+70h] [rbp+18h] BYREF

  v5 = 0LL;
  v7 = a3;
  switch ( (_DWORD)a3 )
  {
    case 2:
      if ( this[696] )
      {
        ReleaseActiveDesktop(&g_pActiveDesk);
        ReleaseActiveDesktop(&g_pActiveDeskAdv);
        IUnknown_SetSite(this[696], 0LL);
        CDesktopIconPropSheetPage::Release((CDesktopIconPropSheetPage *)this[696]);
      }
      break;
    case 0x15:
      goto LABEL_22;
    case 0x1A:
      v16 = (CDesktopIconPropSheetPage *)this[696];
      if ( v16 )
      {
        CDesktopIconPropSheetPage::OnSettingChange(v16, (HWND)wParam, pszStr1);
      }
      goto LABEL_22;
    case 0x4E:
      v15 = (CDesktopIconPropSheetPage *)this[696];
      if ( v15 )
      {
        CDesktopIconPropSheetPage::OnNotify(v15, (HWND)wParam, a4, (struct tagNMHDR *)pszStr1);
      }
      return (int)CBackPropSheetPage::_OnNotify((LPWSTR *)this, (struct tagNMHDR *)pszStr1);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      CBackPropSheetPage::_OnInitDialog((LPWSTR *)this, wParam);
      CBackPropSheetPage::_InitIconDialog((IUnknown *)this, v14);
      return 1LL;
    case 0x111:
      v10 = (CDesktopIconPropSheetPage **)(this + 696);
      v11 = (CDesktopIconPropSheetPage *)this[696];
      if ( v11 )
      {
        CDesktopIconPropSheetPage::OnCommand(v11, (HWND)wParam, a3, a4);
        v12 = *v10;
        v20 = 0;
        v19[0] = 0;
        if ( (int)CDesktopIconPropSheetPage::IsDirty(
                    v12,
                    (struct IPropertyBag *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)),
                    &v20,
                    v19) >= 0
          && (v20 || v19[0]) )
        {
          Parent = GetParent((HWND)wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      LODWORD(v18) = 1;
      SHPropagateMessage((__int64)wParam, v7, a4, (__int64)pszStr1, v18);
      return v5;
    default:
      return v5;
  }
  return v5;
}
