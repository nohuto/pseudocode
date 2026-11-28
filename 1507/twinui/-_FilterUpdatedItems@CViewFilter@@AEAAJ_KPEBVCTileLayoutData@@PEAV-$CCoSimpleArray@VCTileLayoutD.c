/*
 * XREFs of ?_FilterUpdatedItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@2@Z @ 0x1802B6404
 * Callers:
 *     ?OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B54B0 (-OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?_IsItemInFilter@CViewFilter@@AEAA_NAEBVCTileLayoutData@@@Z @ 0x1801BB324 (-_IsItemInFilter@CViewFilter@@AEAA_NAEBVCTileLayoutData@@@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 */

__int64 __fastcall CViewFilter::_FilterUpdatedItems(
        CViewFilter *this,
        unsigned __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        __int64 *a6)
{
  int v6; // edi
  unsigned __int64 i; // rbp
  bool IsItemInFilter; // al
  __int64 v13; // rdx
  __int64 *v14; // rcx
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  void *v21; // r8
  __int64 v22; // rdx
  _DWORD *v23; // rax

  v6 = 0;
  for ( i = 0LL; i < a2; ++i )
  {
    IsItemInFilter = CViewFilter::_IsItemInFilter(this, (const struct CTileLayoutData *)a3);
    v14 = (__int64 *)((char *)this + 40);
    if ( !IsItemInFilter )
    {
      if ( (int)CSet<unsigned int>::Contains(v14, v13) >= 0 )
      {
        v22 = a5[1];
        if ( v22 != a5[3]
          || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                    (__int64)a5,
                    v22 + 1,
                    v21) >= 0 )
        {
          v23 = (_DWORD *)(*a5 + 4 * a5[1]++);
          if ( v23 )
            *v23 = *(_DWORD *)a3;
        }
      }
      goto LABEL_18;
    }
    v6 = 0;
    if ( (int)CSet<unsigned int>::Contains(v14, v13) < 0 )
    {
      v19 = a6[1];
      if ( v19 != a6[3]
        || (v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                   (__int64)a6,
                   v19 + 1,
                   v15),
            v6 >= 0) )
      {
        ++a6[1];
        v17 = 56 * a6[1];
        v18 = *a6;
LABEL_11:
        v20 = v17 + v18 - 56;
        if ( v20 )
        {
          *(_OWORD *)v20 = *(_OWORD *)a3;
          *(_OWORD *)(v20 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v20 + 32) = *(_OWORD *)(a3 + 32);
          *(_QWORD *)(v20 + 48) = *(_QWORD *)(a3 + 48);
        }
      }
    }
    else
    {
      v16 = a4[1];
      if ( v16 != a4[3]
        || (v6 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                   (__int64)a4,
                   v16 + 1,
                   v15),
            v6 >= 0) )
      {
        ++a4[1];
        v17 = 56 * a4[1];
        v18 = *a4;
        goto LABEL_11;
      }
    }
LABEL_18:
    a3 += 56LL;
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
