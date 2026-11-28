/*
 * XREFs of _CreateFallbackImageBitmap @ 0x180336FC8
 * Callers:
 *     ?SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z @ 0x180336CB0 (-SynchronousParseAppSpaceImages@@YAJPEAUIAppSpace@@PEBG11_NW4APPSPACE_IMAGE_OPTIONS@@@Z.c)
 * Callees:
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Create32BitHBITMAP @ 0x18012CDC0 (Create32BitHBITMAP.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CreateFallbackImageBitmap(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  HBITMAP v4; // rsi
  LPVOID v5; // rax
  void **v7; // [rsp+30h] [rbp-10h] BYREF
  HBITMAP v8; // [rsp+38h] [rbp-8h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp+30h] BYREF
  _BYTE *v10; // [rsp+78h] [rbp+38h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  ppv = (LPVOID)0xFFFFFFFF00000001LL;
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v7);
  v3 = Create32BitHBITMAP(v2, (LONG *)&ppv, (void **)&v10, &v8);
  if ( v3 >= 0 )
  {
    v10[3] = 51;
    v10[2] = 0;
    v10[1] = 0;
    *v10 = 0;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(&CLSID_SharedBitmap, 0LL, 1u, &GUID_091162a4_bc96_411f_aae8_c5122cd03363, &ppv);
    if ( v3 >= 0 )
    {
      v4 = v8;
      v8 = 0LL;
      v3 = (*(__int64 (__fastcall **)(LPVOID, HBITMAP, __int64))(*(_QWORD *)ppv + 48LL))(ppv, v4, 2LL);
      if ( v3 >= 0 )
      {
        v5 = ppv;
        ppv = 0LL;
        *a1 = v5;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  }
  v7 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)&v7);
  return (unsigned int)v3;
}
