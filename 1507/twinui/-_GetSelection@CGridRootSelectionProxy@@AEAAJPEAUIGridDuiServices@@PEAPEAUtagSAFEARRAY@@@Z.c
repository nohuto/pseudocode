/*
 * XREFs of ?_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1803029AC
 * Callers:
 *     ?DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z @ 0x180302440 (-DoMethod@CGridRootSelectionProxy@@UEAAJHPEAD@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ECCEC (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??_GGET_TILE_INFO@@QEAAPEAXI@Z @ 0x1802CD5EC (--_GGET_TILE_INFO@@QEAAPEAXI@Z.c)
 *     ??$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z @ 0x180301E50 (--$element_cast@VCSubView@@@@YAPEAVCSubView@@PEAVElement@DirectUI@@@Z.c)
 *     ?GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180302608 (-GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@.c)
 */

__int64 __fastcall CGridRootSelectionProxy::_GetSelection(
        CGridRootSelectionProxy *this,
        struct IGridDuiServices *a2,
        struct tagSAFEARRAY **a3)
{
  SAFEARRAY *Vector; // rsi
  __int64 v4; // rax
  __int64 (__fastcall *v7)(struct IGridDuiServices *, __int64 *); // rbx
  signed int TileElementProvider; // ebx
  unsigned __int64 v9; // rdi
  volatile int *v10; // rdx
  struct CSubView *v11; // r15
  volatile int *v12; // rdx
  unsigned __int64 i; // rdi
  LPVOID *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-20h] BYREF
  ULONG cElements[2]; // [rsp+28h] [rbp-18h]
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]
  LONG rgIndices; // [rsp+70h] [rbp+30h] BYREF
  void *pv; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  Vector = 0LL;
  v4 = *(_QWORD *)a2;
  v16 = 0LL;
  *(_QWORD *)cElements = 0LL;
  v18 = 0LL;
  v7 = *(__int64 (__fastcall **)(struct IGridDuiServices *, __int64 *))(v4 + 112);
  v19 = 0LL;
  TileElementProvider = v7(a2, &v16);
  if ( TileElementProvider >= 0 )
  {
    Vector = SafeArrayCreateVector(0xDu, 0, cElements[0]);
    TileElementProvider = Vector == 0LL ? 0x8007000E : 0;
  }
  v9 = 0LL;
  v11 = (struct CSubView *)element_cast<CSubView>(*((_QWORD *)this + 1));
  if ( TileElementProvider < 0 )
    goto LABEL_10;
  do
  {
    if ( v9 >= *(_QWORD *)cElements )
      break;
    pv = 0LL;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pv, v10);
    TileElementProvider = GetTileElementProvider(
                            v11,
                            *(const struct GET_TILE_INFO **)(v16 + 8 * v9),
                            (struct IRawElementProviderSimple **)&pv);
    if ( TileElementProvider >= 0 )
    {
      rgIndices = v9;
      TileElementProvider = SafeArrayPutElement(Vector, &rgIndices, pv);
    }
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease((_QWORD **)&pv, v12);
    ++v9;
  }
  while ( TileElementProvider >= 0 );
  if ( TileElementProvider < 0 )
  {
LABEL_10:
    if ( Vector )
      SafeArrayDestroy(Vector);
  }
  else
  {
    *a3 = Vector;
  }
  for ( i = 0LL; i < *(_QWORD *)cElements; ++i )
  {
    v14 = *(LPVOID **)(v16 + 8 * i);
    if ( v14 )
      GET_TILE_INFO::`scalar deleting destructor'(v14);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)&v16);
  return (unsigned int)TileElementProvider;
}
