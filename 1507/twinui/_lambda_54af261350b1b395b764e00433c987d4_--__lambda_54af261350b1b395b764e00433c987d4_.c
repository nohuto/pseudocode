/*
 * XREFs of _lambda_54af261350b1b395b764e00433c987d4_::__lambda_54af261350b1b395b764e00433c987d4_ @ 0x1804F628C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804F6DD0 (--_G-$CTaskWrapper@V_lambda_54af261350b1b395b764e00433c987d4_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804FD520 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$14 @ 0x1804FE06D (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$14.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ @ 0x1804F659C (--1-$function@$$A6AXXZ@std@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_54af261350b1b395b764e00433c987d4_::__lambda_54af261350b1b395b764e00433c987d4_(__int64 *a1)
{
  std::_Ref_count_base *v2; // rcx

  std::function<void (void)>::~function<void (void)>(a1 + 3);
  v2 = (std::_Ref_count_base *)a1[2];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
