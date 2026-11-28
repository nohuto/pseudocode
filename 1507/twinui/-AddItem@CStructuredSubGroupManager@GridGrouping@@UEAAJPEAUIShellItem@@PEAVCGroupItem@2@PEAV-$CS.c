/*
 * XREFs of ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Add@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B3EFC (-Add@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ??$BinaryAddWithTailBias@V?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@PEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@@SimpleArrayAlgorithms@@YAJAEAV?$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@@@AEBQEAVCSubGroup@GridGrouping@@V_lambda_50545245190f626b22c388ffab62c964_@@PEA_K@Z @ 0x1802BEA6C (--$BinaryAddWithTailBias@V-$CCoSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CSimpleArra.c)
 *     ??_GCSubGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802BEE08 (--_GCSubGroup@GridGrouping@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?OnSubGroupAdd@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@3@@Z @ 0x1802BF3DC (-OnSubGroupAdd@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ?_ExtractSubGroupData@CStructuredSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802BF89C (-_ExtractSubGroupData@CStructuredSubGroupManager@GridGrouping@@AEBAJPEAUIShellItem@@PEAVCGroupIt.c)
 *     ?_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z @ 0x1802BF930 (-_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z.c)
 *     ?AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z @ 0x1802C3E84 (-AddItem@CSubGroup@GridGrouping@@QEAAJPEAUIShellItem@@PEAVCGroupItem@2@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVCGroupItem@GridGrouping@@PEAPEAV23@@Z @ 0x180597114 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVCGroupItem@GridGrouping@@V-$CDefaultHashPolicy@I@@V-$CDe.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::AddItem(
        GridGrouping::CStructuredSubGroupManager *this,
        struct IShellItem *a2,
        struct GridGrouping::CGroupItem *a3,
        __int64 *a4)
{
  int updated; // ebx
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v12; // [rsp+30h] [rbp-20h] BYREF
  GridGrouping::CSubGroup *v13; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-10h] BYREF

  v13 = 0LL;
  if ( (int)GridGrouping::CStructuredSubGroupManager::_ExtractSubGroupData(this, a2, a3) < 0
    || (int)GridGrouping::CStructuredSubGroupManager::_FindSubGroup(this, a3, (unsigned __int64 *)&v13) < 0 )
  {
    v9 = *((_QWORD *)this + 7);
    v13 = 0LL;
    updated = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GridGrouping::CSubGroup **))(*(_QWORD *)v9 + 24LL))(
                v9,
                *((unsigned int *)this + 18),
                *((_QWORD *)a3 + 1),
                &v13);
    if ( updated < 0 )
      return (unsigned int)updated;
    updated = GridGrouping::CSubGroup::AddItem(v13, a2, a3);
    if ( updated >= 0 )
    {
      v14 = 0LL;
      updated = SimpleArrayAlgorithms::BinaryAddWithTailBias<CCoSimpleArray<GridGrouping::CSubGroup *,4294967294,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>>,GridGrouping::CSubGroup *,_lambda_50545245190f626b22c388ffab62c964_>(
                  (_QWORD *)this + 13,
                  &v13,
                  (__int64)this,
                  &v14);
      if ( updated >= 0 )
      {
        v12 = *((_DWORD *)v13 + 10);
        updated = CSimpleHashTable<unsigned int,GridGrouping::CGroupItem *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                    (char *)this + 80,
                    v10,
                    &v12,
                    &v13);
        if ( updated >= 0 )
        {
          v12 = *((_DWORD *)v13 + 10);
          updated = CSet<unsigned int>::Add(a4, (__int64)&v12);
          if ( updated < 0 )
          {
            v12 = *((_DWORD *)v13 + 10);
            CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
              (char *)this + 80,
              &v12);
          }
          else
          {
            GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnSubGroupAdd(
              (GridGrouping::CStructuredSubGroupManager *)((char *)this + 16),
              v13);
          }
          if ( updated >= 0 )
            goto LABEL_16;
        }
        CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
          (char *)this + 104,
          v14);
      }
    }
    if ( v13 )
      GridGrouping::CSubGroup::`scalar deleting destructor'(v13);
  }
  else
  {
    updated = GridGrouping::CSubGroup::AddItem(
                *(GridGrouping::CSubGroup **)(*((_QWORD *)this + 13) + 8LL * (_QWORD)v13),
                a2,
                a3);
  }
  if ( updated >= 0 )
  {
LABEL_16:
    v12 = *((_DWORD *)a3 + 4);
    return (unsigned int)CSet<unsigned int>::Add(a4, (__int64)&v12);
  }
  return (unsigned int)updated;
}
