/*
 * XREFs of ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z
 *     ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z
 */

__int64 __fastcall CBackPropSheetPage::_InitIconDialog(IUnknown *punkSite, HWND a2)
{
  unsigned int State; // esi
  CObjectWithSite *v4; // rcx
  __int64 v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rdi
  struct IUnknownVtbl *v7; // rbp
  struct IActiveDesktop *v8; // rdx
  struct IActiveDesktop *v9; // rcx

  State = -2147024882;
  v4 = (CObjectWithSite *)operator new(0x1508uLL);
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite(v4);
    *(_DWORD *)(v5 + 5368) = -1;
    *(_QWORD *)v5 = &CDesktopIconPropSheetPage::`vftable';
    *(_DWORD *)(v5 + 5376) = 1;
    *(_DWORD *)(v5 + 5264) = 0;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 5272) = 0LL;
    *(_QWORD *)(v5 + 5280) = 0LL;
    *(_DWORD *)(v5 + 5364) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  punkSite[696].lpVtbl = (struct IUnknownVtbl *)v5;
  if ( v5 )
  {
    IUnknown_SetSite((IUnknown *)v5, punkSite);
    lpVtbl = punkSite[696].lpVtbl;
    v7 = punkSite[681].lpVtbl;
    GetActiveDesktop(&g_pActiveDesk);
    GetActiveDesktop(&g_pActiveDeskAdv);
    ActiveDesktop_CopyState(v9, v8);
    State = CDesktopIconPropSheetPage::LoadState(
              (CDesktopIconPropSheetPage *)lpVtbl,
              (struct IPropertyBag *)((unsigned __int64)&punkSite[6] & -(__int64)(punkSite != 0LL)));
    if ( g_pActiveDeskAdv )
    {
      HIDWORD(lpVtbl[223].Release) = 0;
      CDesktopIconPropSheetPage::_CreateListView((CDesktopIconPropSheetPage *)lpVtbl, (HWND)v7);
      CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI((CDesktopIconPropSheetPage *)lpVtbl, (HWND)v7);
    }
  }
  return State;
}
