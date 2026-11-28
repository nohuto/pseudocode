/*
 * XREFs of ?OnApply@CBackPropSheetPage@@UEAAJW4tagPropPageOnApply@@@Z @ 0x1804C1740
 * Callers:
 *     <none>
 * Callees:
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z @ 0x1804ADB48 (-AreEditAndDisplaySchemesDifferent@@YAHPEAUIActiveDesktop@@@Z.c)
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804B2CA4 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B3A3C (-_MergeDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804B3B38 (-_MergeIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C32D4 (-_SaveDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804C34F8 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::OnApply(__int64 a1, unsigned int a2)
{
  struct IPropertyBag *v2; // rsi
  int v5; // ebx
  WCHAR *v6; // rdi
  struct IPropertyBag *v7; // rbx
  CDesktopIconPropSheetPage *v8; // rcx

  v2 = 0LL;
  v5 = 0;
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 5424) )
    {
      (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
        g_pActiveDesk,
        *(_QWORD *)(a1 + 5440),
        0LL);
      if ( (*(int (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
             g_pActiveDesk,
             g_dwApplyFlags) < 0 )
      {
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD, _QWORD))(*(_QWORD *)g_pActiveDesk + 40LL))(
          g_pActiveDesk,
          *(_QWORD *)(a1 + 5464),
          0LL);
        (*(void (__fastcall **)(struct IActiveDesktop *, _QWORD))(*(_QWORD *)g_pActiveDesk + 24LL))(
          g_pActiveDesk,
          g_dwApplyFlags);
      }
      else
      {
        g_pfn_Str_SetPtrW((LPWSTR *)(a1 + 5464), *(LPCWSTR *)(a1 + 5440));
      }
    }
    v6 = *(WCHAR **)(a1 + 5528);
    if ( v6 )
    {
      v7 = (struct IPropertyBag *)(a1 + 8);
      if ( a1 == 40 )
        v7 = 0LL;
      if ( AreEditAndDisplaySchemesDifferent((struct IActiveDesktop *)a1) )
        g_dwApplyFlags |= 8u;
      CDesktopIconPropSheetPage::_MergeIconState(v6, v7);
      CDesktopIconPropSheetPage::_MergeDeskIconState((CDesktopIconPropSheetPage *)v6, v7);
    }
    v5 = CBackPropSheetPage::_SaveIconState(a1 - 40, a2);
    if ( v5 >= 0 )
    {
      v5 = CBackPropSheetPage::_SaveDesktopOptionsState((CBackPropSheetPage *)(a1 - 40));
      if ( v5 >= 0 )
      {
        v8 = *(CDesktopIconPropSheetPage **)(a1 + 5528);
        if ( v8 )
        {
          if ( a1 != 40 )
            v2 = (struct IPropertyBag *)(a1 + 8);
          CDesktopIconPropSheetPage::LoadState(v8, v2);
        }
      }
    }
    SetWindowLongPtrW(*(HWND *)(a1 + 5408), 0, 0LL);
  }
  return (unsigned int)v5;
}
