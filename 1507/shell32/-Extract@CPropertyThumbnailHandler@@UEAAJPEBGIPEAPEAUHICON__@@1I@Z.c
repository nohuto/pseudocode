/*
 * XREFs of ?Extract@CPropertyThumbnailHandler@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1803CBD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     CreateIconFromBitmap @ 0x1800EDDAC (CreateIconFromBitmap.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@?$CTSmartObj@PEAUHBITMAP__@@V?$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ @ 0x18021B884 (-Release@-$CTSmartObj@PEAUHBITMAP__@@V-$CAutoHandle_Policy@PEAUHBITMAP__@@@@@@QEAAXXZ.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC6A0 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 */

__int64 __fastcall CPropertyThumbnailHandler::Extract(
        CPropertyThumbnailHandler *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  const struct _GUID *v9; // r9
  int ThumbnailHandlerAndStreamFromUrl; // ebx
  void *v12; // [rsp+30h] [rbp-40h] BYREF
  BOOL v13[2]; // [rsp+38h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v15[8]; // [rsp+48h] [rbp-28h] BYREF
  PCWSTR pszPath; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]

  v6 = *((_QWORD *)this + 2);
  pszPath = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  v17 = -1LL;
  v18 = -1LL;
  if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, PCWSTR *))(*(_QWORD *)v6 + 136LL))(
         v6,
         &PKEY_ImageParsingName,
         &pszPath) < 0 )
    goto LABEL_16;
  pstm = 0LL;
  *(_QWORD *)v13 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v13);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  ThumbnailHandlerAndStreamFromUrl = _GetThumbnailHandlerAndStreamFromUrl(
                                       *((struct IShellItem **)this + 2),
                                       pszPath,
                                       &pstm,
                                       v9,
                                       (void **)v13);
  if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
  {
    if ( a4 )
    {
      v12 = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, _BYTE *))(**(_QWORD **)v13 + 24LL))(
                                           *(_QWORD *)v13,
                                           (unsigned __int16)a6,
                                           &v12,
                                           v15);
      if ( ThumbnailHandlerAndStreamFromUrl >= 0 )
        ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap((unsigned __int16)a6, v12, a4);
      IStream_Reset(pstm);
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&v12);
    }
    if ( ThumbnailHandlerAndStreamFromUrl >= 0 && a5 )
    {
      v12 = 0LL;
      ThumbnailHandlerAndStreamFromUrl = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void **, _BYTE *))(**(_QWORD **)v13 + 24LL))(
                                           *(_QWORD *)v13,
                                           HIWORD(a6),
                                           &v12,
                                           v15);
      if ( ThumbnailHandlerAndStreamFromUrl < 0
        || (ThumbnailHandlerAndStreamFromUrl = CreateIconFromBitmap(HIWORD(a6), v12, a5),
            ThumbnailHandlerAndStreamFromUrl < 0) )
      {
        if ( a4 && *a4 )
        {
          DestroyIcon(*a4);
          *a4 = 0LL;
        }
      }
      CTSmartObj<HBITMAP__ *,CAutoHandle_Policy<HBITMAP__ *>>::Release(&v12);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v13);
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&pstm);
  if ( ThumbnailHandlerAndStreamFromUrl < 0 )
LABEL_16:
    ThumbnailHandlerAndStreamFromUrl = -2147467263;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  return (unsigned int)ThumbnailHandlerAndStreamFromUrl;
}
