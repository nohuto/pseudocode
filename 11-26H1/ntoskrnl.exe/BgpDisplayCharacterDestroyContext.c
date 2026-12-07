/*
 * XREFs of BgpDisplayCharacterDestroyContext
 * Callers:
 *     BgConsoleDestroyInterface
 *     BgpBcInitializeCriticalMode
 * Callees:
 *     BgpFwFreeMemory
 *     BgpTxtDestroyRegion
 */

void __fastcall BgpDisplayCharacterDestroyContext(__int64 a1)
{
  if ( a1 )
  {
    BgpTxtDestroyRegion(*(_QWORD *)(a1 + 24));
    BgpFwFreeMemory(a1);
  }
}
