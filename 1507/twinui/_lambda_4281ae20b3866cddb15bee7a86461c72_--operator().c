/*
 * XREFs of _lambda_4281ae20b3866cddb15bee7a86461c72_::operator() @ 0x1804CE654
 * Callers:
 *     ?InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z @ 0x1804CF0D4 (-InitDragVisual@WindowArrangementView@@AEAAJPEAUIUnknown@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HRESULT __fastcall lambda_4281ae20b3866cddb15bee7a86461c72_::operator()(IUnknown ***a1)
{
  ((void (__fastcall *)(IUnknown *, __int64))(**a1)->__vftable[1].AddRef)(**a1, 4LL);
  return IUnknown_SetSite(**a1, 0LL);
}
