/*
 * XREFs of SHInvokeCommandOnSelection @ 0x1804EEFDC
 * Callers:
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180136738 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_OnDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D340 (-_OnDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D590 (-_OnNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023D9F0 (-_OnPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSaveSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023DAB0 (-_OnSaveSearch@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?s_OnNewLibrary@CUsersLibrariesCommandProvider@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A1A00 (-s_OnNewLibrary@CUsersLibrariesCommandProvider@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindC.c)
 *     ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAB60 (-_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802C9F10 (-_OnUpdate@CBriefcaseViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?OnInvokeVerb@CSummaryPage@@UEAAJHPEBG@Z @ 0x18037D350 (-OnInvokeVerb@CSummaryPage@@UEAAJHPEBG@Z.c)
 *     ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049F820 (-Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     SHGetContextMenuOfSelection @ 0x1804EE670 (SHGetContextMenuOfSelection.c)
 */

__int64 __fastcall SHInvokeCommandOnSelection(IUnknown *punk, struct IShellItemArray *a2, char a3, __int64 a4)
{
  int v6; // ebx
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  HWND phwnd; // [rsp+38h] [rbp-10h] BYREF

  v9 = 0LL;
  v6 = SHGetContextMenuOfSelection(punk, a2, a3, &v9);
  if ( v6 >= 0 )
  {
    v7 = v9;
    GetWindowFromSite(punk, &phwnd);
    v6 = SHInvokeCommandOnContextMenu(phwnd, punk, v7, 0x4000000LL, a4);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v9);
  return (unsigned int)v6;
}
