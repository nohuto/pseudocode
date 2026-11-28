/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18057B2F8
 * Callers:
 *     ??_GCLauncherTilePropertyCache@@UEAAPEAXI@Z @ 0x18057AFB0 (--_GCLauncherTilePropertyCache@@UEAAPEAXI@Z.c)
 *     ?ResetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXXZ @ 0x18057B350 (-ResetAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,LAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 20 * i) == 1 )
      {
        *(_DWORD *)(v3 + 20 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
