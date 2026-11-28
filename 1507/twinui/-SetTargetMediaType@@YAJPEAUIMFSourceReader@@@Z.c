/*
 * XREFs of ?SetTargetMediaType@@YAJPEAUIMFSourceReader@@@Z @ 0x180536CA4
 * Callers:
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SetTargetMediaType(struct IMFSourceReader *a1)
{
  HRESULT v2; // ebx
  IMFMediaType *ppMFType; // [rsp+38h] [rbp+10h] BYREF

  ppMFType = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppMFType);
  v2 = MFCreateMediaType(&ppMFType);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))ppMFType->lpVtbl->SetGUID)(
           ppMFType,
           &MF_MT_MAJOR_TYPE,
           &MFMediaType_Video);
    if ( v2 >= 0 )
    {
      v2 = ((__int64 (__fastcall *)(IMFMediaType *, const GUID *, const GUID *))ppMFType->lpVtbl->SetGUID)(
             ppMFType,
             &MF_MT_SUBTYPE,
             &MFVideoFormat_RGB32);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IMFMediaType *, const GUID *, __int64))ppMFType->lpVtbl->SetUINT32)(
               ppMFType,
               &MF_MT_INTERLACE_MODE,
               2LL);
        if ( v2 >= 0 )
          v2 = ((__int64 (__fastcall *)(struct IMFSourceReader *, __int64, _QWORD, IMFMediaType *))a1->lpVtbl->SetCurrentMediaType)(
                 a1,
                 4294967292LL,
                 0LL,
                 ppMFType);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppMFType);
  return (unsigned int)v2;
}
