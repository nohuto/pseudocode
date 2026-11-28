/*
 * XREFs of ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180393F50
 * Callers:
 *     <none>
 * Callees:
 *     CoCreateInstance_0 @ 0x18010775E (CoCreateInstance_0.c)
 *     CoTaskMemFree_0 @ 0x18010787F (CoTaskMemFree_0.c)
 *     WPP_SF_d @ 0x180165358 (WPP_SF_d.c)
 *     WPP_SF_Sd @ 0x180251780 (WPP_SF_Sd.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x180377F6C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@@Z @ 0x1803960D4 (-_ValidateBadgeMonochrome@CLockScreenApplicationManagerBase@@IEAAJK_NPEAUIWICImagingFactory@@PEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::ValidateBadgeImage(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, int *, unsigned int *); // rax
  int Instance_0; // ebx
  unsigned int v6; // edi
  __int64 v7; // rdx
  CLockScreenApplicationManagerBase *v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  USHORT v11; // dx
  struct IWICBitmapDecoder *ppv; // [rsp+20h] [rbp-40h]
  LPVOID *ppva; // [rsp+20h] [rbp-40h]
  int v15; // [rsp+40h] [rbp-20h] BYREF
  int v16; // [rsp+44h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  struct IWICBitmapSource *v18; // [rsp+50h] [rbp-10h] BYREF
  struct IWICImagingFactory *v19; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v20; // [rsp+70h] [rbp+10h] BYREF
  int v21; // [rsp+88h] [rbp+28h] BYREF

  v3 = *(_QWORD *)this;
  pv = 0LL;
  v4 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const unsigned __int16 *, const unsigned __int16 *, LPVOID *, int *, unsigned int *))(v3 + 32);
  v16 = 0;
  v20 = 0;
  Instance_0 = v4(this, a2, a3, &pv, &v16, &v20);
  if ( Instance_0 >= 0 )
  {
    v19 = 0LL;
    Instance_0 = CoCreateInstance_0(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v19);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          Instance_0);
      goto LABEL_24;
    }
    v18 = 0LL;
    Instance_0 = LoadImageWithWIC(v19, (__int64)pv, 0, &v18, ppv);
    if ( Instance_0 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        LODWORD(ppva) = Instance_0;
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x22u,
          &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          (const wchar_t *)pv,
          ppva);
      }
      goto LABEL_20;
    }
    v6 = v20;
    v21 = 0;
    v15 = 0;
    Instance_0 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))v18->lpVtbl->GetSize)(
                   v18,
                   &v21,
                   &v15);
    if ( Instance_0 >= 0 )
    {
      v8 = (CLockScreenApplicationManagerBase *)(24 * v6);
      v7 = (unsigned int)v8 / 0x64;
      if ( (_DWORD)v7 == v21 && (_DWORD)v7 == v15 )
      {
        Instance_0 = CLockScreenApplicationManagerBase::_ValidateBadgeMonochrome(v8, v20, v16 & 1, v19, v18);
        if ( Instance_0 >= 0 )
          goto LABEL_16;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_16;
        v11 = 32;
        LODWORD(ppva) = Instance_0;
LABEL_15:
        WPP_SF_Sd(v10[2], v11, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, (const wchar_t *)pv, ppva);
LABEL_16:
        ((void (__fastcall *)(struct IWICBitmapSource *, __int64, __int64))v18->lpVtbl->Release)(v18, v7, v9);
LABEL_20:
        ((void (__fastcall *)(struct IWICImagingFactory *))v19->lpVtbl->Release)(v19);
LABEL_24:
        CoTaskMemFree_0(pv);
        return (unsigned int)Instance_0;
      }
      Instance_0 = -2147024809;
    }
    v9 = (unsigned int)Instance_0;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      goto LABEL_16;
    v11 = 33;
    LODWORD(ppva) = Instance_0;
    goto LABEL_15;
  }
  return (unsigned int)Instance_0;
}
