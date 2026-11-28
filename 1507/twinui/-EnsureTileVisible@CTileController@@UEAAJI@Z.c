/*
 * XREFs of ?EnsureTileVisible@CTileController@@UEAAJI@Z @ 0x18058BE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileController::EnsureTileVisible(CTileController *this, unsigned int a2)
{
  return CTileController::_ScrollView((char *)this - 24, 2LL, a2);
}
