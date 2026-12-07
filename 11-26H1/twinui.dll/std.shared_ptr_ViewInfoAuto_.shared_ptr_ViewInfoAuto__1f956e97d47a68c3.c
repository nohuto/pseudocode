/*
 * XREFs of ??$?0UViewInfoAuto@@$0A@@?$shared_ptr@UViewInfoAuto@@@std@@QEAA@PEAUViewInfoAuto@@@Z
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??1?$_Temporary_owner@UViewInfoAuto@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
ViewInfoAuto **__fastcall std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(ViewInfoAuto **a1, ViewInfoAuto *a2)
{
  _DWORD *v4; // rax
  ViewInfoAuto *v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  v6 = a2;
  v4 = operator new(24LL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count<ViewInfoAuto>::`vftable';
  *((_QWORD *)v4 + 2) = a2;
  *a1 = a2;
  a1[1] = (ViewInfoAuto *)v4;
  v6 = 0LL;
  std::_Temporary_owner<ViewInfoAuto>::~_Temporary_owner<ViewInfoAuto>(&v6);
  return a1;
}
