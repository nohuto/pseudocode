/*
 * XREFs of ?_ExecuteAppIDAndActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBG0PEAUIPropertyStore@@@Z @ 0x180389C04
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x1803895A0 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertyStore@@@Z @ 0x1803899F4 (-_AdjustPropStoreForImmersiveExecute@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIPropertySt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExecuteAppIDAndActivationContext::_ExecuteAppIDAndActivationContext(
        IUnknown **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IPropertyStore *a4)
{
  int Instance; // ebx
  IUnknown *v9; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  CExecuteAppIDAndActivationContext *v11; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF

  punk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveAppOpenExecute,
               0LL,
               1u,
               &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54,
               (LPVOID *)&punk);
  if ( Instance >= 0 )
  {
    v14 = 0LL;
    v9 = punk;
    QueryInterface = punk->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                 v9,
                 &GUID_c3e12eb5_7d8d_44f8_b6dd_0e77b34d6de4,
                 &v14);
    if ( Instance >= 0 )
    {
      Instance = CExecuteAppIDAndActivationContext::_AdjustPropStoreForImmersiveExecute(v11, a2, a4);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IPropertyStore *))(*(_QWORD *)v14 + 24LL))(v14, a4);
        if ( Instance >= 0 )
        {
          if ( !a3
            || (Instance = ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *))punk->lpVtbl[1].AddRef)(
                             punk,
                             a3),
                Instance >= 0) )
          {
            IUnknown_SetSite(punk, this[5]);
            Instance = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  return (unsigned int)Instance;
}
