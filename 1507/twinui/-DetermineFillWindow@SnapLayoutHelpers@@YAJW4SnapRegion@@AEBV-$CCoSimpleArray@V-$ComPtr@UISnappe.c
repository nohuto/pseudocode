/*
 * XREFs of ?DetermineFillWindow@SnapLayoutHelpers@@YAJW4SnapRegion@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6A_NW4Edge@1@@ZP6A_N00PEAW441@@ZAEBUCRect@Geometry@@PEAPEAUISnappedWindow@@PEAW4FillRule@1@4@Z @ 0x1804A1508
 * Callers:
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@5PEAUSMART_FILL_OUTPUT@1@@Z @ 0x1804A1D28 (-GetRectForRegion@SnapLayoutHelpers@@YAJW4SnapRegion@@PEAUISnappedWindow@@W4SnapLayoutFlags@1@PE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801213A4 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z @ 0x1804A2290 (-HasNonComplementaryEdge@SnapLayoutHelpers@@YA_NW4SnapRegion@@0PEAW4Edge@1@@Z.c)
 *     ?IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z @ 0x1804A23E8 (-IsBetterFillCandidate@SnapLayoutHelpers@@YA_NPEAUISnappedWindow@@W4FillRule@1@W4Edge@1@012@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::DetermineFillWindow(
        unsigned int a1,
        __int64 a2,
        CTileHost *a3,
        CTileHost *a4,
        unsigned int a5,
        __int64 *a6,
        int *a7,
        unsigned int *a8)
{
  unsigned int v8; // r14d
  __int64 v9; // rbx
  unsigned int v10; // r13d
  int v11; // r15d
  __int64 *v12; // r12
  __int64 v13; // rdi
  unsigned int v14; // esi
  char v15; // al
  CTileHost *v16; // rsi
  unsigned int v17; // esi
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  __int64 v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]
  __int64 *v22; // [rsp+48h] [rbp-10h]
  unsigned int v24; // [rsp+A8h] [rbp+50h] BYREF
  CTileHost *v25; // [rsp+B0h] [rbp+58h]
  CTileHost *v26; // [rsp+B8h] [rbp+60h]

  v26 = a4;
  v25 = a3;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  v19 = 0LL;
  *a6 = 0LL;
  v11 = 4;
  v12 = *(__int64 **)a2;
  *a7 = 0;
  *a8 = 0;
  v22 = &v12[*(_QWORD *)(a2 + 8)];
  if ( v12 == v22 )
    goto LABEL_20;
  v21 = 9LL * (int)a1;
  do
  {
    v20 = *v12;
    v13 = v20;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v20);
    v24 = 0;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 72LL))(v13);
    a5 = v14;
    if ( byte_1806A4960[v21 + (int)v14] )
    {
      v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned int *))v26)(a1, v14, &v24);
      v16 = v25;
      if ( v15
        && ((unsigned __int8 (__fastcall *)(_QWORD))v25)(v24)
        && (unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v13, 1LL, v24, v9, v11) )
      {
        v11 = 1;
        goto LABEL_16;
      }
      if ( (unsigned __int8)SnapLayoutHelpers::HasNonComplementaryEdge(a1, a5, &v24)
        && ((unsigned __int8 (__fastcall *)(_QWORD))v16)(v24) )
      {
        v17 = 2;
        goto LABEL_14;
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(_QWORD, _QWORD, unsigned int *))v26)(a1, v14, &v24)
           && ((unsigned __int8 (__fastcall *)(_QWORD))v25)(v24) )
    {
      v17 = 3;
LABEL_14:
      if ( !(unsigned __int8)SnapLayoutHelpers::IsBetterFillCandidate(v13, v17, v24, v9, v11) )
        goto LABEL_17;
      v11 = v17;
LABEL_16:
      v10 = v24;
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(&v19, &v20);
      v9 = v19;
    }
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ++v12;
  }
  while ( v12 != v22 );
  if ( !v9 )
  {
LABEL_20:
    v8 = -2147467259;
    goto LABEL_21;
  }
  *a7 = v11;
  *a8 = v10;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v19);
  *a6 = v9;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
