/*
 * XREFs of ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x18014DBEC
 * Callers:
 *     GetAppPathFromLink @ 0x18014DB30 (GetAppPathFromLink.c)
 *     ?_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEAPEAUIShellItem@@PEAPEAG3@Z @ 0x180389E84 (-_TryDestinationViaAppID@CTaskbandPin@@IEAAJPEAUIAssociationArray@@PEAUIApplicationResolver@@PEA.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x18038A0E0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180464A80 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x180044278 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18014DC9C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetAppPathFromShortcut(
        struct IShellLinkW *a1,
        IUnknown *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        int a5)
{
  int AppPathFromLink; // ebx
  unsigned __int16 *v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  __int64 v13; // [rsp+40h] [rbp-38h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  AppPathFromLink = CAppResolverLinkParse::GetAppPathFromLink(a1, a2, a3, &v11, 0LL, 0LL);
  if ( AppPathFromLink >= 0 )
    AppPathFromLink = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                        &v11,
                        a4,
                        a5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)AppPathFromLink;
}
