/*
 * XREFs of ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C
 * Callers:
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 *     ?UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x18059A474 (-UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x18057B41C (-_EnsureSet@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ??$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a62199406d5c9bfb903c86409cdcee5f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18059A198 (--$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileExpiryStatus@@@Z @ 0x18059A214 (-GetItemPtr@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?IsExpirable@CTileExpiryStatus@@QEBA_NXZ @ 0x18059A260 (-IsExpirable@CTileExpiryStatus@@QEBA_NXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CTileExpirationStatusMap::RemoveTile(CTileExpirationStatusMap *this, int a2)
{
  FILETIME *v3; // rdi
  _DWORD *v4; // rax
  CTileExpiryStatus *v5; // rax
  int v6; // edx
  __int64 v7; // rdi
  __int64 v8; // rax
  CTileExpiryStatus ***v10; // [rsp+20h] [rbp-18h] BYREF
  const FILETIME ***v11; // [rsp+28h] [rbp-10h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp+28h] BYREF
  int v13; // [rsp+68h] [rbp+30h] BYREF
  CTileExpiryStatus *v14; // [rsp+70h] [rbp+38h] BYREF
  CTileExpiryStatus **v15; // [rsp+78h] [rbp+40h] BYREF

  v13 = a2;
  if ( (int)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
              (__int64)this,
              (__int64)&v13,
              &v14) >= 0 )
  {
    v3 = (FILETIME *)v14;
    FileTime1 = 0LL;
    if ( CTileExpiryStatus::IsExpirable((const FILETIME *)v14) )
      FileTime1 = *v3;
    if ( (int)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this) >= 0 )
    {
      v4 = (_DWORD *)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)this + 2),
                       *((unsigned int *)this + 1),
                       &v13);
      if ( *v4 == 1 )
      {
        *v4 = 2;
        ++*((_DWORD *)this + 2);
        --*(_DWORD *)this;
      }
    }
    if ( CompareFileTime(&FileTime1, &stru_1805E0DF0) && !CompareFileTime(&FileTime1, (const FILETIME *)this + 3) )
    {
      v5 = 0LL;
      v15 = &v14;
      v10 = &v15;
      v11 = (const FILETIME ***)&v10;
      v6 = 1;
      v14 = 0LL;
      if ( *((_QWORD *)this + 2) )
      {
        v7 = 0LL;
        do
        {
          if ( (unsigned int)v7 >= *((_DWORD *)this + 1) )
            break;
          v8 = *((_QWORD *)this + 2);
          if ( *(_DWORD *)(v8 + 20 * v7) == 1 )
            v6 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a62199406d5c9bfb903c86409cdcee5f_>(
                   &v11,
                   (FILETIME)(v8 + 4 + 20 * v7),
                   v8 + 8 + 20 * v7);
          v7 = (unsigned int)(v7 + 1);
        }
        while ( v6 );
        v5 = v14;
      }
      *((_QWORD *)this + 3) = v5;
    }
  }
  return 0LL;
}
