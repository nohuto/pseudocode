/*
 * XREFs of ?ClearAppSpace@CTileItem@@UEAAXXZ @ 0x180331440
 * Callers:
 *     ?ResetScaleAndZoomProperties@CTileItem@@UEAAXW4DEVICE_SCALE_FACTOR@@_N@Z @ 0x180332510 (-ResetScaleAndZoomProperties@CTileItem@@UEAAXW4DEVICE_SCALE_FACTOR@@_N@Z.c)
 *     ?SetAppSpace@CTileItem@@UEAAJPEAUIAppSpace@@@Z @ 0x180332590 (-SetAppSpace@CTileItem@@UEAAJPEAUIAppSpace@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_GCloudImageRequest@@QEAAPEAXI@Z @ 0x1803312EC (--_GCloudImageRequest@@QEAAPEAXI@Z.c)
 */

void __fastcall CTileItem::ClearAppSpace(CTileItem *this)
{
  unsigned int v2; // edx
  CloudImageRequest *v3; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
  *((_DWORD *)this + 50) = 0;
  *((_DWORD *)this + 28) &= 0xFFFFFF85;
  v3 = (CloudImageRequest *)*((_QWORD *)this + 37);
  if ( v3 )
    CloudImageRequest::`scalar deleting destructor'(v3, v2);
  *((_QWORD *)this + 37) = 0LL;
}
