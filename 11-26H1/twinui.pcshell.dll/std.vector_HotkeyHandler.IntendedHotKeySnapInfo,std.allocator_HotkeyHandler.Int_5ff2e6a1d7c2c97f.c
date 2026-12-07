/*
 * XREFs of ??$_Emplace_reallocate@AEBUIntendedHotKeySnapInfo@HotkeyHandler@@@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@AEAAPEAUIntendedHotKeySnapInfo@HotkeyHandler@@QEAU23@AEBU23@@Z
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@YAPEAUIntendedHotKeySnapInfo@HotkeyHandler@@QEAU12@0PEAU12@AEAV?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@0@@Z
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1_Reallocation_guard@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@AEAAXQEAUIntendedHotKeySnapInfo@HotkeyHandler@@_K1@Z
 *     ?_Xlength@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@CAXXZ
 */

HotkeyHandler::IntendedHotKeySnapInfo *__fastcall std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::_Emplace_reallocate<HotkeyHandler::IntendedHotKeySnapInfo const &>(
        __int64 *a1,
        __int64 a2,
        const struct HotkeyHandler::IntendedHotKeySnapInfo *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  HotkeyHandler::IntendedHotKeySnapInfo *v13; // rax
  HotkeyHandler::IntendedHotKeySnapInfo *v14; // r14
  HotkeyHandler::IntendedHotKeySnapInfo *v15; // rdi
  __int64 v16; // rdx
  HotkeyHandler::IntendedHotKeySnapInfo *v17; // r8
  __int64 v18; // rcx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  HotkeyHandler::IntendedHotKeySnapInfo *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v4 = 0x492492492492492LL;
  v7 = (a2 - *a1) / 56;
  v8 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0x492492492492492LL )
  {
    std::vector<winrt::com_ptr<IApplicationView>>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x492492492492492LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<56>(v4);
  v13 = (HotkeyHandler::IntendedHotKeySnapInfo *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[0] = a1;
  v14 = (HotkeyHandler::IntendedHotKeySnapInfo *)((char *)v13 + 56 * v7);
  v20[2] = v4;
  v15 = v13;
  v22 = (char *)v14 + 56;
  HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(v14, a3);
  v16 = a1[1];
  v17 = v15;
  v18 = *a1;
  v21 = v14;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<HotkeyHandler::IntendedHotKeySnapInfo *>(v18, a2, v15);
    v16 = a1[1];
    v17 = (HotkeyHandler::IntendedHotKeySnapInfo *)((char *)v14 + 56);
    v18 = a2;
    v21 = v15;
  }
  std::_Uninitialized_move<HotkeyHandler::IntendedHotKeySnapInfo *>(v18, v16, v17);
  v20[1] = 0LL;
  std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::_Change_array((__int64)a1, (__int64)v15, v9, v4);
  std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
