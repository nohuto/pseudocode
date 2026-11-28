/*
 * XREFs of ?GetProperties@CLauncherTilePropertyCache@@UEAAJIPEAULAUNCHER_TILE_PROPERTIES@@@Z @ 0x18057B1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127630 (-s_LookupEntry@-$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V-$CDefaultHashPolicy@I@@V-$CDefau.c)
 */

__int64 __fastcall CLauncherTilePropertyCache::GetProperties(
        CLauncherTilePropertyCache *this,
        int a2,
        struct LAUNCHER_TILE_PROPERTIES *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *((_QWORD *)this + 5)
    && (v5 = CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *((_QWORD *)this + 5),
               *((_DWORD *)this + 7),
               (unsigned __int8 *)&v7),
        *(_DWORD *)v5 == 1) )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
