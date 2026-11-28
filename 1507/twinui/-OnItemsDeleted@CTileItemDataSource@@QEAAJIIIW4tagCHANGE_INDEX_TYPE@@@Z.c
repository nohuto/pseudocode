/*
 * XREFs of ?OnItemsDeleted@CTileItemDataSource@@QEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x1802B27C0
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 * Callees:
 *     ?_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1801258BC (-_ProcessItemsDeleted@CTileItemDataSource@@AEAAXAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_IsStaleVersion@CTileItemDataSource@@AEAA_NI@Z @ 0x1801259C4 (-_IsStaleVersion@CTileItemDataSource@@AEAA_NI@Z.c)
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::OnItemsDeleted(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v6; // r12
  int v8; // ebp
  __int64 v9; // rdi
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]

  v4 = a4;
  v6 = a3;
  v8 = 0;
  if ( !CTileItemDataSource::_IsStaleVersion((CTileItemDataSource *)a1, a2) )
  {
    if ( *(_DWORD *)(a1 + 88) == 1 )
    {
      CTileItemDataSource::_HandleCollectionChanged(a1, a2);
    }
    else if ( *(_BYTE *)(a1 + 84) )
    {
      v9 = *(_QWORD *)(a1 + 40);
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, v6, v4, &v12);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 48LL))(
               *(_QWORD *)(a1 + 40),
               v6,
               v4);
        if ( v8 >= 0 )
        {
          v10 = *(_QWORD *)(a1 + 48);
          if ( v10 && v13 )
            v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v10 + 40LL))(
                   *(_QWORD *)(a1 + 48),
                   v13,
                   v12);
          CTileItemDataSource::_ProcessItemsDeleted(a1, &v12);
          if ( v8 >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 64LL))(*(_QWORD *)(a1 + 40), a2);
        }
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v12);
    }
  }
  return (unsigned int)v8;
}
