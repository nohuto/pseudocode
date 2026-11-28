/*
 * XREFs of ?RemoveAll@CTileLayout@@UEAAXXZ @ 0x180596BE0
 * Callers:
 *     ??_GCTileLayout@@EEAAPEAXI@Z @ 0x1805936F0 (--_GCTileLayout@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ?RemoveAll@?$CSimpleHashTable@IPEAGV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11A4 (-RemoveAll@-$CSimpleHashTable@IPEAGV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRe.c)
 *     ??_GCTileLayoutGroup@@QEAAPEAXI@Z @ 0x180593760 (--_GCTileLayoutGroup@@QEAAPEAXI@Z.c)
 *     ??$s_EnumAdaptor@V_lambda_0ce3d9530901db189b867bbacd09014a_@@@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_0ce3d9530901db189b867bbacd09014a_@@AEBIAEAPEAVCTileLayoutData@@@Z @ 0x180597E64 (--$s_EnumAdaptor@V_lambda_0ce3d9530901db189b867bbacd09014a_@@@-$CSimpleHashTable@IPEAVCTileLayou.c)
 */

void __fastcall CTileLayout::RemoveAll(CTileLayout *this)
{
  unsigned __int64 i; // rbx
  CTileLayoutGroup *v3; // rcx
  bool v4; // zf
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rdx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  char *v9; // [rsp+38h] [rbp+10h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
  {
    v3 = *(CTileLayoutGroup **)(*((_QWORD *)this + 8) + 8 * i);
    if ( v3 )
      CTileLayoutGroup::`scalar deleting destructor'(v3);
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 64);
  v4 = *((_QWORD *)this + 7) == 0LL;
  v9 = &v8;
  v5 = 1;
  if ( !v4 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 11) )
        break;
      v7 = (_DWORD *)(*((_QWORD *)this + 7) + 16LL * v6);
      if ( *v7 == 1 )
        v5 = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_0ce3d9530901db189b867bbacd09014a_>(
               &v9,
               v7 + 1,
               v7 + 2);
      ++v6;
    }
    while ( v5 );
  }
  CSimpleHashTable<unsigned int,unsigned short *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 40);
  *((_BYTE *)this + 28) = 1;
}
