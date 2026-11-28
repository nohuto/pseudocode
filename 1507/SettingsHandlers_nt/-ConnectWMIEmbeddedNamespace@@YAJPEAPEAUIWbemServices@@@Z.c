/*
 * XREFs of ?ConnectWMIEmbeddedNamespace@@YAJPEAPEAUIWbemServices@@@Z @ 0x180197290
 * Callers:
 *     ?GetLockdownInfoFromWMI@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0@Z @ 0x180197D14 (-GetLockdownInfoFromWMI@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall ConnectWMIEmbeddedNamespace(IUnknown **a1)
{
  HRESULT v2; // edi
  LPVOID v3; // rsi
  OLECHAR *v4; // rbx
  IUnknown *v5; // rax
  IUnknown *pProxy; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_4590f811_1d3a_11d0_891f_00aa004b2e24,
         0LL,
         1u,
         &GUID_dc12a687_737f_11cf_884d_00aa004b2e24,
         &ppv);
  if ( v2 >= 0 )
  {
    pProxy = 0LL;
    v3 = ppv;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
    v4 = SysAllocString(L"ROOT\\STANDARDCIMV2\\EMBEDDED");
    v2 = (*(__int64 (__fastcall **)(LPVOID, OLECHAR *, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)v3 + 24LL))(
           v3,
           v4,
           0LL,
           0LL,
           0LL,
           0,
           0LL,
           0LL,
           &pProxy);
    SysFreeString(v4);
    if ( v2 >= 0 )
    {
      v2 = CoSetProxyBlanket(pProxy, 0xAu, 0, 0LL, 3u, 3u, 0LL, 0);
      if ( v2 >= 0 )
      {
        v5 = pProxy;
        pProxy = 0LL;
        *a1 = v5;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pProxy);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
