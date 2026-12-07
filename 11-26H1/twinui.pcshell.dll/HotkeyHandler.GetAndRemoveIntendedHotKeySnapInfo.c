/*
 * XREFs of ?GetAndRemoveIntendedHotKeySnapInfo@HotkeyHandler@@AEAA?AUIntendedHotKeySnapInfo@1@PEAUHWND__@@@Z
 * Callers:
 *     ?HandleSnapHotKeyNarratorAnnouncements@HotkeyHandler@@UEAAXPEAUHWND__@@W4ARRANGEMENT_COMPLETED_RESULT@@@Z
 * Callees:
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@$$QEAU01@@Z
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ?erase@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@@2@@Z
 *     __security_check_cookie
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_HotkeyHandler::IntendedHotKeySnapInfo_______lambda_a0a5f8761721dd83cfa02b3467d33818___
 */

_QWORD *__fastcall HotkeyHandler::GetAndRemoveIntendedHotKeySnapInfo(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  struct HotkeyHandler::IntendedHotKeySnapInfo *v6; // rbx
  struct HotkeyHandler::IntendedHotKeySnapInfo *v8[2]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+B0h] [rbp+18h] BYREF

  v10 = a3;
  v3 = a1 + 440;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_HotkeyHandler::IntendedHotKeySnapInfo_______lambda_a0a5f8761721dd83cfa02b3467d33818___(
    (__int64 **)v8,
    *(__int64 **)(a1 + 440),
    *(__int64 **)(a1 + 448),
    &v10,
    (__int64)a2);
  v6 = v8[0];
  if ( v8[0] == *(struct HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 448) )
  {
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
    a2[3] = 0LL;
    a2[4] = 0LL;
    a2[5] = 0LL;
    a2[6] = 0LL;
  }
  else
  {
    HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v9, v8[0]);
    std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::erase(v3, v8, (__int64)v6);
    HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo((__int64)a2, (__int64)v9);
    HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)v9);
  }
  return a2;
}
