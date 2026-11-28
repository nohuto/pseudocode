/*
 * XREFs of ?_SetUIAOptions@CSecondaryTilePopup@@AEAAXPEAUIPopupWindow@@@Z @ 0x1804E85A8
 * Callers:
 *     ?CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAUIPropertyStore@@PEAUISecondaryTileSqmHelper@@@Z @ 0x1804E66F0 (-CreateTilePopup@CSecondaryTilePopup@@UEAAJHPEAUHWND__@@PEBUtagRECT@@W4FLYOUT_PLACEMENT@@H_KPEAU.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSecondaryTilePopup::_SetUIAOptions(CSecondaryTilePopup *this, struct IPopupWindow *a2, __int64 a3)
{
  _QWORD v4[5]; // [rsp+30h] [rbp-28h] BYREF
  CSecondaryTilePopup *v5; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v6; // [rsp+70h] [rbp+18h] BYREF

  v5 = this;
  memset(v4, 0, 24);
  if ( Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, 0x9424u, a3, &v6, (unsigned __int16 *)&v5)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v4,
              (__int64)v6,
              (unsigned __int16)v5) >= 0 )
  {
    (*(void (__fastcall **)(struct IPopupWindow *, _QWORD, _QWORD))(*(_QWORD *)a2 + 256LL))(a2, v4[0], 0LL);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
}
