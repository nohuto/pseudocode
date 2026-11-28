/*
 * XREFs of ?OnItemsUpdated@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B54B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180124030 (-OnItemsAdded@CViewFilter@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?OnItemsDeleting@CViewFilter@@UEAAJ_KPEBI@Z @ 0x1802B5220 (-OnItemsDeleting@CViewFilter@@UEAAJ_KPEBI@Z.c)
 *     ?_FilterUpdatedItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@2@Z @ 0x1802B6404 (-_FilterUpdatedItems@CViewFilter@@AEAAJ_KPEBVCTileLayoutData@@PEAV-$CCoSimpleArray@VCTileLayoutD.c)
 */

__int64 __fastcall CViewFilter::OnItemsUpdated(CViewFilter *this, __int64 a2, const struct CTileLayoutData *a3)
{
  int v4; // ebx
  struct CTileLayoutData *v6; // [rsp+58h] [rbp+17h] BYREF
  unsigned __int64 v7; // [rsp+60h] [rbp+1Fh]
  __int64 v8; // [rsp+68h] [rbp+27h]
  __int64 v9; // [rsp+70h] [rbp+2Fh]
  unsigned int *v10; // [rsp+78h] [rbp+37h] BYREF
  unsigned __int64 v11; // [rsp+80h] [rbp+3Fh]
  __int64 v12; // [rsp+88h] [rbp+47h]
  __int64 v13; // [rsp+90h] [rbp+4Fh]

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v4 = CViewFilter::_FilterUpdatedItems(this, (__int64)&v10, (__int64)&v6);
  if ( v4 >= 0 )
  {
    if ( v11 )
      v4 = CViewFilter::OnItemsDeleting(this, v11, v10);
    if ( v4 >= 0 && v7 )
      v4 = CViewFilter::OnItemsAdded(this, v7, v6);
  }
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v10);
  if ( v6 )
    CoTaskMemFree(v6);
  return (unsigned int)v4;
}
