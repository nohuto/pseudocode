/*
 * XREFs of ?OnClickEvent@CSearchButton@@MEAA_NPEAUEvent@DirectUI@@@Z @ 0x18029AFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CSearchButton::OnClickEvent(IUnknown **this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *Root; // rax
  void *v4; // rdi
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  HWND v7; // [rsp+60h] [rbp+20h] BYREF
  __int64 v8; // [rsp+70h] [rbp+30h] BYREF
  __int64 v9; // [rsp+78h] [rbp+38h] BYREF

  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  if ( IUnknown_QueryService(
         this[48],
         (const GUID *const)&SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         ppvOut) >= 0 )
  {
    Root = DirectUI::Element::GetRoot((DirectUI::Element *)this);
    if ( (int)DUI_GetElementRootHWND(Root, &v7) >= 0 )
    {
      v9 = 0LL;
      v4 = ppvOut[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      if ( (*(int (__fastcall **)(void *, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v4 + 88LL))(
             v4,
             v7,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v9) >= 0 )
      {
        v7 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        if ( IUnknown_QueryService(
               this[48],
               &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
               &GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
               (void **)&v7) >= 0 )
        {
          v8 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
          if ( (**(__int64 (__fastcall ***)(HWND, GUID *, __int64 *))v7)(
                 v7,
                 &GUID_00d0f427_ebb3_4304_b6f8_ae4fa0fa7c20,
                 &v8) >= 0
            && (*(int (__fastcall **)(HWND, __int64))(*(_QWORD *)v7 + 56LL))(v7, 6LL) >= 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 24LL))(v8, v9, 0LL);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)ppvOut);
  return 1;
}
