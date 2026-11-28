/*
 * XREFs of ?_SetEmptyViewText@CGridPresentationMode@@AEAAXW4GRID_PRESENTATION_MODE@@@Z @ 0x1802B0DFC
 * Callers:
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

HLOCAL __fastcall CGridPresentationMode::_SetEmptyViewText(__int64 a1, int a2, __int64 a3)
{
  unsigned __int16 *v3; // rbp
  const WCHAR *v6; // rdi
  unsigned __int16 *v8[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v9; // [rsp+78h] [rbp+10h] BYREF
  const unsigned __int16 *v10; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0LL;
  memset(v8, 0, 24);
  if ( a2 == 3 )
  {
    if ( !Windows::Internal::ResourceString::FindAndSize((HINSTANCE)&_ImageBase, 0xFEAu, a3, &v10, &v9)
      || (int)Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                v8,
                v10,
                v9) < 0 )
    {
      return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
    }
    v3 = v8[0];
  }
  (*(void (__fastcall **)(_QWORD, bool))(**(_QWORD **)(a1 + 48) + 400LL))(*(_QWORD *)(a1 + 48), a2 != 1);
  v6 = &pszStr1;
  if ( v3 )
    v6 = (const WCHAR *)v3;
  (*(void (__fastcall **)(_QWORD, const WCHAR *))(**(_QWORD **)(a1 + 48) + 376LL))(*(_QWORD *)(a1 + 48), v6);
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v8);
}
