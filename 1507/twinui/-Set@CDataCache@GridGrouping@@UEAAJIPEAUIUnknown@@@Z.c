/*
 * XREFs of ?Set@CDataCache@GridGrouping@@UEAAJIPEAUIUnknown@@@Z @ 0x1802C1AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800758F8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV234@@Z @ 0x1802C1AF8 (-_AddUpdateItem@-$CSimpleHashTable@IV-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall GridGrouping::CDataCache::Set(GridGrouping::CDataCache *this, int a2, struct IUnknown *a3)
{
  __int64 v4; // rdx
  volatile int *v5; // rdx
  CEdgeUiInput *v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v7 = (CEdgeUiInput *)a3;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v7);
  LODWORD(this) = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (char *)this + 8,
                    v4,
                    &v8,
                    &v7);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v7, v5);
  return (unsigned int)this;
}
