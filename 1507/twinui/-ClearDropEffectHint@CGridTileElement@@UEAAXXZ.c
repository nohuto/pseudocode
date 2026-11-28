/*
 * XREFs of ?ClearDropEffectHint@CGridTileElement@@UEAAXXZ @ 0x180345AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346290 (-GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 */

void __fastcall CGridTileElement::ClearDropEffectHint(CGridTileElement *this)
{
  unsigned __int16 *v2; // [rsp+20h] [rbp-30h] BYREF
  __int64 v3; // [rsp+28h] [rbp-28h]
  __int64 v4; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v5; // [rsp+38h] [rbp-18h] BYREF
  __int64 v6; // [rsp+40h] [rbp-10h]
  __int64 v7; // [rsp+48h] [rbp-8h]

  if ( *((_BYTE *)this + 231) )
  {
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    CGridTileElement::GetDropEffect(this, &v5);
    v2 = 0LL;
    v3 = 0LL;
    v4 = 0LL;
    *((_BYTE *)this + 231) = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
    v3 = -1LL;
    v4 = -1LL;
    CGridTileElement::GetDropEffect(this, &v2);
    RaiseUiaDragDropEffectChangedEvents((CGridTileElement *)((char *)this - 568), v5, v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
  }
}
