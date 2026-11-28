/*
 * XREFs of ?_GetLayoutDataForAllItems@CTileItemDataSource@@AEAAJPEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x1802B2FBC
 * Callers:
 *     ?RegenerateAddNotifications@CTileItemDataSource@@UEAAJXZ @ 0x1801251A0 (-RegenerateAddNotifications@CTileItemDataSource@@UEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::_GetLayoutDataForAllItems(__int64 *a1, _QWORD *a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // esi
  unsigned __int64 v8; // rax
  void *v9; // r8
  unsigned __int64 i; // r15
  __int64 v11; // rax
  void *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD v16[4]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int128 v18; // [rsp+50h] [rbp-30h]
  __int128 v19; // [rsp+60h] [rbp-20h]
  __int64 v20; // [rsp+70h] [rbp-10h]

  v2 = (__int64 *)a1[5];
  memset(v16, 0, sizeof(v16));
  v5 = *v2;
  v6 = (*(__int64 (__fastcall **)(__int64 *))(*v2 + 80))(v2);
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD *))(v5 + 56))(v2, 0LL, v6, v16);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[5] + 80LL))(a1[5]);
    v7 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
           (__int64)a2,
           v8,
           v9);
    for ( i = 0LL; i < (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1[5] + 80LL))(a1[5]) && v7 >= 0; ++i )
    {
      LODWORD(v17) = 0;
      *((_QWORD *)&v17 + 1) = 0LL;
      *(_QWORD *)&v18 = 0LL;
      *((_QWORD *)&v18 + 1) = 0x100000000LL;
      v20 = 0LL;
      LODWORD(v19) = -1;
      *(_QWORD *)((char *)&v19 + 4) = 0xFFFFFFFFLL;
      v11 = *a1;
      HIDWORD(v19) = 1;
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *))(v11 + 56))(
             a1,
             *(unsigned int *)(v16[0] + 4 * i),
             &v17);
      if ( v7 >= 0 )
      {
        v13 = a2[1];
        v7 = 0;
        if ( v13 != a2[3]
          || (v7 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                     (__int64)a2,
                     v13 + 1,
                     v12),
              v7 >= 0) )
        {
          ++a2[1];
          v14 = 56LL * a2[1] + *a2 - 56LL;
          if ( v14 )
          {
            *(_OWORD *)v14 = v17;
            *(_OWORD *)(v14 + 16) = v18;
            *(_OWORD *)(v14 + 32) = v19;
            *(_QWORD *)(v14 + 48) = v20;
          }
        }
      }
    }
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)v16);
  return (unsigned int)v7;
}
