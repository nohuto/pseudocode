/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180023D6C
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180023D00 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCurrentThread(
        CallerIdentity *this,
        const struct _GUID *a2,
        void **a3)
{
  HSTRING v4; // rbx
  int ActivationFactory; // ebx
  __int64 v6; // rdi
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, const struct _GUID *); // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v8 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Core.CoreWindow", 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v4 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_4d239005_3c2a_41b1_9022_536bb9cf93b1, &v8);
  if ( ActivationFactory >= 0 )
  {
    v9 = 0LL;
    v6 = v8;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
    (*(void (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, const struct _GUID *)))(*(_QWORD *)v6 + 48LL))(
      v6,
      &v9);
    if ( v9 )
      ActivationFactory = (**v9)(v9, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, a2);
    else
      ActivationFactory = -2147023728;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)ActivationFactory;
}
