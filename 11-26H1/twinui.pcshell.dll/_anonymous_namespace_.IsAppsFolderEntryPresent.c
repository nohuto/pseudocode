/*
 * XREFs of _anonymous_namespace_::IsAppsFolderEntryPresent
 * Callers:
 *     ?IsPinRequestorAllowed@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NPEAXV?$shared_ptr@VPinRequestContext@@@std@@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 */

char __fastcall anonymous_namespace_::IsAppsFolderEntryPresent(__int128 *a1)
{
  char v1; // dl
  _QWORD *AppsFolderItem; // rax
  char v3; // bl
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  if ( *((_QWORD *)a1 + 1)
    && (v6 = *a1,
        v5 = 0LL,
        AppsFolderItem = TryGetAppsFolderItem(&v7, (SecondaryTileIdentifierHelpers **)&v6, (PROPVARIANT *)&v5),
        v1 = 1,
        *AppsFolderItem) )
  {
    v3 = 1;
  }
  else
  {
    v3 = 0;
    if ( (v1 & 1) == 0 )
    {
      return v3;
    }
  }
  if ( v7 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref(&v7);
  }
  return v3;
}
