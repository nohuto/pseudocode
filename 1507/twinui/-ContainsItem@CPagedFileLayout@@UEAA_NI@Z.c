/*
 * XREFs of ?ContainsItem@CPagedFileLayout@@UEAA_NI@Z @ 0x180598210
 * Callers:
 *     ?ContainsItem@CPagedFileLayout@@W7EAA_NI@Z @ 0x180161C80 (-ContainsItem@CPagedFileLayout@@W7EAA_NI@Z.c)
 *     ?ContainsItem@CPagedFileLayout@@WBA@EAA_NI@Z @ 0x180161C90 (-ContainsItem@CPagedFileLayout@@WBA@EAA_NI@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

char __fastcall CPagedFileLayout::ContainsItem(CPagedFileLayout *this, int a2)
{
  _DWORD *v2; // rax
  char v3; // cl
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( !*((_QWORD *)this + 8) )
    return 0;
  v2 = (_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   *((_QWORD *)this + 8),
                   *((_DWORD *)this + 13),
                   (unsigned __int8 *)&v5);
  v3 = 1;
  if ( *v2 != 1 )
    return 0;
  return v3;
}
