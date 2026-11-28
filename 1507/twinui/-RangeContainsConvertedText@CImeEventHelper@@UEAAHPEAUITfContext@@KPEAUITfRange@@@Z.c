/*
 * XREFs of ?RangeContainsConvertedText@CImeEventHelper@@UEAAHPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1805675B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IEHRangeContainsConvertedText@@YAHPEAUITfContext@@KPEAUITfRange@@PEAUITfCategoryMgr@@PEAUITfDisplayAttributeMgr@@@Z @ 0x180566D38 (-IEHRangeContainsConvertedText@@YAHPEAUITfContext@@KPEAUITfRange@@PEAUITfCategoryMgr@@PEAUITfDis.c)
 */

_BOOL8 __fastcall CImeEventHelper::RangeContainsConvertedText(
        CImeEventHelper *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfRange *a4)
{
  return IEHRangeContainsConvertedText(
           a2,
           a3,
           a4,
           *((struct ITfCategoryMgr **)this + 9),
           *((struct ITfDisplayAttributeMgr **)this + 10));
}
