/*
 * XREFs of ??$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU23456@$$QEAU23456@@Z @ 0x18034775C
 * Callers:
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z @ 0x180349840 (-push_back@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-$all.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z @ 0x18033BB28 (-_Calculate_growth@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows.c)
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z @ 0x180347914 (--$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@.c)
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z @ 0x180347A3C (--0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z.c)
 *     ??1_Reallocation_guard@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x180347BB4 (--1_Reallocation_guard@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Win.c)
 *     ?_Change_array@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K1@Z @ 0x1803495DC (-_Change_array@-$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V-.c)
 */

char *__fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Emplace_reallocate<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r15
  __int64 v6; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r10
  char *v12; // rdi
  char *v13; // r15
  __int64 v14; // rdx
  char *v15; // r8
  __int64 v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v19; // [rsp+38h] [rbp-40h]
  char *v20; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 4);
  if ( v6 == 0x249249249249249LL )
    std::vector<ShellExperienceView>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(
         a1,
         v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
    __scrt_throw_std_bad_array_new_length();
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(112 * v9);
  v18[0] = a1;
  v18[2] = v10;
  v13 = &v12[112 * ((a2 - v3) / 112)];
  v20 = v13 + 112;
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours::CreativeStepVisualDataForGuidedTours(v13, a3);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  v19 = v13;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(v16, a2, v12);
    v14 = a1[1];
    v15 = v13 + 112;
    v16 = a2;
    v19 = v12;
  }
  std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(v16, v14, v15);
  v18[1] = 0LL;
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Change_array(a1, v12, v8, v10);
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Reallocation_guard::~_Reallocation_guard(v18);
  return v13;
}
