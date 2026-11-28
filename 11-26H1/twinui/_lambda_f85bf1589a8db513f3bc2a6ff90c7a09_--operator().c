/*
 * XREFs of _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator() @ 0x1802D2670
 * Callers:
 *     _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::_lambda_invoker_cdecl_ @ 0x1802D1D30 (_lambda_f85bf1589a8db513f3bc2a6ff90c7a09_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$emplace@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@1@@Z @ 0x1802D2104 (--$emplace@U-$pair@QEAUHMONITOR__@@UDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@@std@@@-.c)
 *     ??0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z @ 0x1802D22B4 (--0DisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@QEAA@AEBU01234@@Z.c)
 *     ?GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA?AUDisplayMonitorInfoStruct@Shell@UI@WindowsUdk@winrt@@PEAUHMONITOR__@@@Z @ 0x1802D27BC (-GetDisplayMonitorInfoStructForMonitor@DisplayMonitorInfoSyncComponent@@CA-AUDisplayMonitorInfoS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[8]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v13[8]; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v14; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    DisplayMonitorInfoSyncComponent::GetDisplayMonitorInfoStructForMonitor();
    v10 = a2;
    winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct::DisplayMonitorInfoStruct(
      (winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *)v11,
      (const struct winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct *)v13);
    std::_Hash<std::_Umap_traits<HMONITOR__ *,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>,0>>::emplace<std::pair<HMONITOR__ * const,winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoStruct>>(
      a5,
      (__int64)v9,
      (unsigned __int8 *)&v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
    result = 1LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (int)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
      v6);
    v8 = std::current_exception(v9);
    __ExceptionPtrAssign(a5 + 8, v8);
    __ExceptionPtrDestroy(v9);
    return 0LL;
  }
  return result;
}
