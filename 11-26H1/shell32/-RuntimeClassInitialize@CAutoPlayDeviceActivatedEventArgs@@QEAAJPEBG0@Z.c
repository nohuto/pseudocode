/*
 * XREFs of ?RuntimeClassInitialize@CAutoPlayDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180423504
 * Callers:
 *     ??$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAGAEAPEAG@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@AEAPEAG1@Z @ 0x180280BA8 (--$MakeAndInitialize@VCAutoPlayDeviceActivatedEventArgs@@UIActivatedEventArgs@Activation@Applica.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x1803761E4 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::RuntimeClassInitialize(
        HSTRING *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const char *a4)
{
  int v5; // ebx
  char v6; // r8
  __int64 v7; // rdx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_QWORD *)v9 = a2;
  v10 = a3;
  if ( !a2 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 48LL, (__int64)"shell\\shell32\\autoplayhandler.cpp", a4);
  if ( !a3 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 49LL, (__int64)"shell\\shell32\\autoplayhandler.cpp", a4);
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 9, (__int64 *)v9, (char)a3);
  if ( v5 < 0 )
  {
    v7 = 50LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(this + 10, (__int64 *)&v10, v6);
  if ( v5 < 0 )
  {
    v7 = 51LL;
    goto LABEL_7;
  }
  return 0LL;
}
