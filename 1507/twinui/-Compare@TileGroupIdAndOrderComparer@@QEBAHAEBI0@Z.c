/*
 * XREFs of ?Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z @ 0x180586948
 * Callers:
 *     ??$_MergeSort@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x1805859F0 (--$_MergeSort@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 *     ??$_MergeThem@VTileGroupIdAndOrderComparer@@@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXAEBVTileGroupIdAndOrderComparer@@_K1@Z @ 0x180585AD8 (--$_MergeThem@VTileGroupIdAndOrderComparer@@@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 *     ?CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z @ 0x1802F28A8 (-CompareValues@TileGroupIdAndOrderComparer@@QEBAHPEAVCTileLayoutData@@0@Z.c)
 */

__int64 __fastcall TileGroupIdAndOrderComparer::Compare(
        TileGroupIdAndOrderComparer *this,
        const unsigned int *a2,
        const unsigned int *a3)
{
  unsigned int v3; // esi
  _QWORD *v6; // rbx
  int Item; // eax
  TileGroupIdAndOrderComparer *v8; // rcx
  int v10; // [rsp+38h] [rbp-29h] BYREF
  __int64 v11; // [rsp+40h] [rbp-21h]
  __int64 v12; // [rsp+48h] [rbp-19h]
  __int64 v13; // [rsp+50h] [rbp-11h]
  __int64 v14; // [rsp+58h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp-1h]
  __int64 v16; // [rsp+68h] [rbp+7h]
  int v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  int v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+8Ch] [rbp+2Bh]
  int v22; // [rsp+90h] [rbp+2Fh]
  int v23; // [rsp+94h] [rbp+33h]
  int v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+9Ch] [rbp+3Bh]
  __int64 v26; // [rsp+A0h] [rbp+3Fh]

  v3 = 0;
  v17 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v6 = *(_QWORD **)this;
  v21 = 1;
  v22 = -1;
  v23 = -1;
  v24 = 0;
  v25 = 1;
  v26 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0x100000000LL;
  v14 = -1LL;
  v15 = 0x100000000LL;
  v16 = 0LL;
  if ( *(_DWORD *)v6 )
  {
    if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)v6,
                (__int64)a2,
                (__int64)&v17) < 0 )
      return v3;
    Item = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (__int64)v6,
             (__int64)a3,
             (__int64)&v10);
  }
  else
  {
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD, int, __int64, __int64, __int64, __int64, __int64, __int64))(**((_QWORD **)this + 1) + 32LL))(
           *((_QWORD *)this + 1),
           *a2,
           0LL,
           &v17,
           0LL,
           0LL,
           v10,
           v11,
           v12,
           v13,
           v14,
           v15,
           v16) < 0 )
      return v3;
    Item = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *, _QWORD, _QWORD))(**((_QWORD **)this + 1) + 32LL))(
             *((_QWORD *)this + 1),
             *a3,
             0LL,
             &v10,
             0LL,
             0LL);
  }
  if ( Item >= 0 )
    return (unsigned int)TileGroupIdAndOrderComparer::CompareValues(
                           v8,
                           (struct CTileLayoutData *)&v17,
                           (struct CTileLayoutData *)&v10);
  return v3;
}
