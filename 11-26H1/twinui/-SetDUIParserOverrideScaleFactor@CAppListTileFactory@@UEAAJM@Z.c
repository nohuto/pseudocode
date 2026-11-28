/*
 * XREFs of ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@UEAAJM@Z @ 0x180255A30
 * Callers:
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z @ 0x180255A40 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@W7EAAJM@Z.c)
 *     ?SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z @ 0x180255A50 (-SetDUIParserOverrideScaleFactor@CAppListTileFactory@@WBA@EAAJM@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppListTileFactory::SetDUIParserOverrideScaleFactor(CAppListTileFactory *this, float a2)
{
  *((float *)this + 14) = a2;
  return 0LL;
}
