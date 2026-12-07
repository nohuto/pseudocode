/*
 * XREFs of ??_ECWindowBackgroundBitmapProducer@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector_facade@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@V?$buffer_impl@V?$unique_ptr@VCCachedRealization@CCachedImageProducer@@U?$default_delete@VCCachedRealization@CCachedImageProducer@@@std@@@std@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CWindowBackgroundBitmapProducer *__fastcall CWindowBackgroundBitmapProducer::`vector deleting destructor'(
        CWindowBackgroundBitmapProducer *this,
        char a2)
{
  detail::vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>::~vector_facade<std::unique_ptr<CCachedImageProducer::CCachedRealization>,detail::buffer_impl<std::unique_ptr<CCachedImageProducer::CCachedRealization>,2,1,detail::liberal_expansion_policy>>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
