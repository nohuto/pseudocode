/*
 * XREFs of ?_AddResizeEntriesToMenu@CContextMenu@@AEAAJPEAUHMENU__@@PEAW4TILE_LAYOUT_SIZE@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1803014CC
 * Callers:
 *     ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8 (-PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddingType@@@Z @ 0x1803017B0 (-_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddin.c)
 */

__int64 __fastcall CContextMenu::_AddResizeEntriesToMenu(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  int appended; // ebx
  unsigned __int64 i; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r14
  int v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  int v16; // eax
  int v17; // ecx
  unsigned __int16 v19; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 *v20; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v21[4]; // [rsp+50h] [rbp-48h] BYREF

  appended = 0;
  for ( i = 0LL; i < a4[1]; ++i )
  {
    v10 = *a4;
    v11 = 0LL;
    memset(v21, 0, 24);
    v12 = 32 * i;
    appended = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           *(_DWORD *)(v10 + 32 * i + 20),
           (__int64)a3,
           (const unsigned __int16 **)&v20,
           &v19) )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v21,
              (__int64)v20,
              v19);
      v11 = v21[0];
      appended = v13;
    }
    if ( appended < 0 )
      goto LABEL_22;
    v14 = 0LL;
    if ( a3 )
    {
      appended = -2147024809;
      v15 = *(_DWORD *)(v12 + *a4);
      v16 = 0;
      if ( v15 == 29 )
      {
        v16 = 3;
      }
      else if ( v15 != 30 )
      {
        if ( v15 == 31 )
        {
          v16 = 1;
        }
        else
        {
          if ( v15 == 32 )
          {
            v16 = 2;
            appended = 0;
          }
          if ( appended < 0 )
            goto LABEL_22;
        }
      }
      if ( *a3 == v16 )
        v14 = 8LL;
    }
    v17 = i == 0;
    if ( i == a4[1] - 1 )
      v17 = 2;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v17 |= 4u;
    appended = CContextMenu::_AppendMenuHelper(a1, a2, v14, (unsigned int)(i + 2000), *(_DWORD *)(v12 + *a4), v11, v17);
LABEL_22:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  return (unsigned int)appended;
}
