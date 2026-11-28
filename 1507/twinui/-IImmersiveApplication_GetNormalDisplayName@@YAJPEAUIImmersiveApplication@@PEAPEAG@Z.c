/*
 * XREFs of ?IImmersiveApplication_GetNormalDisplayName@@YAJPEAUIImmersiveApplication@@PEAPEAG@Z @ 0x18052C0A4
 * Callers:
 *     ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801CC1E8 (-_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAPEAG@Z @ 0x18052C138 (-IImmersiveApplication_GetNormalDisplayNameWithTitleSafe@@YAJPEAUIImmersiveApplication@@PEAUIImm.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18052C00C (-GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall IImmersiveApplication_GetNormalDisplayName(struct IImmersiveApplication *a1, unsigned __int16 **a2)
{
  int NormalDisplayNameFromAppId; // ebx
  PCWSTR pszItem; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  pszItem = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  v7 = -1LL;
  v8 = -1LL;
  NormalDisplayNameFromAppId = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, PCWSTR *))(*(_QWORD *)a1 + 32LL))(
                                 a1,
                                 &pszItem);
  if ( NormalDisplayNameFromAppId >= 0 )
    NormalDisplayNameFromAppId = GetNormalDisplayNameFromAppId(pszItem, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszItem);
  return (unsigned int)NormalDisplayNameFromAppId;
}
