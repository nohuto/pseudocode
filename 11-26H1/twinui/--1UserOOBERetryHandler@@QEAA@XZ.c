/*
 * XREFs of ??1UserOOBERetryHandler@@QEAA@XZ @ 0x1803A10CC
 * Callers:
 *     ??1UserOobeHostAppManager@@UEAA@XZ @ 0x1803A10F4 (--1UserOobeHostAppManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall UserOOBERetryHandler::~UserOOBERetryHandler(UserOOBERetryHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
}
