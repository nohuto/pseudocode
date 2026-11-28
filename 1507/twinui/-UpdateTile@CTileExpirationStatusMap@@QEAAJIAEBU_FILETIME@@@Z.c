/*
 * XREFs of ?UpdateTile@CTileExpirationStatusMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x18059A474
 * Callers:
 *     ?_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z @ 0x18059236C (-_UpdateTileData@CTileController@@AEAAJPEAUITileData@@@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_a62199406d5c9bfb903c86409cdcee5f_@@AEBIAEAVCTileExpiryStatus@@@Z @ 0x18059A198 (--$s_EnumAdaptor@V_lambda_a62199406d5c9bfb903c86409cdcee5f_@@@-$CSimpleHashTable@IVCTileExpirySt.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileExpiryStatus@@@Z @ 0x18059A214 (-GetItemPtr@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z @ 0x18059A29C (-RemoveTile@CTileExpirationStatusMap@@QEAAJI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileExpiryStatus@@PEAV2@@Z @ 0x18059A5BC (-_AddUpdateItem@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyC.c)
 */

__int64 __fastcall CTileExpirationStatusMap::UpdateTile(FILETIME *this, int a2, FILETIME *lpFileTime1)
{
  unsigned int updated; // r14d
  LONG v7; // esi
  __int64 v8; // rdx
  FILETIME *v9; // rcx
  FILETIME v10; // rax
  int v11; // edx
  __int64 v12; // rdi
  FILETIME v13; // rax
  FILETIME ***v15; // [rsp+30h] [rbp-20h] BYREF
  FILETIME ****v16; // [rsp+38h] [rbp-18h] BYREF
  char v17; // [rsp+40h] [rbp-10h]
  FILETIME *v18; // [rsp+80h] [rbp+30h] BYREF
  int v19; // [rsp+88h] [rbp+38h] BYREF
  FILETIME **v20; // [rsp+98h] [rbp+48h] BYREF

  v19 = a2;
  updated = 0;
  v7 = CompareFileTime(lpFileTime1, &stru_1805E0DF0);
  if ( (int)CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
              (__int64)this,
              (__int64)&v19,
              &v18) >= 0 )
  {
    if ( !v7 )
    {
      CTileExpirationStatusMap::RemoveTile((CTileExpirationStatusMap *)this, a2);
      return updated;
    }
    v9 = v18;
    *v18 = *lpFileTime1;
    v10 = 0LL;
    LOBYTE(v9[1].dwLowDateTime) = 0;
    v20 = &v18;
    v15 = &v20;
    v11 = 1;
    v16 = &v15;
    v18 = 0LL;
    if ( this[2] )
    {
      v12 = 0LL;
      do
      {
        if ( (unsigned int)v12 >= this->dwHighDateTime )
          break;
        v13 = this[2];
        if ( *(_DWORD *)(*(_QWORD *)&v13 + 20 * v12) == 1 )
          v11 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_a62199406d5c9bfb903c86409cdcee5f_>(
                  (const FILETIME ****)&v16,
                  (FILETIME)(*(_QWORD *)&v13 + 4LL + 20 * v12),
                  *(_QWORD *)&v13 + 8LL + 20 * v12);
        v12 = (unsigned int)(v12 + 1);
      }
      while ( v11 );
      v10 = (FILETIME)v18;
    }
LABEL_16:
    this[3] = v10;
    return updated;
  }
  if ( v7 )
  {
    v16 = (FILETIME ****)*lpFileTime1;
    v17 = 0;
    updated = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                this,
                v8,
                &v19,
                &v16);
    if ( (updated & 0x80000000) == 0
      && (!CompareFileTime(this + 3, &stru_1805E0DF0) || CompareFileTime(lpFileTime1, this + 3) < 0) )
    {
      v10 = *lpFileTime1;
      goto LABEL_16;
    }
  }
  return updated;
}
