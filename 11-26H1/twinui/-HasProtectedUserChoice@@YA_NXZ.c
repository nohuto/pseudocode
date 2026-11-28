/*
 * XREFs of ?HasProtectedUserChoice@@YA_NXZ @ 0x180373700
 * Callers:
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180374410 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     SetDefaultAssociation @ 0x180375484 (SetDefaultAssociation.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool HasProtectedUserChoice(void)
{
  __int64 v0; // rbx
  bool v1; // bl
  _BYTE v3[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v4; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+48h] [rbp-20h]

  v3[0] = 0;
  v4 = 0LL;
  v6 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ApplicationDefaults.AppDefaultHelpers",
    0x37u,
    0x36u);
  v0 = v6;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  if ( (int)RoGetActivationFactory(v0, &GUID_a539caff_df2d_5778_b189_9f42c4bd17fd, &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v4 + 48LL))(v4, 1LL, v3);
  v1 = v3[0] != 0;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v4);
  return v1;
}
