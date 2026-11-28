/*
 * XREFs of ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x1802DE5B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::Load(CImageData *this, IUnknown *a2)
{
  return CImageData::Initialize((CImageData *)((char *)this + 8), a2);
}
