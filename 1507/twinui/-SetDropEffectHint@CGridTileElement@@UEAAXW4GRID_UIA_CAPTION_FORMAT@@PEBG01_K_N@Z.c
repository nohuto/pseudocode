/*
 * XREFs of ?SetDropEffectHint@CGridTileElement@@UEAAXW4GRID_UIA_CAPTION_FORMAT@@PEBG01_K_N@Z @ 0x1803478A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??9?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1801DF1DC (--9-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346290 (-GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z @ 0x18057EB48 (-RaiseUiaDragDropEffectChangedEvents@@YAXPEAVElement@DirectUI@@PEBG1@Z.c)
 */

void __fastcall CGridTileElement::SetDropEffectHint(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int a4,
        const WCHAR *a5,
        __int64 a6,
        char a7)
{
  unsigned __int16 *v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  __int64 v16; // [rsp+48h] [rbp-8h]

  if ( !*(_BYTE *)(a1 + 231)
    || *(_DWORD *)(a1 + 292) != a2
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
         (const WCHAR **)(a1 + 296),
         a3)
    || *(_DWORD *)(a1 + 320) != a4
    || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator!=(
         (const WCHAR **)(a1 + 328),
         a5)
    || *(_QWORD *)(a1 + 352) != a6
    || *(_BYTE *)(a1 + 229) != a7 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    CGridTileElement::GetDropEffect((CGridTileElement *)a1, &v14);
    *(_BYTE *)(a1 + 231) = 1;
    *(_DWORD *)(a1 + 292) = a2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      a1 + 296,
      (__int64)a3,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_DWORD *)(a1 + 320) = a4;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      a1 + 328,
      (__int64)a5,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_QWORD *)(a1 + 352) = a6;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    *(_BYTE *)(a1 + 229) = a7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    v12 = -1LL;
    v13 = -1LL;
    CGridTileElement::GetDropEffect((CGridTileElement *)a1, &v11);
    RaiseUiaDragDropEffectChangedEvents((struct DirectUI::Element *)(a1 - 568), v14, v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
}
