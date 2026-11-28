/*
 * XREFs of ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ??_GCSubGroup@GridGrouping@@QEAAPEAXI@Z @ 0x1802BEE08 (--_GCSubGroup@GridGrouping@@QEAAPEAXI@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ?OnSubGroupRemove@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGroup@3@@Z @ 0x1802BF470 (-OnSubGroupRemove@CBug967798Workaround@CStructuredSubGroupManager@GridGrouping@@QEAAXPEAVCSubGro.c)
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ?_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z @ 0x1802BF930 (-_FindSubGroup@CStructuredSubGroupManager@GridGrouping@@AEBAJPEBVCGroupItem@2@PEA_K@Z.c)
 *     ?RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z @ 0x1802C4100 (-RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z.c)
 */

__int64 __fastcall GridGrouping::CStructuredSubGroupManager::RemoveItem(
        __int64 a1,
        const struct GridGrouping::CGroupItem *a2,
        __int64 a3,
        _QWORD *a4)
{
  int SubGroup; // r8d
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  int v11; // r14d
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // r14d
  _DWORD *v16; // rdx
  GridGrouping::CSubGroup *v17; // rcx
  unsigned __int64 v19[3]; // [rsp+20h] [rbp-18h] BYREF

  SubGroup = GridGrouping::CStructuredSubGroupManager::_FindSubGroup(
               (GridGrouping::CStructuredSubGroupManager *)a1,
               a2,
               v19);
  if ( SubGroup >= 0 )
  {
    v8 = v19[0];
    v9 = (_QWORD *)(a1 + 104);
    SubGroup = GridGrouping::CSubGroup::RemoveItem(
                 *(GridGrouping::CSubGroup **)(*(_QWORD *)(a1 + 104) + 8 * v19[0]),
                 a2);
    if ( SubGroup >= 0 )
    {
      v10 = a4[1];
      SubGroup = 0;
      v11 = *((_DWORD *)a2 + 4);
      if ( v10 != a4[3]
        || (SubGroup = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                         (__int64)a4,
                         v10 + 1,
                         0LL),
            SubGroup >= 0) )
      {
        v12 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v12 )
          *v12 = v11;
      }
      if ( SubGroup >= 0 )
      {
        v13 = *(_QWORD *)(*v9 + 8 * v8);
        if ( !*(_QWORD *)(v13 + 8) )
        {
          if ( *(_BYTE *)(a1 + 76) )
          {
            v14 = a4[1];
            SubGroup = 0;
            v15 = *(_DWORD *)(v13 + 40);
            if ( v14 != a4[3]
              || (SubGroup = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                               (__int64)a4,
                               v14 + 1,
                               0LL),
                  SubGroup >= 0) )
            {
              v16 = (_DWORD *)(*a4 + 4 * a4[1]++);
              if ( v16 )
                *v16 = v15;
            }
          }
          if ( SubGroup >= 0 )
          {
            LODWORD(v19[0]) = *(_DWORD *)(*(_QWORD *)(*v9 + 8 * v8) + 40LL);
            SubGroup = CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
                         a1 + 80,
                         (__int64)v19);
            if ( SubGroup >= 0 )
            {
              GridGrouping::CStructuredSubGroupManager::CBug967798Workaround::OnSubGroupRemove(
                (GridGrouping::CStructuredSubGroupManager::CBug967798Workaround *)(a1 + 16),
                *(struct GridGrouping::CSubGroup **)(*v9 + 8 * v8));
              v17 = *(GridGrouping::CSubGroup **)(*v9 + 8 * v8);
              if ( v17 )
                GridGrouping::CSubGroup::`scalar deleting destructor'(v17);
              return (unsigned int)CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
                                     (_QWORD *)(a1 + 104),
                                     v8);
            }
          }
        }
      }
    }
  }
  return (unsigned int)SubGroup;
}
