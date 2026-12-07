/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateAndInit@VCheckboxButtonElement@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  return DirectUI::CreateAndInit<CheckboxButtonElement,int>(a1, a2, a3, a4);
}
