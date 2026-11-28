/*
 * XREFs of ?FinalRelease@CTileCacheTickleWriter@@MEAAXXZ @ 0x180319720
 * Callers:
 *     ?Release@CTileCacheTickleWriter@@UEAAKXZ @ 0x18031D0F0 (-Release@CTileCacheTickleWriter@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileCacheTickleWriter::FinalRelease(CTileCacheTickleWriter *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  CTileCache::ReleaseSwapoutLock((CTileCache *)(*((_QWORD *)this + 3) + 16LL));
}
