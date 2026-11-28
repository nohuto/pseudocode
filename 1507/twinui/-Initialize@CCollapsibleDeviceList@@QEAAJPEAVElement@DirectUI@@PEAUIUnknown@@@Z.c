/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1805A7C70
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1805A31D8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1805A344C (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        struct IUnknown *a3)
{
  unsigned int v3; // edx
  const unsigned __int16 *v4; // rbp
  int v7; // ebx
  int v8; // eax
  _QWORD v10[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v11; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)this = a2;
  v3 = *((_DWORD *)this + 4);
  v4 = 0LL;
  memset(v10, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, v3, (__int64)a3, &v12, &v11) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10,
           (__int64)v12,
           v11);
    v4 = (const unsigned __int16 *)v10[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->QueryInterface)(
           a3,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (char *)this + 32);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetAccName(*(DirectUI::Element **)this, v4);
      if ( v7 >= 0 )
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, (DirectUI **)this + 1);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v7;
}
