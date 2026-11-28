/*
 * XREFs of ?Get@CDataCache@GridGrouping@@UEAAJIPEAPEAUIUnknown@@@Z @ 0x1802C1760
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180009F58 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall GridGrouping::CDataCache::Get(
        GridGrouping::CDataCache *this,
        volatile int *a2,
        struct IUnknown **a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  struct IUnknown *v7; // [rsp+30h] [rbp+8h] BYREF
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = (int)a2;
  v3 = 0;
  *a3 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 3)
    && (v5 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *((_QWORD *)this + 3),
               *((unsigned int *)this + 3),
               &v8),
        *(_DWORD *)v5 == 1) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)&v7, (__int64 *)(v5 + 8));
    Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v7);
    *a3 = v7;
  }
  else
  {
    v3 = -2147319765;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&v7, a2);
  return v3;
}
