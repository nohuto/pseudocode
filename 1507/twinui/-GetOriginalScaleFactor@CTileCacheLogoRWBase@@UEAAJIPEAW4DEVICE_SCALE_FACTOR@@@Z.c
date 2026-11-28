/*
 * XREFs of ?GetOriginalScaleFactor@CTileCacheLogoRWBase@@UEAAJIPEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x180322630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileCacheLogoRWBase::GetOriginalScaleFactor(
        CTileCacheLogoRWBase *this,
        unsigned int a2,
        enum DEVICE_SCALE_FACTOR *a3)
{
  return CTileCacheLogo::GetOriginalScaleFactor((CTileCacheLogo *)(*((_QWORD *)this + 1) + 176LL), a2, a3);
}
