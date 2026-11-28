/*
 * XREFs of ?ResolveStoreCategories@CAppResolverProxy@@EEAAJIPEAPEBG@Z @ 0x180284510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppResolverProxy::ResolveStoreCategories(
        CAppResolverProxy *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  HRESULT Instance; // ebx
  IUnknown *v6; // rdi
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  IUnknown *pProxy; // [rsp+78h] [rbp+20h] BYREF

  pProxy = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  Instance = CoCreateInstance(
               &CLSID_AppReadinessService,
               0LL,
               4u,
               &GUID_29b6a139_cf48_4840_8d2f_e08c7c949b44,
               (LPVOID *)&pProxy);
  if ( Instance >= 0 )
  {
    Instance = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, 0LL, 4u, 2u, 0LL, 0x40u);
    if ( Instance >= 0 )
    {
      v8[0] = 0LL;
      v6 = pProxy;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const unsigned __int16 **, __int64 *))v6->__vftable[3].AddRef)(
                   v6,
                   a2,
                   a3,
                   v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  return (unsigned int)Instance;
}
