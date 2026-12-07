/*
 * XREFs of ??1stored_flag_requirements@details@tip2@@QEAA@XZ
 * Callers:
 *     ??1?$merged_data@U_tip_TaskbarEnterprisePinTest_attributes@PinnedListTip@@Vtest_data_basic@tip2@@@details@tip2@@QEAA@XZ
 *     ??1test_data_dynamic@tip2@@QEAA@XZ
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ
 */

void __fastcall tip2::details::stored_flag_requirements::~stored_flag_requirements(
        tip2::details::stored_flag_requirements *this)
{
  tip2::vector_nothrow<tip2::test_flag>::clear((_QWORD *)this + 6);
  tip2::vector_nothrow<tip2::test_flag>::clear((_QWORD *)this + 3);
  tip2::vector_nothrow<tip2::test_flag>::clear(this);
}
