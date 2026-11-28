/*
 * XREFs of ?CreateInstance@?$ClassInfo@VConflictItemElement@@VElement@DirectUI@@V?$StandardCreator@VConflictItemElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1804B76F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<ConflictItemElement,DirectUI::Element,DirectUI::StandardCreator<ConflictItemElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<ConflictItemElement,int>(a1, a2, a3, a4);
}
