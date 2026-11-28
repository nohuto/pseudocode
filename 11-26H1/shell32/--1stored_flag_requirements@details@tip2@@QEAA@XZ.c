/*
 * XREFs of ??1stored_flag_requirements@details@tip2@@QEAA@XZ @ 0x1800FC750
 * Callers:
 *     ??1?$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ @ 0x180206F48 (--1-$merged_data@U_tip_SpotlightOptionsInBackgroundContextMenuTest_attributes@@Vtest_data_basic@.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800FC838 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 */

void __fastcall tip2::details::stored_flag_requirements::~stored_flag_requirements(
        tip2::details::stored_flag_requirements *this)
{
  tip2::vector_nothrow<tip2::test_flag>::clear((char *)this + 48);
  tip2::vector_nothrow<tip2::test_flag>::clear((char *)this + 24);
  tip2::vector_nothrow<tip2::test_flag>::clear(this);
}
