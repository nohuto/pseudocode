/*
 * XREFs of ?InitialAddRef@CTileCacheTickleReader@@MEAAXXZ @ 0x18031B550
 * Callers:
 *     ?AddRef@CTileCacheTickleReader@@UEAAKXZ @ 0x180318F50 (-AddRef@CTileCacheTickleReader@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileCacheTickleReader::InitialAddRef(CTileCacheTickleReader *this)
{
  __int64 v2; // rsi

  AcquireSRWLockShared((PSRWLOCK)(*((_QWORD *)this + 3) + 120LL));
  v2 = *((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 56LL))(v2, (char *)this + 16);
}
