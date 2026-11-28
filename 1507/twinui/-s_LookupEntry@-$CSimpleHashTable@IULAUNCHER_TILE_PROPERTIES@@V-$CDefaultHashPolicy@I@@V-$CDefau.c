/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127630
 * Callers:
 *     ?Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z @ 0x1800FC440 (-Update@CLauncherTilePropertyCache@@UEAAJIPEAUIPropertyStore@@@Z.c)
 *     ?GetProperties@CLauncherTilePropertyCache@@UEAAJIPEAULAUNCHER_TILE_PROPERTIES@@@Z @ 0x18057B1B0 (-GetProperties@CLauncherTilePropertyCache@@UEAAJIPEAULAUNCHER_TILE_PROPERTIES@@@Z.c)
 *     ?GetProperties@CLauncherTilePropertyCache@@UEAAJPEBGPEAULAUNCHER_TILE_PROPERTIES@@@Z @ 0x18057B210 (-GetProperties@CLauncherTilePropertyCache@@UEAAJPEBGPEAULAUNCHER_TILE_PROPERTIES@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v4; // r10d
  unsigned int v5; // r10d
  __int64 v6; // rdx
  int v7; // r9d
  int v8; // eax

  v4 = ((((*a3 + 694790345) ^ 0x12B9B0A5u) >> 2) + 2080 * ((*a3 + 694790345) ^ 0x12B9B0A5) + a3[1]) ^ (*a3 + 694790345) ^ 0x12B9B0A5;
  v5 = ((v4 >> 2) + 2080 * v4 + a3[2]) ^ v4;
  v6 = ((v5 ^ ((v5 >> 2) + 2080 * v5 + a3[3])) & 0x7FFFFFFF) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(a1 + 24 * v6);
    if ( v8 == 2 && v7 == -1 )
    {
      v7 = v6;
      goto LABEL_4;
    }
    if ( !v8 )
      break;
LABEL_4:
    if ( v8 == 1 && *(_DWORD *)(a1 + 24 * v6 + 4) == *(_DWORD *)a3 )
      return a1 + 24LL * (unsigned int)v6;
    v6 = ((int)v6 + 1) % a2;
  }
  if ( v7 != -1 )
    LODWORD(v6) = v7;
  return a1 + 24LL * (unsigned int)v6;
}
