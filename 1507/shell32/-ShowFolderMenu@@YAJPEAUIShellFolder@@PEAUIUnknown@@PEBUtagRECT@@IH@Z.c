/*
 * XREFs of ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x18034B438
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800BDB20 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DoAction@CSplitButton@@AEAAXH@Z @ 0x18035E888 (-_DoAction@CSplitButton@@AEAAXH@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18034A8D8 (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x18034B1F0 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z @ 0x18034BDDC (-_CreateWindowForContextMenu@@YAPEAUHWND__@@PEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall ShowFolderMenu(struct IShellFolder *a1, IUnknown *punkSite, LPCRECT lprc, int a4, int a5)
{
  HWND WindowForContextMenu; // r15
  int Instance; // esi
  int SystemMetrics; // edi
  LONG right; // ebx
  HMONITOR v13; // rax
  const struct _GUID *SecuritySet; // [rsp+20h] [rbp-51h]
  LONG_PTR dwNewLong; // [rsp+40h] [rbp-31h] BYREF
  struct tagTPMPARAMS v17; // [rsp+48h] [rbp-29h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-11h] BYREF

  WindowForContextMenu = _CreateWindowForContextMenu(0LL);
  if ( WindowForContextMenu || (Instance = ResultFromKnownLastError(), Instance >= 0) )
  {
    Instance = CFolderMenu::CreateInstance(a1, a4, a5, WindowForContextMenu, SecuritySet, (void **)&dwNewLong);
    if ( Instance >= 0 )
    {
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 8LL))(dwNewLong);
      SetWindowLongPtrW(WindowForContextMenu, 0, dwNewLong);
      IUnknown_SetSite((IUnknown *)dwNewLong, punkSite);
      CopyRect(&v17.rcExclude, lprc);
      v17.cbSize = 20;
      SystemMetrics = GetSystemMetrics(40);
      if ( (unsigned int)IsBiDiLocalizedSystemEx() || SystemMetrics )
        right = lprc->right;
      else
        right = lprc->left;
      v13 = MonitorFromRect(lprc, 2u);
      mi.cbSize = 40;
      if ( GetMonitorInfoW(v13, &mi) )
      {
        if ( right >= mi.rcMonitor.left )
        {
          if ( right > mi.rcMonitor.right )
            right = mi.rcMonitor.right;
        }
        else
        {
          right = mi.rcMonitor.left;
        }
      }
      Instance = SHTrackContextMenu(
                   (struct IContextMenu *)dwNewLong,
                   WindowForContextMenu,
                   (SystemMetrics != 0 ? 8 : 0) | 0x40u,
                   right,
                   lprc->bottom,
                   &v17);
      IUnknown_SetSite((IUnknown *)dwNewLong, 0LL);
      (*(void (__fastcall **)(LONG_PTR))(*(_QWORD *)dwNewLong + 16LL))(dwNewLong);
    }
    DestroyWindow(WindowForContextMenu);
  }
  return (unsigned int)Instance;
}
