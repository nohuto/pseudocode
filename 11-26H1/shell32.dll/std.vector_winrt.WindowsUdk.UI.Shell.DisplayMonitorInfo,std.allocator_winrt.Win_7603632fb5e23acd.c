/*
 * XREFs of ??$_Emplace_reallocate@AEBUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU23456@AEBU23456@@Z
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@YAPEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@QEAU12345@0PEAU12345@AEAV?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEAAXQEAUDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@_K1@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Emplace_reallocate<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo const &>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  unsigned __int64 v7; // r15
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // r15
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v16; // rsi
  __int64 *v17; // rdx
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v18; // r8
  __int64 *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-68h] BYREF
  void *v22; // [rsp+38h] [rbp-50h]
  __int64 *v23; // [rsp+40h] [rbp-48h]

  v4 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  if ( v4 == -8 )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v7 = (unsigned __int64)a2 - *(_QWORD *)a1;
  v8 = 0x1FFFFFFFFFFFFFFFLL;
  v9 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3;
  v10 = (v4 >> 3) + 1;
  v11 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v8 = v11 + v9;
    if ( v11 + v9 < v10 )
    {
      v8 = (v4 >> 3) + 1;
    }
  }
  size_of = std::_Get_size_of_n<8>(v8);
  v13 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64 *)((char *)v13 + (v7 & 0xFFFFFFFFFFFFFFF8uLL));
  v21[0] = a1;
  v16 = v13;
  v21[2] = v8;
  *v15 = v14;
  v23 = v15 + 1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v15);
  v17 = *(__int64 **)(a1 + 8);
  v18 = v16;
  v19 = *(__int64 **)a1;
  v22 = v15;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo *>(v19, a2, v16);
    v17 = *(__int64 **)(a1 + 8);
    v18 = (winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v15 + 1);
    v19 = a2;
    v22 = v16;
  }
  std::_Uninitialized_move<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo *>(v19, v17, v18);
  v21[1] = 0LL;
  std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Change_array(
    (winrt::Windows::UI::Composition::ICompositionEffectFactory **)a1,
    v16,
    v10,
    v8);
  std::vector<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v21);
  return v15;
}
