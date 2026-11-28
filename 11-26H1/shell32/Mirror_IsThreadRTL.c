/*
 * XREFs of Mirror_IsThreadRTL @ 0x1800AE7C8
 * Callers:
 *     ?OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z @ 0x18045D430 (-OnRequestReposition@CFilterControl@@UEAAJPEBUtagRECT@@@Z.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18048EE74 (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 *     ?OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z @ 0x18051C640 (-OnRequestReposition@CIncludeInLibrary@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 Mirror_IsThreadRTL()
{
  LANGID ThreadUILanguage; // ax

  ThreadUILanguage = GetThreadUILanguage();
  return IsBiDiLocale(ThreadUILanguage);
}
