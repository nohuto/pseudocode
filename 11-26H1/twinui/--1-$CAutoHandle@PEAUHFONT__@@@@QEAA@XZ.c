/*
 * XREFs of ??1?$CAutoHandle@PEAUHFONT__@@@@QEAA@XZ @ 0x1800F75F0
 * Callers:
 *     _Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX_&__::_1_::dtor$4 @ 0x1803BF5AC (_Microsoft--WRL--Details--Make_EdgeUiHint_enum_EDGEUI_INDEX_-__--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAUHFONT__@@V?$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ @ 0x1800F7608 (-Release@-$CTSmartObj@PEAUHFONT__@@V-$CAutoHandle_Policy@PEAUHFONT__@@@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAutoHandle<HFONT__ *>::~CAutoHandle<HFONT__ *>(__int64 a1)
{
  return CTSmartObj<HFONT__ *,CAutoHandle_Policy<HFONT__ *>>::Release(a1);
}
