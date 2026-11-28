/*
 * XREFs of ?_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z @ 0x1800CEE7C
 * Callers:
 *     ?_GetDXGIOutput@CDisplayData@@AEAAJPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUIDXGIOutput1@@@Z @ 0x1800CEFD4 (-_GetDXGIOutput@CDisplayData@@AEAAJPEBUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@PEAPEAUIDXGIOutput1@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CEB04 (-_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayData::_GetDXGIAdapter(CDisplayData *this, struct _LUID a2, struct IDXGIAdapter **a3)
{
  HRESULT v6; // r14d
  unsigned int v7; // r12d
  void *v8; // rsi
  struct IDXGIAdapter *v9; // rax
  struct IDXGIAdapter *v11; // [rsp+20h] [rbp-E0h] BYREF
  void *v12[3]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v13[296]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+168h] [rbp+68h]

  v12[1] = (void *)-2LL;
  *a3 = 0LL;
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  v6 = CDisplayData::_EnsureDXGIFactory(this, &GUID_7b7166ec_21c7_44ae_b21a_c9ae321ae369, v12);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v7 = 0;
    if ( !*a3 )
    {
      do
      {
        v8 = v12[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        if ( (*(unsigned int (__fastcall **)(void *, _QWORD, struct IDXGIAdapter **))(*(_QWORD *)v8 + 56LL))(
               v8,
               v7,
               &v11) )
        {
          break;
        }
        if ( ((int (__fastcall *)(struct IDXGIAdapter *, _BYTE *))v11->lpVtbl->GetDesc)(v11, v13) >= 0 && v14 == a2 )
        {
          v9 = v11;
          v11 = 0LL;
          *a3 = v9;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        ++v7;
      }
      while ( !*a3 );
      if ( !*a3 )
        v6 = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v12);
  return (unsigned int)v6;
}
