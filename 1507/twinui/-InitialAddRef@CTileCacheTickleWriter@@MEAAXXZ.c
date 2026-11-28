/*
 * XREFs of ?InitialAddRef@CTileCacheTickleWriter@@MEAAXXZ @ 0x18031B5C0
 * Callers:
 *     ?AddRef@CTileCacheTickleWriter@@UEAAKXZ @ 0x180318FC0 (-AddRef@CTileCacheTickleWriter@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AcquireSwapoutLock@CTileCache@@UEAAJXZ @ 0x180318D50 (-AcquireSwapoutLock@CTileCache@@UEAAJXZ.c)
 */

void __fastcall CTileCacheTickleWriter::InitialAddRef(CTileCacheTickleWriter *this)
{
  __int64 v2; // rsi

  CTileCache::AcquireSwapoutLock((CTileCache *)(*((_QWORD *)this + 3) + 16LL));
  v2 = *((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 48LL))(v2, (char *)this + 16);
}
