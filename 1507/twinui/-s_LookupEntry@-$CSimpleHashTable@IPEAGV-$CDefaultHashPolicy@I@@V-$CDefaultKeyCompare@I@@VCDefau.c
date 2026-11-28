/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127C74
 * Callers:
 *     ?EnsureID@CAppIDMap@@UEAAJPEBGPEAI@Z @ 0x1800FCF20 (-EnsureID@CAppIDMap@@UEAAJPEBGPEAI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAGPEAPEAG@Z @ 0x1800FD124 (-_AddUpdateItem@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefa.c)
 *     ?CreateApplicationTileItemData@@YAJAEBV?$CCoSimpleArray@V?$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@W4LAUNCHER_TILE_ITEM_DATA_SOURCE@@PEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1800FD210 (-CreateApplicationTileItemData@@YAJAEBV-$CCoSimpleArray@V-$ComPtr@UIItem@@@WRL@Microsoft@@$0PPPP.c)
 *     ?EnsureID@?$CStringIDMap@I@@QEAAJPEBGPEAI@Z @ 0x1801BE948 (-EnsureID@-$CStringIDMap@I@@QEAAJPEBGPEAI@Z.c)
 *     ?GetString@CAppIDMap@@UEBAJIPEAPEAG@Z @ 0x18057AED0 (-GetString@CAppIDMap@@UEBAJIPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v6; // eax
  unsigned __int64 i; // r11
  int v8; // r10d
  unsigned int v9; // edx
  int v10; // r8d
  _DWORD *v11; // rcx

  v6 = 314159269;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *((unsigned __int8 *)a3 + i);
    v6 ^= (v6 >> 2) + 2080 * v6 + v8;
  }
  v9 = (v6 & 0x7FFFFFFF) % a2;
  v10 = -1;
  while ( 1 )
  {
    v11 = (_DWORD *)(a1 + 16LL * v9);
    if ( *v11 == 2 && v10 == -1 )
    {
      v10 = v9;
      goto LABEL_9;
    }
    if ( !*v11 )
      break;
LABEL_9:
    if ( *v11 == 1 && v11[1] == *a3 )
      return a1 + 16LL * v9;
    v9 = (v9 + 1) % a2;
  }
  if ( v10 != -1 )
    v9 = v10;
  return a1 + 16LL * v9;
}
