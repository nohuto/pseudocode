/*
 * XREFs of ?UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x180599EC0
 * Callers:
 *     ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0 (-OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PEAVElement@DirectUI@@_NV?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1802DE654 (-_EnsureSet@-$CSimpleHashTable@PEAVElement@DirectUI@@_NV-$CDefaultHashPolicy@PEAVElement@DirectU.c)
 *     ?GetItemPtr@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileRetry@@@Z @ 0x180599DB8 (-GetItemPtr@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@V.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileRetry@@PEAV2@@Z @ 0x180599F98 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A11C (-s_LookupEntry@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I.c)
 */

__int64 __fastcall CTileRetryMap::UpdateTile(CTileRetryMap *this, int a2, const struct _FILETIME *a3)
{
  unsigned __int64 v5; // rdi
  __int64 v7; // rdx
  int ItemPtr; // ebp
  _DWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+38h] [rbp-20h]
  char v15; // [rsp+3Ch] [rbp-1Ch]
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF
  int v17; // [rsp+68h] [rbp+10h] BYREF

  v17 = a2;
  v5 = a3->dwLowDateTime + ((unsigned __int64)a3->dwHighDateTime << 32);
  ItemPtr = CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
              (__int64)this,
              (__int64)&v17,
              &v16);
  if ( ItemPtr < 0 )
  {
    if ( v5 )
    {
      v13 = (__int64)*a3;
      v14 = 1;
      v15 = 0;
      return (unsigned int)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                             this,
                             v7,
                             &v17,
                             &v13);
    }
  }
  else if ( v5 )
  {
    v10 = v16;
    v11 = (__int64)*a3;
    ++*(_DWORD *)(v16 + 8);
    *(_QWORD *)v10 = v11;
    *(_BYTE *)(v10 + 12) = 0;
  }
  else
  {
    LODWORD(v16) = a2;
    if ( (int)CSimpleHashTable<DirectUI::Element *,bool,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)this) >= 0 )
    {
      v9 = (_DWORD *)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)this + 2),
                       *((unsigned int *)this + 1),
                       &v16);
      if ( *v9 == 1 )
      {
        *v9 = 2;
        ++*((_DWORD *)this + 2);
        --*(_DWORD *)this;
      }
    }
  }
  return (unsigned int)ItemPtr;
}
