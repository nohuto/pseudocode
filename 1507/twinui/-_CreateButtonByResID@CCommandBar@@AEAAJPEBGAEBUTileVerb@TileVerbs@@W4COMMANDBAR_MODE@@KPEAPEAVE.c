/*
 * XREFs of ?_CreateButtonByResID@CCommandBar@@AEAAJPEBGAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010CF94
 * Callers:
 *     ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214 (-_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@Dire.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@TileVerbs@@W4COMMANDBAR_MODE@@K@Z @ 0x18010D7F8 (-s_SetButtonProperties@CCommandBar@@CAJPEAVElement@DirectUI@@PEBG1W4TILE_VERB_ATTRIBUTE_FLAG@Til.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18010F830 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 */

__int64 __fastcall CCommandBar::_CreateButtonByResID(
        unsigned __int16 *a1,
        struct DirectUI::Element *a2,
        __int64 a3,
        int a4,
        unsigned __int16 a5,
        _QWORD *a6)
{
  _QWORD *v6; // r14
  int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rdi
  int v13; // eax
  _QWORD v15[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v16; // [rsp+80h] [rbp+30h] BYREF
  struct DirectUI::Element *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = a2;
  v16 = a1;
  v6 = a6;
  *a6 = 0LL;
  v9 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)&g_DUIresmgrTileView,
         L"CommandButton",
         0LL,
         0LL,
         0LL,
         &v17);
  if ( v9 >= 0 )
  {
    v11 = *(_DWORD *)(a3 + 16);
    v12 = 0LL;
    memset(v15, 0, 24);
    v9 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v11,
           v10,
           (const unsigned __int16 **)&v16,
           &a5) )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v15,
              (__int64)v16,
              a5);
      v12 = v15[0];
      v9 = v13;
    }
    if ( v9 < 0
      || (v9 = CCommandBar::s_SetButtonProperties(v17, v12, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 24), a4), v9 < 0) )
    {
      if ( v17 )
        DirectUI::Element::Destroy(v17, 1);
    }
    else
    {
      *v6 = v17;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  }
  return (unsigned int)v9;
}
