/*
 * XREFs of ?_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddingType@@@Z @ 0x1803017B0
 * Callers:
 *     ?_AddRenameGroupsButtonToMenu@CContextMenu@@AEAAJ_NPEAUHMENU__@@@Z @ 0x180301380 (-_AddRenameGroupsButtonToMenu@CContextMenu@@AEAAJ_NPEAUHMENU__@@@Z.c)
 *     ?_AddResizeEntriesToMenu@CContextMenu@@AEAAJPEAUHMENU__@@PEAW4TILE_LAYOUT_SIZE@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1803014CC (-_AddResizeEntriesToMenu@CContextMenu@@AEAAJPEAUHMENU__@@PEAW4TILE_LAYOUT_SIZE@@AEBV-$CCoSimpleA.c)
 *     ?_AddVerbsToMenu@CContextMenu@@AEAAJPEAUHMENU__@@AEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAPEAU2@@Z @ 0x18030163C (-_AddVerbsToMenu@CContextMenu@@AEAAJPEAUHMENU__@@AEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPP.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z @ 0x1802CD5B8 (--_GContextMenuRenderingData@@QEAAPEAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall CContextMenu::_AppendMenuHelper(
        _QWORD *a1,
        HMENU a2,
        UINT a3,
        UINT a4,
        int a5,
        const WCHAR *lpNewItem,
        int a7)
{
  int Error; // edi
  _QWORD *v12; // rax
  ULONG_PTR v13; // rbx
  __int64 v14; // rdx
  ULONG_PTR *v15; // r8
  int v16; // esi
  MENUITEMINFOW mii; // [rsp+20h] [rbp-68h] BYREF

  if ( AppendMenuW(a2, a3, a4, lpNewItem) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 288;
    mii.fType = 256;
    v12 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = (ULONG_PTR)v12;
    if ( v12 )
    {
      *v12 = 0LL;
      v12[1] = 0LL;
      v12[2] = 0LL;
      *((_DWORD *)v12 + 6) = 0;
      v12[4] = 0LL;
      v12[5] = 0LL;
      v12[6] = 0LL;
      *((_DWORD *)v12 + 14) = 0;
      v12[9] = 0LL;
      *((_DWORD *)v12 + 7) = 178;
    }
    else
    {
      v13 = 0LL;
    }
    if ( v13 )
    {
      v14 = a1[3];
      Error = 0;
      if ( v14 != a1[5]
        || (Error = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                      a1 + 2,
                      v14 + 1),
            Error >= 0) )
      {
        v15 = (ULONG_PTR *)(a1[2] + 8 * a1[3]++);
        if ( v15 )
          *v15 = v13;
      }
      if ( Error < 0 )
      {
        ContextMenuRenderingData::`scalar deleting destructor'((HGDIOBJ *)v13);
      }
      else
      {
        v16 = -1;
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  v13,
                  (__int64)lpNewItem,
                  0xFFFFFFFFFFFFFFFFuLL);
        if ( Error >= 0 )
        {
          *(_DWORD *)(v13 + 24) = a3;
          if ( a5 == 13 )
            v16 = 77;
          *(_DWORD *)(v13 + 28) = v16;
          *(_DWORD *)(v13 + 56) = a7;
          mii.dwItemData = v13;
          if ( SetMenuItemInfoW(a2, a4, 0, &mii) )
            return 0;
          else
            return (unsigned int)ResultFromKnownLastError();
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Error;
}
