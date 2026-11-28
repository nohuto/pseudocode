/*
 * XREFs of ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027686C
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180275744 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBGPEAPEAVElement@Dir.c)
 * Callees:
 *     GetScaledSizeForLogo @ 0x18000CCA0 (GetScaledSizeForLogo.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     GetThreadThumbnailCache @ 0x18002AB00 (GetThreadThumbnailCache.c)
 *     CSharedBitmap_CreateInstance @ 0x1800626EC (CSharedBitmap_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CreateBitmapFromIcon @ 0x18012CA14 (CreateBitmapFromIcon.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA?AW4DEVICE_SCALE_FACTOR@@XZ @ 0x1802722D8 (-GetScaleFactorForMonitorOrDevice@CImmersiveOpenWithUI@@AEAA-AW4DEVICE_SCALE_FACTOR@@XZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetIcon(
        CImmersiveOpenWithUI *this,
        struct IAssocHandler *a2,
        struct ISharedBitmap **a3)
{
  int ScaleFactorForMonitorOrDevice; // eax
  int ScaledSizeForLogo; // ebx
  struct IAssocHandlerVtbl *lpVtbl; // rax
  __int64 v8; // r8
  UINT v9; // r8d
  int CachedImageIndexW; // eax
  void *v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rdi
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR pszIconPath; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]
  int iIconIndex; // [rsp+B0h] [rbp+40h] BYREF
  struct ISharedBitmap *v22; // [rsp+B8h] [rbp+48h] BYREF

  *a3 = 0LL;
  ScaleFactorForMonitorOrDevice = CImmersiveOpenWithUI::GetScaleFactorForMonitorOrDevice(this);
  ScaledSizeForLogo = GetScaledSizeForLogo(4u, 0, ScaleFactorForMonitorOrDevice, 0LL, 0, 1, &v15);
  if ( ScaledSizeForLogo >= 0 )
  {
    pszIconPath = 0LL;
    iIconIndex = -1;
    v19 = 0LL;
    v20 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
    lpVtbl = a2->lpVtbl;
    v19 = -1LL;
    v20 = -1LL;
    if ( ((int (__fastcall *)(struct IAssocHandler *, LPCWSTR *, int *))lpVtbl->GetIconLocation)(
           a2,
           &pszIconPath,
           &iIconIndex) < 0 )
    {
      CachedImageIndexW = iIconIndex;
    }
    else
    {
      if ( !pszIconPath || !*pszIconPath || (v9 = 40, *pszIconPath != 64) )
        v9 = 0;
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, v9);
      iIconIndex = CachedImageIndexW;
    }
    if ( CachedImageIndexW == -1 )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
      iIconIndex = CachedImageIndexW;
    }
    v22 = 0LL;
    if ( CachedImageIndexW == -1 )
    {
      if ( pszIconPath )
      {
        ppv = 0LL;
        ScaledSizeForLogo = SHCreateItemFromParsingName(
                              pszIconPath,
                              0LL,
                              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                              &ppv);
        if ( ScaledSizeForLogo >= 0 )
        {
          v16 = 0LL;
          ScaledSizeForLogo = GetThreadThumbnailCache(
                                (__int64)&GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                                (__int64)&v16);
          if ( ScaledSizeForLogo >= 0 )
          {
            v12 = HIDWORD(v15);
            v13 = v16;
            if ( (int)v15 > SHIDWORD(v15) )
              v12 = v15;
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
            ScaledSizeForLogo = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, __int64, struct ISharedBitmap **, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(
                                  v13,
                                  ppv,
                                  v12,
                                  3172LL,
                                  &v22,
                                  0LL,
                                  0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
      else
      {
        ScaledSizeForLogo = -2147418113;
      }
    }
    else
    {
      ScaledSizeForLogo = CreateBitmapFromIcon(0LL, CachedImageIndexW, v8, (int *)&v15, &ppv);
      if ( ScaledSizeForLogo < 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszIconPath);
        return (unsigned int)ScaledSizeForLogo;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
      ScaledSizeForLogo = CSharedBitmap_CreateInstance(ppv, 2u, v11, &v22);
    }
    if ( ScaledSizeForLogo >= 0 )
    {
      *a3 = v22;
      v22 = 0LL;
    }
    goto LABEL_25;
  }
  return (unsigned int)ScaledSizeForLogo;
}
