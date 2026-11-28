/*
 * XREFs of ?IUnknown_Close@@YAXPEAUIUnknown@@@Z @ 0x1803C36BC
 * Callers:
 *     _lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_::operator() @ 0x1803B9BF8 (_lambda_0c0de7fa8c3ffc96b4ea62e6ff9694f9_--operator().c)
 *     ??_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z @ 0x1804516F0 (--_ECSearchPaneBrokerWrapper@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall IUnknown_Close(struct IUnknown *a1)
{
  __int64 v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->QueryInterface)(
           a1,
           &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e,
           &v2) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v2);
}
