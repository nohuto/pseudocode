/*
 * XREFs of ?EnsureID@CAppIDMap@@UEAAJPEBGPEAI@Z @ 0x1800FCF20
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBIPEAI@Z @ 0x1800FCD4C (-_AddUpdateItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStri.c)
 *     ?GetItem@?$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEBGAEAI@Z @ 0x1800FCE3C (-GetItem@-$CSimpleHashTable@PEBGIVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompa.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAGPEAPEAG@Z @ 0x1800FD124 (-_AddUpdateItem@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x180127C74 (-s_LookupEntry@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefau.c)
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 */

__int64 __fastcall CAppIDMap::EnsureID(CAppIDMap *this, const WCHAR *a2, unsigned int *a3)
{
  char *v3; // rbx
  int Item; // edi
  unsigned int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _DWORD *v10; // rax
  LPWSTR ppwsz; // [rsp+50h] [rbp+8h] BYREF
  LPCWSTR psz; // [rsp+58h] [rbp+10h] BYREF

  *a3 = 0;
  v3 = (char *)this + 16;
  psz = a2;
  Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
           (__int64)this + 40,
           (__int64)&psz,
           a3);
  if ( Item < 0 )
  {
    v6 = *((_DWORD *)v3 + 12);
    *((_DWORD *)v3 + 12) = v6 + 1;
    *a3 = v6;
    Item = SHStrDupW(psz, &ppwsz);
    if ( Item >= 0 )
    {
      Item = CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
               v3,
               v7,
               a3,
               &ppwsz);
      if ( Item >= 0 )
      {
        Item = CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                 (void **)v3 + 3,
                 v8,
                 &ppwsz,
                 a3);
        if ( Item >= 0 )
          return (unsigned int)Item;
        if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet(v3) >= 0 )
        {
          v10 = (_DWORD *)CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                            *((_QWORD *)v3 + 2),
                            *((unsigned int *)v3 + 1),
                            a3);
          if ( *v10 == 1 )
          {
            *v10 = 2;
            ++*((_DWORD *)v3 + 2);
            --*(_DWORD *)v3;
          }
        }
      }
      CoTaskMemFree(ppwsz);
    }
  }
  return (unsigned int)Item;
}
