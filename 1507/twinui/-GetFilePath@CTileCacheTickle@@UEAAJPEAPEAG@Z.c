/*
 * XREFs of ?GetFilePath@CTileCacheTickle@@UEAAJPEAPEAG@Z @ 0x18031A410
 * Callers:
 *     ?GetFilePath@CTileCacheLogo@@WLA@EAAJPEAPEAG@Z @ 0x180154840 (-GetFilePath@CTileCacheLogo@@WLA@EAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTileCacheTickle::GetFilePath(LPCWSTR *this, LPWSTR *a2)
{
  return SHStrDupW(this[9], a2);
}
