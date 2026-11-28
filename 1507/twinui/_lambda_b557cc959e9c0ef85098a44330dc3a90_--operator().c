/*
 * XREFs of _lambda_b557cc959e9c0ef85098a44330dc3a90_::operator() @ 0x180593544
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_fdb7c38b68898e102fed804be8a3e893_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_fdb7c38b68898e102fed804be8a3e893_@@AEBIAEA_N@Z @ 0x1805931B8 (--$s_EnumAdaptor@V_lambda_fdb7c38b68898e102fed804be8a3e893_@@@-$CSimpleHashTable@I_NV-$CDefaultH.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$HrNew@VCTileLayoutItem@@AEBVCTileLayoutData@@@@YAJAEBVCTileLayoutData@@PEAPEAVCTileLayoutItem@@@Z @ 0x180593094 (--$HrNew@VCTileLayoutItem@@AEBVCTileLayoutData@@@@YAJAEBVCTileLayoutData@@PEAPEAVCTileLayoutItem.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059AFBC (-AddItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z.c)
 */

char __fastcall lambda_b557cc959e9c0ef85098a44330dc3a90_::operator()(__int64 a1, unsigned int a2)
{
  CTileLayout *v3; // rcx
  char v4; // bl
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  void *v7; // r8
  _QWORD *v8; // rdi
  __int64 v9; // rdx
  struct CTileLayoutItem **v10; // r8
  struct CTileLayoutItem *v11; // rdx
  _OWORD v13[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]
  struct CTileLayoutItem *v15; // [rsp+80h] [rbp+10h] BYREF

  if ( a2 == **(_DWORD **)a1 )
    return 1;
  v3 = *(CTileLayout **)(a1 + 8);
  v4 = 0;
  v15 = 0LL;
  if ( (int)CTileLayout::_GetItemObjects(v3, a2, &v15, 0LL, 0LL) >= 0 )
  {
    v14 = 0LL;
    v5 = *((_OWORD *)v15 + 1);
    v13[0] = *(_OWORD *)v15;
    v6 = *((_OWORD *)v15 + 2);
    v13[1] = v5;
    v13[2] = v6;
    if ( (int)HrNew<CTileLayoutItem,CTileLayoutData const &>((__int64)v13, &v15) >= 0 )
    {
      v8 = *(_QWORD **)(a1 + 16);
      v9 = v8[1];
      if ( v9 != v8[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  *(_QWORD *)(a1 + 16),
                  v9 + 1,
                  v7) >= 0 )
      {
        v10 = (struct CTileLayoutItem **)(*v8 + 8 * v8[1]++);
        v11 = v15;
        if ( v10 )
          *v10 = v15;
        if ( (int)CTileLayoutGroup::AddItem(*(CTileLayoutGroup **)(a1 + 24), v11) >= 0 )
          return 1;
      }
    }
  }
  return v4;
}
