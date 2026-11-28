/*
 * XREFs of ?GetItem@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAUPENDING_GROUP_UPDATE_DATA@@@Z @ 0x180586DA8
 * Callers:
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x18039ADA0 (-s_LookupEntry@-$CSimpleHashTable@_KUPENDING_GROUP_UPDATE_DATA@@V-$CDefaultHashPolicy@_K@@V-$CDe.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        unsigned __int8 *a2,
        _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<unsigned __int64,PENDING_GROUP_UPDATE_DATA,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(_DWORD *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_OWORD *)(v5 + 16);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
