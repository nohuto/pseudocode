/*
 * XREFs of ??$_Emplace_reallocate@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU23456@$$QEAU23456@@Z
 * Callers:
 *     ?push_back@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAAX$$QEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@0PEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??0CreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@$$QEAU01234@@Z
 *     ??1_Reallocation_guard@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Calculate_growth@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXQEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Emplace_reallocate<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // r15
  __int64 v6; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  volatile signed __int32 **v12; // rdi
  __int64 v13; // r15
  __int64 *v14; // rdx
  volatile signed __int32 **v15; // r8
  __int64 *v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a1[1] - (char *)*a1) >> 4);
  if ( v6 == 0x249249249249249LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Calculate_growth(
         a1,
         v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    __scrt_throw_std_bad_array_new_length();
  }
  v12 = (volatile signed __int32 **)std::_Allocate<16,std::_Default_allocate_traits>(112 * v9);
  v18[0] = a1;
  v18[2] = v10;
  v13 = (__int64)&v12[14 * (((char *)a2 - (char *)v3) / 112)];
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
    v15 = (volatile signed __int32 **)(v13 + 112);
    v16 = a2;
    v19 = (__int64)v12;
  }
  std::_Uninitialized_move<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *>(v16, v14, v15);
  v18[1] = 0LL;
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Change_array(
    (__int64)a1,
    (__int64)v12,
    v8,
    v10);
  std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
  return v13;
}
