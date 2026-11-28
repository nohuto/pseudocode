/*
 * XREFs of ?GetProperties@CLauncherTilePropertyCache@@UEAAJPEBGPEAULAUNCHER_TILE_PROPERTIES@@@Z @ 0x18057B210
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127630 (-s_LookupEntry@-$CSimpleHashTable@IULAUNCHER_TILE_PROPERTIES@@V-$CDefaultHashPolicy@I@@V-$CDefau.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLauncherTilePropertyCache::GetProperties(
        CLauncherTilePropertyCache *this,
        const unsigned __int16 *a2,
        struct LAUNCHER_TILE_PROPERTIES *a3)
{
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm0
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+20h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, int *))(**((_QWORD **)this + 2) + 24LL))(
             *((_QWORD *)this + 2),
             a2,
             &v9);
  if ( (int)result >= 0 )
  {
    v6 = *((_QWORD *)this + 5);
    v10 = v9;
    if ( v6
      && (v7 = CSimpleHashTable<unsigned int,LAUNCHER_TILE_PROPERTIES,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 v6,
                 *((_DWORD *)this + 7),
                 (unsigned __int8 *)&v10),
          *(_DWORD *)v7 == 1) )
    {
      v8 = *(_OWORD *)(v7 + 8);
      result = 0LL;
      *(_OWORD *)a3 = v8;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
