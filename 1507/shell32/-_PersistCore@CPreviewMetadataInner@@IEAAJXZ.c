/*
 * XREFs of ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1803D9FFC
 * Callers:
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x1803D9FB8 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x1803DA640 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800B64F0 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHFileOperationEx @ 0x18020DF98 (SHFileOperationEx.c)
 */

__int64 __fastcall CPreviewMetadataInner::_PersistCore(IUnknown **this)
{
  __int64 *v2; // r15
  int v3; // esi
  int v4; // r12d
  IUnknown *v5; // rcx
  HWND v6; // r13
  __int64 v7; // r14
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  HWND hWnd; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_CommitChange_Start);
  v2 = (__int64 *)(this + 29);
  v3 = 0;
  if ( this[29] )
  {
    v4 = 0;
    if ( this[35] )
    {
      v4 = 1;
      DUI_GetElementRootHWND((struct DirectUI::Element *)this, &hWnd);
      v5 = this[26];
      ppvOut = 0LL;
      IUnknown_QueryService(v5, (const GUID *const)&SID_STopWindow, &GUID_000214e2_0000_0000_c000_000000000046, &ppvOut);
      if ( ppvOut )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 0LL);
      v6 = hWnd;
      EnableWindow(hWnd, 0);
      v7 = (__int64)this[35];
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
      v3 = SHFileOperationEx(6u, v7, *v2, 0LL, 0x40u, (__int64)v6, 0LL);
      if ( v3 >= 0
        && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 56LL))(v7, &v12) >= 0
        && v12 > 0x64
        && IUnknown_QueryService(this[26], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, (void **)&hWnd) >= 0 )
      {
        if ( SHGetIDListFromObject((IUnknown *)hWnd, &ppidl) >= 0 )
        {
          SHChangeNotify(4096, 0, ppidl, 0LL);
          CoTaskMemFree(ppidl);
        }
        (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      EnableWindow(v6, 1);
      if ( ppvOut )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, 1LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else if ( this[36] )
    {
      v3 = PSApplyPropertiesToPropertyStore();
    }
    SafeRelease<IShellFolder3>(v2);
    if ( v4 )
      SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &PreviewPane_CommitChange_Stop);
  return (unsigned int)v3;
}
