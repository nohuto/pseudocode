/*
 * XREFs of ?GetSubGroup@CStructuredSubGroupManager@GridGrouping@@UEAAJIPEAPEAVCSubGroup@2@@Z @ 0x1802BF270
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::GetSubGroup(
        GridGrouping::CStructuredSubGroupManager *this,
        int a2,
        struct GridGrouping::CSubGroup **a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  v3 = 0;
  if ( *((_QWORD *)this + 12)
    && (v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *((_QWORD *)this + 12),
               *((unsigned int *)this + 21),
               &v7),
        *(_DWORD *)v5 == 1) )
  {
    *a3 = *(struct GridGrouping::CSubGroup **)(v5 + 8);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
