/*
 * XREFs of ??0DisplayMonitorInfoSyncComponent@@QEAA@XZ @ 0x1802D2320
 * Callers:
 *     ?RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOperations@@PEAUIPrivilegedWindowingOperations@@PEAUIPrivilegedArrangementOperations@@@Z @ 0x1802D1940 (-RuntimeClassInitialize@RemoteAppPrivilegedOperationBroker@@QEAAJPEAUIPrivilegedPresentationOper.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801FF25C (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@?$factory_cache_entry@UDisplayMonitorInfoCollectionServer@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionServerFactory@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@Z @ 0x1802D1E84 (--$call@AEAV_lambda_109c50e3d2f97c8bf633984cc030f960_@@@-$factory_cache_entry@UDisplayMonitorInf.c)
 *     ??0?$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@8@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@@std@@QEAA@XZ @ 0x1802D223C (--0-$unordered_map@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@U-$hash@.c)
 *     ??R_lambda_109c50e3d2f97c8bf633984cc030f960_@@QEBA@AEBUIDisplayMonitorInfoCollectionServerFactory@Shell@UI@WindowsUdk@winrt@@@Z @ 0x1802D25E4 (--R_lambda_109c50e3d2f97c8bf633984cc030f960_@@QEBA@AEBUIDisplayMonitorInfoCollectionServerFactor.c)
 */

// Hidden C++ exception states: #wind=4
DisplayMonitorInfoSyncComponent *__fastcall DisplayMonitorInfoSyncComponent::DisplayMonitorInfoSyncComponent(
        DisplayMonitorInfoSyncComponent *this)
{
  void (__fastcall ***v2)(_QWORD, _QWORD, _QWORD); // rcx
  __int64 v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int128 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+78h] [rbp+20h] BYREF
  __int64 *v9; // [rsp+80h] [rbp+28h] BYREF
  __int64 *v10; // [rsp+88h] [rbp+30h]

  *(_QWORD *)this = 0LL;
  std::unordered_map<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>::unordered_map<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>((__int64)this + 8);
  v6 = 0LL;
  v7 = 0LL;
  v4 = 0LL;
  v5 = 0;
  v9 = &v4;
  v10 = &qword_1804DFF18;
  _InterlockedIncrement64(&qword_1804DFF18);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory> )
  {
    _lambda_109c50e3d2f97c8bf633984cc030f960_::operator()(
      &v9,
      &v8,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory>);
    _InterlockedDecrement64(&qword_1804DFF18);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804DFF18);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollectionServer,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionServerFactory>::call<_lambda_109c50e3d2f97c8bf633984cc030f960_ &>(
      v2,
      (__int64)&v8,
      (__int64)&v9);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, &v8);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
  return this;
}
