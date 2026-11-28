/*
 * XREFs of ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1803F3CE0
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800B8AF4 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800B946C (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x1803F4680 (-GetStatusTile@COperationStatusService@@UEAAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_DisplayToast@COperationStatusService@@AEAAJXZ @ 0x1803F9468 (-_DisplayToast@COperationStatusService@@AEAAJXZ.c)
 *     ?_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z @ 0x1803F9B30 (-_FlashOperationManagerWindow@COperationStatusService@@AEAAXK@Z.c)
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1803FB78C (-_IsLauncherHidden@COperationStatusService@@AEAA_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1803FB838 (-_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall COperationStatusService::FlashOperationManagerWindow(
        COperationStatusService *a1,
        unsigned int a2,
        int a3)
{
  int v6; // edi
  COperationStatusService *v7; // rbx
  HWND HWND; // rax
  int v10; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  v7 = (COperationStatusService *)((char *)a1 - 48);
  HWND = DirectUI::NativeHWNDHost::GetHWND((COperationStatusService *)((char *)a1 - 48));
  if ( IsWindowVisible(HWND) )
  {
    v11 = 0LL;
    if ( (int)COperationStatusService::GetStatusTile(a1, a2, &GUID_f55e94e4_7bd2_4b07_9729_ea41142376ee, &v11) >= 0 )
    {
      v10 = 0;
      v6 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v11 + 120LL))(v11, &v10);
      if ( v6 >= 0 )
      {
        if ( !(unsigned int)IsDesktopExplorerProcess()
          || COperationStatusService::_IsLauncherHidden(v7) && COperationStatusService::_IsSystemInDesktopMode(v7) )
        {
          COperationStatusService::_FlashOperationManagerWindow(v7, 3u);
        }
        else if ( (v10 == 2 || v10 == 5) && a3 == 1 )
        {
          v6 = COperationStatusService::_DisplayToast(v7);
          if ( v6 < 0 )
          {
            COperationStatusService::_FlashOperationManagerWindow(v7, 3u);
            v6 = 1;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  else
  {
    COperationStatusService::_FlashOperationManagerWindow(v7, 0x43u);
  }
  return (unsigned int)v6;
}
