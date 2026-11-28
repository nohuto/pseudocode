/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1805506C0
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18010AE18 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x180552764 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     ?_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z @ 0x1805528E0 (-_ValidateBadgeSize@CLockScreenApplicationManagerBase@@IEAAJKPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int Instance; // esi
  CLockScreenApplicationManagerBase *v4; // rcx
  CLockScreenApplicationManagerBase *v5; // rcx
  _QWORD *v6; // rcx
  USHORT v7; // dx
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-30h]
  LPVOID *ppva; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  struct IWICBitmapSource *v12; // [rsp+38h] [rbp-18h] BYREF
  struct IWICImagingFactory *v13; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+70h] [rbp+20h] BYREF
  char v15; // [rsp+88h] [rbp+38h] BYREF

  Instance = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, char *, unsigned int *))(*(_QWORD *)this + 32LL))(
               this,
               a2,
               a3,
               &pv,
               &v15,
               &v14);
  if ( Instance >= 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)&v13);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          Instance);
      goto LABEL_21;
    }
    Instance = LoadImageWithWIC(v13, (__int64)pv, 0, &v12, ppv);
    if ( Instance < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(ppva) = Instance;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
          (const wchar_t *)pv,
          ppva);
      }
      goto LABEL_17;
    }
    Instance = CLockScreenApplicationManagerBase::_ValidateBadgeSize(v4, v14, v12);
    if ( Instance < 0 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 33;
    }
    else
    {
      Instance = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(v5, v14, v15 & 1, v13, v12);
      if ( Instance >= 0 )
        goto LABEL_13;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_13;
      v7 = 32;
    }
    LODWORD(ppva) = Instance;
    WPP_SF_Sd(v6[2], v7, &WPP_bae17acb7b85d48d907430d9616e108d_Traceguids, (const wchar_t *)pv, ppva);
LABEL_13:
    ((void (__fastcall *)(struct IWICBitmapSource *))v12->lpVtbl->Release)(v12);
LABEL_17:
    ((void (__fastcall *)(struct IWICImagingFactory *))v13->lpVtbl->Release)(v13);
LABEL_21:
    CoTaskMemFree_0(pv);
  }
  return (unsigned int)Instance;
}
