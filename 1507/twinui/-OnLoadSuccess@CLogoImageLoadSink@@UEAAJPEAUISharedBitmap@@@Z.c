/*
 * XREFs of ?OnLoadSuccess@CLogoImageLoadSink@@UEAAJPEAUISharedBitmap@@@Z @ 0x180334A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CLogoImageLoadSink::OnLoadSuccess(CLogoImageLoadSink *this, struct ISharedBitmap *a2)
{
  return CLogoImageLoadSink::_PublishData(this, a2);
}
