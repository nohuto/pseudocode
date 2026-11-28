/*
 * XREFs of ?FinalRelease@CTileCacheTickleReader@@MEAAXXZ @ 0x1803196F0
 * Callers:
 *     ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040 (-Release@CTileCacheTickleReader@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CTileCacheTickleReader::FinalRelease(CTileCacheTickleReader *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  ReleaseSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 3) + 120LL));
}
