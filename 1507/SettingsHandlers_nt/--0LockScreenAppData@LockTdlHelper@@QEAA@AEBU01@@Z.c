/*
 * XREFs of ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x180152390
 * Callers:
 *     ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@std@@PEAULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@2@@std@@YAPEAULockScreenAppData@LockTdlHelper@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@0@0PEAU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180152178 (--$_Uninit_copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@ULockScreenAppData@Loc.c)
 *     ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024CA98 (--$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V-$allocator@ULockScreenAppData@Loc.c)
 *     ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024CB50 (--$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V-$allocator@ULockScreenAppData@Lock.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x18024DAEC (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z @ 0x18024E540 (-PinAppToSlot@LockTdlHelper@@QEAAJU_GUID@@H_N@Z.c)
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024ECA8 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?push_back@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@QEAAXAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024F3CC (-push_back@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18010F854 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
LockTdlHelper::LockScreenAppData *__fastcall LockTdlHelper::LockScreenAppData::LockScreenAppData(
        LockTdlHelper::LockScreenAppData *this,
        const struct LockTdlHelper::LockScreenAppData *a2)
{
  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  std::wstring::wstring((_QWORD *)this + 4, (_QWORD *)a2 + 4);
  std::wstring::wstring((_QWORD *)this + 8, (_QWORD *)a2 + 8);
  std::wstring::wstring((_QWORD *)this + 12, (_QWORD *)a2 + 12);
  std::wstring::wstring((_QWORD *)this + 16, (_QWORD *)a2 + 16);
  *((_DWORD *)this + 40) = *((_DWORD *)a2 + 40);
  *((_DWORD *)this + 41) = *((_DWORD *)a2 + 41);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_BYTE *)this + 169) = *((_BYTE *)a2 + 169);
  return this;
}
