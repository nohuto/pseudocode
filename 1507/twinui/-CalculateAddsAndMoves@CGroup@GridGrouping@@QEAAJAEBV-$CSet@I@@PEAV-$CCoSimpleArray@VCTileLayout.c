/*
 * XREFs of ?CalculateAddsAndMoves@CGroup@GridGrouping@@QEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BC828
 * Callers:
 *     ?_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV?$CSet@I@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@1@Z @ 0x1802BA494 (-_CalculateAddsAndMoves@CGroupShaper@GridGrouping@@AEAAJAEBV-$CSet@I@@PEAV-$CCoSimpleArray@VCTil.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCTileLayoutData@@@@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@V?$CSimpleArrayStandardMergeHelper@VCTileLayoutData@@@@@@QEAAJ_K0@Z @ 0x1800A6C14 (-_EnsureCapacity@-$CTSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCTileLayoutD.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?_GetItemCount@CGroup@GridGrouping@@AEAA_KXZ @ 0x1802BCC68 (-_GetItemCount@CGroup@GridGrouping@@AEAA_KXZ.c)
 *     ?_GetItemLayouts@CGroup@GridGrouping@@AEAAJPEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x1802BCCF4 (-_GetItemLayouts@CGroup@GridGrouping@@AEAAJPEAV-$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$.c)
 *     ?_GetSubGroupCount@CGroup@GridGrouping@@AEAA_KXZ @ 0x1802BCF3C (-_GetSubGroupCount@CGroup@GridGrouping@@AEAA_KXZ.c)
 */

__int64 __fastcall GridGrouping::CGroup::CalculateAddsAndMoves(
        GridGrouping::CGroup *this,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  int ItemLayouts; // eax
  void *v11; // rsi
  unsigned __int64 v12; // rbp
  int v13; // ebx
  _OWORD *v14; // rdi
  void *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v23; // [rsp+28h] [rbp-30h]
  __int64 v24; // [rsp+30h] [rbp-28h]
  __int64 v25; // [rsp+38h] [rbp-20h]

  if ( !*((_BYTE *)this + 64)
    && GridGrouping::CGroup::_GetItemCount(this) > *((_QWORD *)this + 6)
    && GridGrouping::CGroup::_GetSubGroupCount(this) > *((_QWORD *)this + 7) )
  {
    v9 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 64) = 1;
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, v8);
  }
  pv = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  ItemLayouts = GridGrouping::CGroup::_GetItemLayouts(this, &pv);
  v11 = pv;
  v12 = 0LL;
  v13 = ItemLayouts;
  if ( v23 )
  {
    v14 = pv;
    do
    {
      if ( v13 < 0 )
        break;
      v13 = 0;
      if ( (int)CSet<unsigned int>::Contains(a2, (__int64)v14) < 0 )
      {
        v19 = a3[1];
        if ( v19 != a3[3]
          || (v13 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                      (__int64)a3,
                      v19 + 1,
                      v15),
              v13 >= 0) )
        {
          ++a3[1];
          v17 = 56 * a3[1];
          v18 = *a3;
LABEL_15:
          v20 = v17 + v18 - 56;
          if ( v20 )
          {
            *(_OWORD *)v20 = *v14;
            *(_OWORD *)(v20 + 16) = v14[1];
            *(_OWORD *)(v20 + 32) = v14[2];
            *(_QWORD *)(v20 + 48) = *((_QWORD *)v14 + 6);
          }
        }
      }
      else
      {
        v16 = a4[1];
        if ( v16 != a4[3]
          || (v13 = CTSimpleArray<CTileLayoutData,4294967294,CTPolicyCoTaskMem<CTileLayoutData>,CSimpleArrayStandardCompareHelper<CTileLayoutData>,CSimpleArrayStandardMergeHelper<CTileLayoutData>>::_EnsureCapacity(
                      (__int64)a4,
                      v16 + 1,
                      v15),
              v13 >= 0) )
        {
          ++a4[1];
          v17 = 56 * a4[1];
          v18 = *a4;
          goto LABEL_15;
        }
      }
      ++v12;
      v14 = (_OWORD *)((char *)v14 + 56);
    }
    while ( v12 < v23 );
  }
  if ( v11 )
    CoTaskMemFree(v11);
  return (unsigned int)v13;
}
