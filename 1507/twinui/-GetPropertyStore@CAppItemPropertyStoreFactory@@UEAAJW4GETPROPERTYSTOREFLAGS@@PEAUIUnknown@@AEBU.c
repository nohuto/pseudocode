/*
 * XREFs of ?GetPropertyStore@CAppItemPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFD10
 * Callers:
 *     ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CFDE0 (-GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYS.c)
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStore(
        CAppItemPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  int v7; // edi
  LPBC v8; // rbx
  LPBC v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = (LPBC)-2LL;
  if ( (a2 & 0x20) == 0 )
  {
    v8 = 0LL;
    v10[0] = 0LL;
    if ( (a2 & 8) == 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
      v7 = BindCtx_CreateWithObjectParam((__int64)L"BindToLocalStream", 0LL, v10);
      if ( v7 < 0 )
      {
LABEL_7:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v10);
        return (unsigned int)v7;
      }
      v8 = v10[0];
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, const struct _GUID *, void **))(**((_QWORD **)this + 2)
                                                                                              + 24LL))(
           *((_QWORD *)this + 2),
           v8,
           &BHID_Storage,
           a4,
           a5);
    goto LABEL_7;
  }
  return (unsigned int)-2147467259;
}
