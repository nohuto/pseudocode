/*
 * XREFs of ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800B60C8
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18001EB70 (Def_ArePasteEffectsAvailable.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180071640 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x18023B0B4 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278AB0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18027A1F0 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18028611C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x18041FDE0 (-_EnsureRealizedBatch@CListViewHost@@AEAAJPEAV-$CDPARelease@UIItem@@V-$CTContainer_PolicyRelease.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B61B8 (-InternalRelease@-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B6210 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x18014C320 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

CAutoWaitCursor *__fastcall CAutoWaitCursor::CAutoWaitCursor(CAutoWaitCursor *this, struct IUnknown *a2)
{
  HCURSOR CursorW; // rax
  __int64 (__fastcall *v6)(void *, _QWORD); // rsi
  int v7; // eax
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(a2, &IID_IWaitCursorManager, &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222, &ppvOut) < 0
    || ((v6 = *(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL),
         (char *)v6 != (char *)CWaitCursorManager::Start)
      ? (v7 = v6(ppvOut, 0LL))
      : (v7 = CWaitCursorManager::Start(ppvOut, 0LL)),
        v7 < 0) )
  {
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    *((_QWORD *)this + 1) = SetCursor(CursorW);
  }
  else
  {
    Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=(this, &ppvOut);
  }
  Microsoft::WRL::ComPtr<IWaitCursorManager>::InternalRelease(&ppvOut);
  return this;
}
