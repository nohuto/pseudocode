/*
 * XREFs of ?EnsureID@?$CStringIDMap@I@@QEAAJPEBGPEAI@Z @ 0x1801BE948
 * Callers:
 *     ?GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z @ 0x18032C788 (-GetItemFromString@CTileSubscriptionMap@@QEAAJPEBGPEAPEAUITileItem@@@Z.c)
 *     ?SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z @ 0x18032C8E8 (-SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?GetItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAI@Z @ 0x1800FCE3C (-GetItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAGPEAPEAG@Z @ 0x1800FD124 (-_AddUpdateItem@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127C74 (-s_LookupEntry@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefau.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 */

__int64 __fastcall CStringIDMap<unsigned int>::EnsureID(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  int Item; // edi
  int v6; // edx
  const WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  _DWORD *v10; // rax
  LPWSTR ppwsz; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp+10h] BYREF

  psz = a2;
  *a3 = 0;
  Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           a1 + 24,
           (__int64)&psz,
           a3);
  if ( Item < 0 )
  {
    v6 = *(_DWORD *)(a1 + 48);
    v7 = psz;
    *(_DWORD *)(a1 + 48) = v6 + 1;
    *a3 = v6;
    Item = SHStrDupW(v7, &ppwsz);
    if ( Item >= 0 )
    {
      Item = CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
               (void **)a1,
               v8,
               a3,
               &ppwsz);
      if ( Item < 0 )
      {
LABEL_8:
        CoTaskMemFree(ppwsz);
        return (unsigned int)Item;
      }
      Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
               (void **)(a1 + 24),
               v9,
               &ppwsz,
               a3);
      if ( Item < 0 )
      {
        if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(a1) >= 0 )
        {
          v10 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            *(_QWORD *)(a1 + 16),
                            *(_DWORD *)(a1 + 4),
                            a3);
          if ( *v10 == 1 )
          {
            *v10 = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
        goto LABEL_8;
      }
    }
  }
  return (unsigned int)Item;
}
