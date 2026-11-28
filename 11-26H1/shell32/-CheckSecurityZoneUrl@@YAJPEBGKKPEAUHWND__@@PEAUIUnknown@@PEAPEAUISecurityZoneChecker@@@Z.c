/*
 * XREFs of ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z @ 0x18016F590
 * Callers:
 *     ?IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z @ 0x18003C6B0 (-IsSafeToDrop@CDefView@@UEAAHPEAUIDataObject@@H@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1800B6AA8 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 *     ?s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z @ 0x18034E00C (-s_ZonePreWarmCallback@CDefView@@CAKPEAX@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x18051B790 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z @ 0x18016F684 (-_GetSecurityZoneChecker@@YAJPEAPEAUISecurityZoneChecker@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CheckSecurityZoneUrl(
        const unsigned __int16 *a1,
        unsigned int a2,
        unsigned int a3,
        HWND a4,
        struct IUnknown *a5)
{
  struct ISecurityZoneChecker **v9; // rcx
  int SecurityZoneChecker; // eax
  int v11; // ebx
  struct ISecurityZoneChecker *v12; // rcx
  struct ISecurityZoneChecker *v14; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  SecurityZoneChecker = _GetSecurityZoneChecker(v9, &v14);
  v11 = SecurityZoneChecker;
  if ( SecurityZoneChecker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h",
      (const char *)(unsigned int)SecurityZoneChecker);
LABEL_8:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    return (unsigned int)v11;
  }
  v11 = (*(__int64 (__fastcall **)(struct ISecurityZoneChecker *, const unsigned __int16 *, _QWORD, _QWORD, HWND, struct IUnknown *, _QWORD))(*(_QWORD *)v14 + 24LL))(
          v14,
          a1,
          a2,
          a3,
          a4,
          a5,
          0LL);
  if ( v11 >= 0 )
  {
    v11 = 0;
    goto LABEL_8;
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct ISecurityZoneChecker *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v11;
}
