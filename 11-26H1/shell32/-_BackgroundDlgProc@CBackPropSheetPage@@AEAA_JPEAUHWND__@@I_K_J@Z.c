/*
 * XREFs of ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18050F190
 * Callers:
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18050E4A0 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804F24E0 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804F8524 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z @ 0x1804F88D0 (-OnNotify@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_KPEAUtagNMHDR@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804F8A4C (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?Release@CDesktopIconPropSheetPage@@UEAAKXZ @ 0x1804F8B30 (-Release@CDesktopIconPropSheetPage@@UEAAKXZ.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x18050EDE0 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18050FA4C (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051009C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1805101EC (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_BackgroundDlgProc(
        IUnknown **this,
        HWND wParam,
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
  int v18[10]; // [rsp+30h] [rbp-28h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF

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
        CDesktopIconPropSheetPage::OnSettingChange(v16, wParam, pszStr1);
      goto LABEL_22;
    case 0x4E:
      v15 = (CDesktopIconPropSheetPage *)this[696];
      if ( v15 )
        CDesktopIconPropSheetPage::OnNotify(v15, wParam, a4, (struct tagNMHDR *)pszStr1);
      return (int)CBackPropSheetPage::_OnNotify((CBackPropSheetPage *)this, (struct tagNMHDR *)pszStr1);
    case 0x7E:
      goto LABEL_22;
    case 0x110:
      CBackPropSheetPage::_OnInitDialog((CBackPropSheetPage *)this, wParam);
      CBackPropSheetPage::_InitIconDialog((IUnknown *)this, v14);
      return 1LL;
    case 0x111:
      v10 = (CDesktopIconPropSheetPage **)(this + 696);
      v11 = (CDesktopIconPropSheetPage *)this[696];
      if ( v11 )
      {
        CDesktopIconPropSheetPage::OnCommand(v11, wParam, a3, a4);
        v12 = *v10;
        v19 = 0;
        v18[0] = 0;
        if ( (int)CDesktopIconPropSheetPage::IsDirty(
                    v12,
                    (struct IPropertyBag *)((unsigned __int64)(this + 6) & -(__int64)(this != 0LL)),
                    &v19,
                    v18) >= 0
          && (v19 || v18[0]) )
        {
          Parent = GetParent(wParam);
          SendMessageW(Parent, 0x468u, (WPARAM)wParam, 0LL);
        }
      }
      break;
    case 0x30F:
    case 0x311:
LABEL_22:
      v5 = 1LL;
      SHPropagateMessage(wParam, v7, a4, pszStr1, 1);
      return v5;
    default:
      return v5;
  }
  return v5;
}
