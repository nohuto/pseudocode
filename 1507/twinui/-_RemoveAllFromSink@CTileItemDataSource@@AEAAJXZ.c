/*
 * XREFs of ?_RemoveAllFromSink@CTileItemDataSource@@AEAAJXZ @ 0x180125040
 * Callers:
 *     ?_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ @ 0x180124FDC (-_OnItemCollectionReset@CTileItemDataSource@@AEAAJXZ.c)
 *     ?SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@@Z @ 0x180125280 (-SetPresentationMode@CTileItemDataSource@@UEAAJW4GRID_PRESENTATION_MODE@@W4LAUNCHER_VIEW_SWITCH_.c)
 *     ?GenerateRemoveNotifications@CTileItemDataSource@@UEAAJXZ @ 0x1802B1BB0 (-GenerateRemoveNotifications@CTileItemDataSource@@UEAAJXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ??$Enumerate@IUTILE_ITEM_DATA@@V_lambda_2e85b0fdb05f97768c949aca21873d26_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@IUTILE_ITEM_DATA@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_2e85b0fdb05f97768c949aca21873d26_@@@Z @ 0x18012749C (--$Enumerate@IUTILE_ITEM_DATA@@V_lambda_2e85b0fdb05f97768c949aca21873d26_@@@SimpleHashTableHelpe.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::_RemoveAllFromSink(CTileItemDataSource *this)
{
  __int64 v1; // rdx
  unsigned int v3; // ebx
  __int64 v4; // rdi
  _QWORD v6[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]
  int v11; // [rsp+60h] [rbp+10h] BYREF

  v1 = *((unsigned int *)this + 4);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
          &v7,
          v1);
  v3 = v11;
  if ( v11 >= 0 )
  {
    v6[0] = &v11;
    v6[1] = &v7;
    SimpleHashTableHelpers::Enumerate<unsigned int,TILE_ITEM_DATA,_lambda_2e85b0fdb05f97768c949aca21873d26_>(
      (char *)this + 16,
      v6);
    v3 = v11;
    if ( v11 >= 0 )
    {
      v4 = *((_QWORD *)this + 6);
      if ( v4 )
      {
        if ( v8 )
        {
          v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v8, v7);
          v11 = v3;
        }
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&v7);
  return v3;
}
