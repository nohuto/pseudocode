/*
 * XREFs of ?GetItemIDs@CSubGroup@GridGrouping@@QEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C4000
 * Callers:
 *     ?_GetItemLayouts@CGroup@GridGrouping@@AEAAJPEAV?$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@VCTileLayoutData@@@@@@@Z @ 0x1802BCCF4 (-_GetItemLayouts@CGroup@GridGrouping@@AEAAJPEAV-$CCoSimpleArray@VCTileLayoutData@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall GridGrouping::CSubGroup::GetItemIDs(_QWORD *a1, _QWORD *a2)
{
  int v2; // r8d
  unsigned __int64 v3; // rdi
  __int64 v6; // rdx
  int v7; // ebp
  _DWORD *v8; // rdx

  v2 = 0;
  v3 = 0LL;
  while ( v3 < a1[1] )
  {
    if ( v2 < 0 )
      break;
    v2 = 0;
    v6 = a2[1];
    v7 = *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v3) + 16LL);
    if ( v6 == a2[3] )
    {
      v2 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (__int64)a2,
             v6 + 1,
             0LL);
      if ( v2 < 0 )
        continue;
    }
    v8 = (_DWORD *)(*a2 + 4 * a2[1]++);
    if ( v8 )
      *v8 = v7;
    ++v3;
  }
  return (unsigned int)v2;
}
