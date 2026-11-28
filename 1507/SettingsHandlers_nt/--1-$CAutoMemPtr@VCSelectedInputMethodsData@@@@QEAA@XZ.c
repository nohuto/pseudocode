/*
 * XREFs of ??1?$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ @ 0x18011FEC4
 * Callers:
 *     _CInputMethodsData::_CInputMethodsData_::_1_::dtor$2 @ 0x180008F80 (_CInputMethodsData--_CInputMethodsData_--_1_--dtor$2.c)
 *     _CHandWritingData::_IsEastAsianLanguage_::_1_::dtor$3 @ 0x18012110A (_CHandWritingData--_IsEastAsianLanguage_--_1_--dtor$3.c)
 *     _CInputMethodsData::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1801237A6 (_CInputMethodsData--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CSelectedInputMethodsData>::~CAutoMemPtr<CSelectedInputMethodsData>(__int64 a1)
{
  return CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
