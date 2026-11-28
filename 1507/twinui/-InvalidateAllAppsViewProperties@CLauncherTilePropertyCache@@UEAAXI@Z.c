/*
 * XREFs of ?InvalidateAllAppsViewProperties@CLauncherTilePropertyCache@@UEAAXI@Z @ 0x18057B2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18057B41C (-_EnsureSet@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

void __fastcall CLauncherTilePropertyCache::InvalidateAllAppsViewProperties(CLauncherTilePropertyCache *this, int a2)
{
  char *v2; // rbx
  _DWORD *v3; // rax
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v2 = (char *)this + 48;
  if ( (int)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 48) >= 0 )
  {
    v3 = (_DWORD *)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     *((_QWORD *)v2 + 2),
                     *((unsigned int *)v2 + 1),
                     &v4);
    if ( *v3 == 1 )
    {
      *v3 = 2;
      ++*((_DWORD *)v2 + 2);
      --*(_DWORD *)v2;
    }
  }
}
