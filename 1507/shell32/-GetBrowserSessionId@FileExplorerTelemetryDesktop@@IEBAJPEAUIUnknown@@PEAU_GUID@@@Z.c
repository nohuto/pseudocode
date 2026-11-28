/*
 * XREFs of ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180121E50
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18012135C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180272CF8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C1920 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetBrowserSessionId(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        struct _GUID *a3)
{
  HRESULT GUID; // ebx
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk[2]; // [rsp+28h] [rbp-18h] BYREF

  ppvOut = 0LL;
  punk[0] = 0LL;
  punk[1] = 0LL;
  *a3 = 0u;
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
  GUID = IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_8;
  if ( a2 )
  {
    punk[0] = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)punk);
    if ( IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk) >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
      GUID = IUnknown_QueryService(
               punk[0],
               (const GUID *const)&SID_PerBrowserPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &ppvOut);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)punk);
  }
  if ( GUID >= 0 )
LABEL_8:
    GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", a3);
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)GUID;
}
