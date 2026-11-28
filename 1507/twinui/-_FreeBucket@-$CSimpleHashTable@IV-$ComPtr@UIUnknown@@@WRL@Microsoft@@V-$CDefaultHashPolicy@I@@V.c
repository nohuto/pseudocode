/*
 * XREFs of ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802BA718
 * Callers:
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801247F0 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V-$.c)
 *     ?Remove@CDataCache@GridGrouping@@UEAAJI@Z @ 0x1802C1A60 (-Remove@CDataCache@GridGrouping@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        _DWORD *a1,
        __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a2 + 8), (volatile int *)a2);
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
