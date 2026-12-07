/*
 * XREFs of ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 * Callers:
 *     ?_OnPlayMusic@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 *     ?_OnSlideShow@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?Execute@CPlayExecute@@UEAAJXZ
 * Callees:
 *     ?Fire_ExplorerTelemetryFromSiteWithShellItemArray@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItemArray@@@Z
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?InvokeVerbsFromWalkingItems@@YAJPEAUIUnknown@@PEAUHWND__@@W4WALK_CB_FLAGS@@PEBDK0W4NAMESPACEWALKFLAG@@@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _OnPlay(
        IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int a4,
        const CHAR *pszStr1,
        __int64 a6,
        int a7,
        int a8)
{
  BOOL v11; // esi
  int v12; // ebx
  __int64 v14; // [rsp+20h] [rbp-40h]
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v17; // [rsp+50h] [rbp-10h] BYREF

  v11 = !pszStr1 || StrCmpICA(pszStr1, "slideshow");
  if ( a7 )
  {
    Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a7, a3, a2);
  }
  v17 = 0;
  if ( a2 && (int)IShellItemArray_GetEstimatedCount(a2, &v17) >= 0 && v17 )
  {
    ppvOut = 0LL;
    GetWindowFromSite(a1, (HWND *)&ppvOut);
    return (unsigned int)InvokeVerbsFromWalkingItems(
                           (__int64)a2,
                           (HWND)ppvOut,
                           a4,
                           pszStr1,
                           v14,
                           (struct IUnknown *)((unsigned __int64)a1 & -(__int64)v11),
                           a8);
  }
  else
  {
    ppvOut = 0LL;
    v12 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v12 >= 0 )
    {
      phwnd = 0LL;
      GetWindowFromSite(a1, &phwnd);
      v12 = InvokeVerbsFromWalkingItems(
              (__int64)ppvOut,
              phwnd,
              a4,
              pszStr1,
              v14,
              (struct IUnknown *)((unsigned __int64)a1 & -(__int64)v11),
              a8);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v12;
}
