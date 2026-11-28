/*
 * XREFs of ??0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z @ 0x1801E0BB8
 * Callers:
 *     ??$_Rotate@PEAUtagEXCLUSION_ITEM@@_JU1@@std@@YAXPEAUtagEXCLUSION_ITEM@@00PEA_J0@Z @ 0x1801E0490 (--$_Rotate@PEAUtagEXCLUSION_ITEM@@_JU1@@std@@YAXPEAUtagEXCLUSION_ITEM@@00PEA_J0@Z.c)
 *     ??$_Uninit_copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@std@@PEAUtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@2@@std@@YAPEAUtagEXCLUSION_ITEM@@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@std@@@0@0PEAU1@AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E0634 (--$_Uninit_copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UtagEXCLUSION_ITEM@@@std@@@s.c)
 *     ??$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V?$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801E06F8 (--$_Uninit_move@PEAUtagEXCLUSION_ITEM@@PEAU1@V-$allocator@UtagEXCLUSION_ITEM@@@std@@U1@@std@@YAP.c)
 *     ?push_back@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801E27F8 (-push_back@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAAXAEBUta.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18010F854 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

tagEXCLUSION_ITEM *__fastcall tagEXCLUSION_ITEM::tagEXCLUSION_ITEM(
        tagEXCLUSION_ITEM *this,
        const struct tagEXCLUSION_ITEM *a2)
{
  std::wstring::wstring(this, a2);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  return this;
}
