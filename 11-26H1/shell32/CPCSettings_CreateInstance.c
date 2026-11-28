/*
 * XREFs of CPCSettings_CreateInstance @ 0x18031FF10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIShellFolder@@@Z @ 0x18031A78C (--$MakeAndInitialize@VCPCSettingsFolder@@UIShellFolder@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUISh.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, __int64, _QWORD *); // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CPCSettingsFolder,IShellFolder,>(&v7);
    if ( v5 >= 0 )
      v5 = (**v7)(v7, a2, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return (unsigned int)v5;
}
