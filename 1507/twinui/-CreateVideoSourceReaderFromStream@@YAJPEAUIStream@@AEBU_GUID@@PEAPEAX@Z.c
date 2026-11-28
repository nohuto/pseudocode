/*
 * XREFs of ?CreateVideoSourceReaderFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805368BC
 * Callers:
 *     ?CreateVideoSourceReaderFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18053683C (-CreateVideoSourceReaderFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     IPropertyStore_SetBool @ 0x180519F34 (IPropertyStore_SetBool.c)
 */

__int64 __fastcall CreateVideoSourceReaderFromStream(IStream *pStream, const struct _GUID *a2, void **a3)
{
  int v5; // ebx
  volatile int *v6; // rdx
  IMFSourceResolver *v7; // rdi
  volatile int *v8; // rdx
  LPVOID v10; // [rsp+40h] [rbp-20h] BYREF
  CEdgeUiInput *v11; // [rsp+48h] [rbp-18h] BYREF
  IMFSourceResolver *ppISourceResolver; // [rsp+50h] [rbp-10h] BYREF
  IMFByteStream *ppByteStream; // [rsp+58h] [rbp-8h] BYREF
  const struct _GUID *v14; // [rsp+98h] [rbp+38h] BYREF
  IMFAttributes *ppMFAttributes; // [rsp+A0h] [rbp+40h] BYREF
  void *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v14 = a2;
  *a3 = 0LL;
  ppByteStream = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppByteStream);
  v5 = MFCreateMFByteStreamOnStream(pStream, &ppByteStream);
  if ( v5 >= 0 )
  {
    ppISourceResolver = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppISourceResolver);
    v5 = MFCreateSourceResolver(&ppISourceResolver);
    if ( v5 >= 0 )
    {
      ppMFAttributes = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppMFAttributes);
      v5 = MFCreateAttributes(&ppMFAttributes, 8u);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(IMFAttributes *, const IID *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
               ppMFAttributes,
               &MF_SOURCE_READER_ENABLE_VIDEO_PROCESSING,
               1LL);
        if ( v5 >= 0 )
        {
          ((void (__fastcall *)(IMFAttributes *, GUID *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &GUID_9561c3e8_ea9e_4435_9b1e_a93e691894d8,
            1LL);
          ((void (__fastcall *)(IMFAttributes *, GUID *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &GUID_5ae557b8_77af_41f5_9fa6_4db2fe1d4bca,
            256LL);
          ((void (__fastcall *)(IMFAttributes *, GUID *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &GUID_7262a16a_d2dc_4e75_9ba8_65c0c6d32b13,
            256LL);
          ((void (__fastcall *)(IMFAttributes *, void *, __int64))ppMFAttributes->lpVtbl->SetUINT32)(
            ppMFAttributes,
            &MF_LOW_LATENCY,
            1LL);
          ppv = 0LL;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
          v5 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
          if ( v5 >= 0 )
          {
            v5 = IPropertyStore_SetBool((__int64)ppv, (__int64)&MFPKEY_MediaSource_DisableReadAhead, 1);
            if ( v5 >= 0 )
            {
              v11 = 0LL;
              v7 = ppISourceResolver;
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v6);
              v5 = ((__int64 (__fastcall *)(IMFSourceResolver *, IMFByteStream *, _QWORD, __int64, void *, const struct _GUID **, CEdgeUiInput **))v7->lpVtbl->CreateObjectFromByteStream)(
                     v7,
                     ppByteStream,
                     0LL,
                     65553LL,
                     ppv,
                     &v14,
                     &v11);
              if ( v5 >= 0 )
              {
                v10 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
                v5 = CoCreateInstance(
                       &CLSID_MFReadWriteClassFactory,
                       0LL,
                       1u,
                       &GUID_e7fe2e12_661c_40da_92f9_4f002ab67627,
                       &v10);
                if ( v5 >= 0 )
                  v5 = (*(__int64 (__fastcall **)(LPVOID, GUID *, CEdgeUiInput *, IMFAttributes *, GUID *, void **))(*(_QWORD *)v10 + 32LL))(
                         v10,
                         &CLSID_MFSourceReader,
                         v11,
                         ppMFAttributes,
                         &GUID_70ae66f2_c809_4e4f_8915_bdcb406b7993,
                         a3);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v11, v8);
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppMFAttributes);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppISourceResolver);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppByteStream);
  return (unsigned int)v5;
}
