/*
 * XREFs of ??1_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@QEAA@XZ @ 0x1802A46BC
 * Callers:
 *     ??1?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEAA@XZ @ 0x1802A4658 (--1-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@QEA.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18006962C (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest::~_tip_SetClearStateTipTest(char **this)
{
  std::wstring::_Tidy_deallocate(this + 10);
  std::wstring::_Tidy_deallocate(this + 6);
}
