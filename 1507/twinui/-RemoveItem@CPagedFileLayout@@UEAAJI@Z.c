/*
 * XREFs of ?RemoveItem@CPagedFileLayout@@UEAAJI@Z @ 0x180598FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     DSA_DeleteItem @ 0x1805377B0 (DSA_DeleteItem.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 *     ?Search@?$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z @ 0x180599088 (-Search@-$CDSA_Base@I@@QEBAJPEBIHP6AH00_J@Z1IPEAH@Z.c)
 */

__int64 __fastcall CPagedFileLayout::RemoveItem(CPagedFileLayout *this, int a2)
{
  char *v2; // rdi
  signed int Item; // ebx
  _DWORD *v5; // rax
  int v6; // r8d
  int v7; // r9d
  void *v8; // rdi
  struct _DSA *v9; // rcx
  _DWORD *i; // [rsp+60h] [rbp+20h] BYREF
  int v12; // [rsp+68h] [rbp+28h] BYREF

  v12 = a2;
  i = 0LL;
  v2 = (char *)this + 40;
  *((_BYTE *)this + 36) = 1;
  Item = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 40,
           (__int64)&v12,
           &i);
  if ( Item >= 0 )
  {
    Item = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)v2);
    if ( Item >= 0 )
    {
      v5 = (_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)v2 + 2),
                       *((_DWORD *)v2 + 1),
                       (unsigned __int8 *)&v12);
      if ( *v5 != 1 )
        return (unsigned int)-2147319765;
      *v5 = 2;
      ++*((_DWORD *)v2 + 2);
      --*(_DWORD *)v2;
      v8 = i;
      if ( i[7] )
      {
        Item = CDSA_Base<unsigned int>::Search((int)this + 72, (unsigned int)&v12, v6, v7);
        if ( Item >= 0 )
        {
          v9 = (struct _DSA *)*((_QWORD *)this + 9);
          goto LABEL_12;
        }
      }
      else
      {
        Item = CDSA_Base<unsigned int>::Search((int)this + 64, (unsigned int)&v12, v6, v7);
        if ( Item >= 0 )
        {
          v9 = (struct _DSA *)*((_QWORD *)this + 8);
LABEL_12:
          Item = !DSA_DeleteItem(v9, (int)i) ? 0x80004005 : 0;
        }
      }
      operator delete(v8);
    }
  }
  return (unsigned int)Item;
}
