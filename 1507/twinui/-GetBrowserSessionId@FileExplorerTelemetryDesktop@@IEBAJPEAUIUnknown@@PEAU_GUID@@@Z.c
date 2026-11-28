/*
 * XREFs of ?GetBrowserSessionId@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18051567C
 * Callers:
 *     ?CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@KHPEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18000419C (-CommandHandlerInvoke_@FileExplorerTelemetry@@QEBAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall FileExplorerTelemetryDesktop::GetBrowserSessionId(
        FileExplorerTelemetryDesktop *this,
        struct IUnknown *a2,
        struct _GUID *a3)
{
  volatile int *v5; // rdx
  HRESULT GUID; // ebx
  volatile int *v7; // rdx
  void *ppvOut; // [rsp+50h] [rbp+20h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+30h] BYREF

  ppvOut = 0LL;
  *a3 = 0uLL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  GUID = IUnknown_QueryService(
           a2,
           (const GUID *const)&SID_PerBrowserPropertyBag,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut);
  if ( GUID >= 0 )
    goto LABEL_7;
  if ( a2 )
  {
    punk = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punk, v5);
    if ( IUnknown_QueryService(a2, &IID_IShellBrowser, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      GUID = IUnknown_QueryService(
               punk,
               (const GUID *const)&SID_PerBrowserPropertyBag,
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &ppvOut);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&punk, v7);
  }
  if ( GUID >= 0 )
LABEL_7:
    GUID = PSPropertyBag_ReadGUID((IPropertyBag *)ppvOut, L"BrowserSessionId", a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)GUID;
}
