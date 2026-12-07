/*
 * XREFs of Mirror_IsThreadRTL
 * Callers:
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z
 */

__int64 Mirror_IsThreadRTL()
{
  LANGID ThreadUILanguage; // ax

  ThreadUILanguage = GetThreadUILanguage();
  return IsBiDiLocale(ThreadUILanguage);
}
