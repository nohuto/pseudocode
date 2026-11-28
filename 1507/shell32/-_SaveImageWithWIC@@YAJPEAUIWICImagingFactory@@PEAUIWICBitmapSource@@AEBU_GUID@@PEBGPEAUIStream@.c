/*
 * XREFs of ?_SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@PEBGPEAUIStream@@@Z @ 0x180513F18
 * Callers:
 *     ?SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z @ 0x18014F500 (-SaveImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHBITMAP__@@AEBU_GUID@@PEAUIStream@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W4BITMAP_VERSION@@PEAPEAUIStream@@@Z @ 0x1805157CC (-GetStreamOfWICBitmapSourceWorker@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@W.c)
 */

__int64 __fastcall _SaveImageWithWIC(
        struct IStreamVtbl *a1,
        struct IWICBitmapSource *a2,
        const struct _GUID *a3,
        IStream *a4,
        struct IStream *a5)
{
  HRESULT Instance; // edi
  struct IStream *v8; // rsi
  struct IStreamVtbl *lpVtbl; // rbx
  LPVOID ppv[2]; // [rsp+30h] [rbp-10h] BYREF
  IStream pstmTemplate; // [rsp+60h] [rbp+20h] BYREF
  IStream *ppstm; // [rsp+78h] [rbp+38h] BYREF

  ppstm = a4;
  pstmTemplate.lpVtbl = a1;
  ppv[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  Instance = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, ppv);
  if ( Instance >= 0 )
  {
    pstmTemplate.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstmTemplate);
    Instance = GetStreamOfWICBitmapSourceWorker(ppv[0], a2, a3);
    if ( Instance >= 0 )
    {
      v8 = a5;
      ppstm = a5;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&ppstm);
      if ( !ppstm )
      {
        Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
        Instance = SHCreateStreamOnFileEx(0LL, 0x1002u, 0x80u, 1, 0LL, &ppstm);
      }
      if ( Instance >= 0 )
      {
        lpVtbl = pstmTemplate.lpVtbl;
        Instance = (*((__int64 (__fastcall **)(struct IStreamVtbl *, _QWORD, _QWORD, _QWORD))pstmTemplate.lpVtbl->QueryInterface
                    + 5))(
                     pstmTemplate.lpVtbl,
                     0LL,
                     0LL,
                     0LL);
        if ( Instance >= 0 )
        {
          Instance = (*((__int64 (__fastcall **)(struct IStreamVtbl *, IStream *, __int64, _QWORD, _QWORD))lpVtbl->QueryInterface
                      + 7))(
                       lpVtbl,
                       ppstm,
                       0x7FFFFFFFLL,
                       0LL,
                       0LL);
          if ( Instance >= 0 && !v8 )
            Instance = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppstm);
    }
    Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstmTemplate);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  return (unsigned int)Instance;
}
