/*
 * XREFs of ?_AddVerbsToMenu@CContextMenu@@AEAAJPEAUHMENU__@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAU2@@Z @ 0x18030163C
 * Callers:
 *     ?PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@1PEAW4TILE_LAYOUT_SIZE@@_NW4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x1803011A8 (-PopMenuForTiles@CContextMenu@@QEAAJUtagPOINT@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddingType@@@Z @ 0x1803017B0 (-_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddin.c)
 */

__int64 __fastcall CContextMenu::_AddVerbsToMenu(__int64 a1, __int64 a2, _QWORD *a3, HMENU *a4)
{
  int appended; // ebx
  __int64 v5; // rsi
  HMENU v6; // rbp
  __int64 v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r12
  unsigned int v12; // edx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // r9
  __int64 v17; // r8
  HMENU PopupMenu; // rax
  unsigned __int16 *v20; // [rsp+40h] [rbp-68h] BYREF
  _QWORD v21[12]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int16 v23; // [rsp+C0h] [rbp+18h] BYREF
  HMENU *v24; // [rsp+C8h] [rbp+20h]

  v24 = a4;
  *a4 = 0LL;
  appended = 0;
  v5 = a3[1];
  v6 = 0LL;
  v9 = 32 * v5 - 32;
  v10 = v5 - 1;
  while ( v5 )
  {
    v11 = 0LL;
    v12 = *(_DWORD *)(*a3 + v9 + 20);
    appended = -2147467259;
    memset(v21, 0, 24);
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           v12,
           (__int64)a3,
           (const unsigned __int16 **)&v20,
           &v23) )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v21,
              (__int64)v20,
              v23);
      v11 = v21[0];
      appended = v13;
    }
    if ( appended < 0 )
      goto LABEL_18;
    v14 = 0;
    if ( !v10 )
      v14 = 2;
    if ( v10 == a3[1] - 1LL )
      v14 = 1;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v14 |= 4u;
    if ( *(_DWORD *)(*a3 + v9) != 4 )
    {
      v15 = *(_DWORD *)(*a3 + v9);
      v16 = (unsigned int)(v10 + 1);
      v17 = 0LL;
LABEL_17:
      appended = CContextMenu::_AppendMenuHelper(a1, a2, v17, v16, v15, v11, v14);
      goto LABEL_18;
    }
    PopupMenu = CreatePopupMenu();
    v6 = PopupMenu;
    if ( PopupMenu )
    {
      v16 = (unsigned int)PopupMenu;
      v17 = 16LL;
      v15 = *(_DWORD *)(v9 + *a3);
      goto LABEL_17;
    }
    appended = -2147024882;
LABEL_18:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    v9 -= 32LL;
    --v5;
    --v10;
    if ( appended < 0 )
      break;
  }
  if ( appended >= 0 )
    *v24 = v6;
  return (unsigned int)appended;
}
