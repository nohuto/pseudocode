/*
 * XREFs of ?_DeleteItem@CGroupShaper@GridGrouping@@AEAAJIPEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BA5C8
 * Callers:
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?DeleteItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802B9A8C (-DeleteItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z @ 0x1802BA6CC (-_FindGroup@CGroupShaper@GridGrouping@@AEBAJ_KPEAPEAVCGroup@2@@Z.c)
 *     ?RemoveItem@CGroup@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BCC00 (-RemoveItem@CGroup@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpleArray@I$0PPP.c)
 *     ?Delete@CGroupItem@GridGrouping@@QEAAXXZ @ 0x1802BD768 (-Delete@CGroupItem@GridGrouping@@QEAAXXZ.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_DeleteItem(
        GridGrouping::CGroupShaper *this,
        int a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbp
  __int64 v6; // rcx
  __int64 v9; // rax
  int *v10; // rdi
  int Group; // ebx
  struct GridGrouping::CGroup *v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = a2;
  v4 = (char *)this + 136;
  v6 = *((_QWORD *)this + 19);
  if ( v6
    && (v9 = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               v6,
               *((unsigned int *)v4 + 1),
               &v14),
        *(_DWORD *)v9 == 1) )
  {
    v10 = *(int **)(v9 + 8);
    v13 = 0LL;
    Group = GridGrouping::CGroupShaper::_FindGroup(this, v10[5], &v13);
    if ( Group >= 0 )
    {
      Group = GridGrouping::CGroup::RemoveItem(v13, v10, a3, a4);
      if ( Group >= 0 )
      {
        CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          (__int64)this + 56,
          (__int64)&v14);
        CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
          v4,
          &v14);
        GridGrouping::CGroupItem::Delete((GridGrouping::CGroupItem *)v10);
      }
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)Group;
}
