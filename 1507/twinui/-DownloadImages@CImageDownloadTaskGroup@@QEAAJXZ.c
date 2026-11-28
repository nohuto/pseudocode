/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ @ 0x18021CC9C
 * Callers:
 *     _lambda_2e70be627634f82046e784add3a9f68f_::operator() @ 0x18021C698 (_lambda_2e70be627634f82046e784add3a9f68f_--operator().c)
 *     _lambda_8af792805b73bacb76ca3266508d49f9_::operator() @ 0x18021C790 (_lambda_8af792805b73bacb76ca3266508d49f9_--operator().c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18000E7CC (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ @ 0x18021D948 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(void **this)
{
  signed int Error; // esi
  HWND v3; // rcx
  unsigned int v4; // r14d
  void *v5; // rdi
  DWORD v7; // [rsp+20h] [rbp-28h]
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( Error >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)this[5] + 24LL))(this[5], &v8);
    v4 = 0;
    do
    {
      if ( v4 >= v8 )
        break;
      v9 = 0LL;
      v5 = this[5];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      Error = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 32LL))(
                v5,
                v4,
                &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
                &v9);
      if ( Error >= 0 )
        Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      ++v4;
    }
    while ( Error >= 0 );
    if ( Error >= 0 )
    {
      if ( (unsigned int)SHProcessMessagesUntilEventsEx(v3, this + 6, 1u, 0xFFFFFFFF, v7, 4u) != -1 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
    }
  }
  return (unsigned int)Error;
}
