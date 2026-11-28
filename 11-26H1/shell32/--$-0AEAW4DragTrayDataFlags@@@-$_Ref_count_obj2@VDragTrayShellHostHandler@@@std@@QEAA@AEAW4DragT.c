/*
 * XREFs of ??$?0AEAW4DragTrayDataFlags@@@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragTrayDataFlags@@@Z @ 0x1803301E0
 * Callers:
 *     ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180331480 (--$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA-AV-$shared_ptr@VDragT.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18030B1A8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall std::_Ref_count_obj2<DragTrayShellHostHandler>::_Ref_count_obj2<DragTrayShellHostHandler>(
        __int64 a1,
        int *a2)
{
  int v3; // edx

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<DragTrayShellHostHandler>::`vftable';
  v3 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = v3;
  *(_WORD *)(a1 + 36) = 0;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_WORD *)(a1 + 104) = 256;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_OWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 15LL;
  *(_BYTE *)(a1 + 120) = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTF_Test>::GetImpl'::`2'::impl);
  return a1;
}
