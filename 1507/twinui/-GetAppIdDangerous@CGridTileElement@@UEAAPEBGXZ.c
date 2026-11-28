/*
 * XREFs of ?GetAppIdDangerous@CGridTileElement@@UEAAPEBGXZ @ 0x180155350
 * Callers:
 *     ?GetAppIdDangerous@CGridTileElement@@W7EAAPEBGXZ @ 0x180155360 (-GetAppIdDangerous@CGridTileElement@@W7EAAPEBGXZ.c)
 *     ?GetAppIdDangerous@CGridTileElement@@WBI@EAAPEBGXZ @ 0x180155370 (-GetAppIdDangerous@CGridTileElement@@WBI@EAAPEBGXZ.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CGridTileElement::GetAppIdDangerous(CGridTileElement *this)
{
  return (const unsigned __int16 *)*((_QWORD *)this - 16);
}
