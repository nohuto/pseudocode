/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXAEA_K@Z @ 0x1804D2340
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z @ 0x1801FC264 (-GetDisplayMonitorInfoForMonitors@@YA-AV-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@.c)
 * Callees:
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard2@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ @ 0x1801FC6B0 (--1_Reallocation_guard2@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z @ 0x1804D23C0 (--$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDisplayMo.c)
 *     ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z @ 0x1804D6B3C (-_Change_array@-$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V-$allocator@UDisplayMoni.c)
 */

__int64 __fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Reallocate<0>(
        _QWORD *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  SIZE_T size_of; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]

  v4 = (__int64)(a1[1] - *a1) >> 3;
  size_of = std::_Get_size_of_n<8>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = a1[1];
  v8 = v6;
  v11 = *a2;
  std::_Uninitialized_move<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo *>(*a1, v7, v6);
  std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Change_array(a1, v8, v4, *a2, a1, 0LL, v11, v12, v13);
  return std::vector<HWND__ *>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v10);
}
