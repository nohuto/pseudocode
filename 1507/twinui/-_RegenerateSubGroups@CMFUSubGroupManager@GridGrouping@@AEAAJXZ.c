/*
 * XREFs of ?_RegenerateSubGroups@CMFUSubGroupManager@GridGrouping@@AEAAJXZ @ 0x1802C0620
 * Callers:
 *     ?GetAllSubGroups@CMFUSubGroupManager@GridGrouping@@UEAAJPEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@@Z @ 0x1802C00A0 (-GetAllSubGroups@CMFUSubGroupManager@GridGrouping@@UEAAJPEAV-$CCoSimpleArray@PEAVCSubGroup@GridG.c)
 *     ?GetSubGroup@CMFUSubGroupManager@GridGrouping@@UEAAJIPEAPEAVCSubGroup@2@@Z @ 0x1802C0130 (-GetSubGroup@CMFUSubGroupManager@GridGrouping@@UEAAJIPEAPEAVCSubGroup@2@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4MFU_GROUPS_TYPE@2@PEA_K2@Z @ 0x1802C030C (-_GetSubGroupRange@CMFUSubGroupManager@GridGrouping@@AEBAXAEBUMFU_GROUP_STATE_DESCRIPTION@12@W4M.c)
 *     ?_ReplaceItemsInSubGroup@CMFUSubGroupManager@GridGrouping@@AEBAJ_K0PEAVCSubGroup@2@@Z @ 0x1802C070C (-_ReplaceItemsInSubGroup@CMFUSubGroupManager@GridGrouping@@AEBAJ_K0PEAVCSubGroup@2@@Z.c)
 *     ?SetItems@CSubGroup@GridGrouping@@QEAAJAEBV?$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCGroupItem@GridGrouping@@@@@@@Z @ 0x1802C4144 (-SetItems@CSubGroup@GridGrouping@@QEAAJAEBV-$CCoSimpleArray@PEAVCGroupItem@GridGrouping@@$0PPPPP.c)
 */

__int64 __fastcall GridGrouping::CMFUSubGroupManager::_RegenerateSubGroups(GridGrouping::CMFUSubGroupManager *this)
{
  int v1; // ebx
  unsigned __int64 v3; // rsi
  struct GridGrouping::CSubGroup **v4; // r14
  __int64 v5; // rdx
  struct GridGrouping::CSubGroup *v6; // rbx
  struct GridGrouping::CSubGroup *v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v10; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 v11; // [rsp+88h] [rbp+38h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 120) )
  {
    v3 = 0LL;
    v4 = (struct GridGrouping::CSubGroup **)((char *)this + 24);
    do
    {
      if ( v3 >= 4 )
        break;
      v5 = *((int *)this + 4);
      if ( GridGrouping::CMFUSubGroupManager::_rgStateDescriptions[8 * v5 + 2 + v3] )
      {
        v6 = *v4;
        v11 = 0LL;
        v10 = 0LL;
        GridGrouping::CMFUSubGroupManager::_GetSubGroupRange(
          (__int64)this,
          (__int64)&GridGrouping::CMFUSubGroupManager::_rgStateDescriptions[8 * v5],
          v3,
          &v11,
          &v10);
        v1 = GridGrouping::CMFUSubGroupManager::_ReplaceItemsInSubGroup(this, v11, v10, v6);
      }
      else
      {
        v7 = *v4;
        memset(v9, 0, sizeof(v9));
        v1 = GridGrouping::CSubGroup::SetItems(v7, v9);
        CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v9);
      }
      ++v3;
      ++v4;
    }
    while ( v1 >= 0 );
    if ( v1 >= 0 )
      *((_BYTE *)this + 120) = 0;
  }
  return (unsigned int)v1;
}
