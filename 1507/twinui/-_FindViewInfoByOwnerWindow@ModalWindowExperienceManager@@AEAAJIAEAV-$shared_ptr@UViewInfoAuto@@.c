/*
 * XREFs of ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x1804FBEE0
 * Callers:
 *     ?GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationToken@@@Z @ 0x1804F7F20 (-GetExistingExperienceForOwnerWindow@ModalWindowExperienceManager@@UEAAJIPEAUEventRegistrationTo.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@?$pair@_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@QEAA@AEBU?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@1@PEAPEAX@Z @ 0x1804F3E7C (--$-0$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@-$pair@_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1804F6838 (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall ModalWindowExperienceManager::_FindViewInfoByOwnerWindow(__int64 a1, int a2, __int64 *a3)
{
  _QWORD *v3; // rdi
  __int64 v5; // r15
  _QWORD *i; // rbx
  bool v8; // bp
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-38h] BYREF
  std::_Ref_count_base *v11; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = *(_QWORD **)(a1 + 256);
  v5 = a2;
  for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
  {
    std::pair<__int64,std::shared_ptr<ViewInfoAuto>>::pair<__int64,std::shared_ptr<ViewInfoAuto>>(v10, i + 2);
    v8 = *((_QWORD *)v10[1] + 5) == v5;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    if ( v8 )
      break;
  }
  if ( i == *(_QWORD **)(a1 + 256) )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4E0,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::operator=(a3, (__int64)(i + 3));
    return 0LL;
  }
}
