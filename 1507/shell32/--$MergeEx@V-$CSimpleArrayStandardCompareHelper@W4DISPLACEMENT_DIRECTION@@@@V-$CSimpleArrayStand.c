/*
 * XREFs of ??$MergeEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@AEBV?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@AEAV0@W4SAMERGE_FLAGS@@@Z @ 0x1805C9274
 * Callers:
 *     ??$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@W4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVCAdjacentDisplacementHandler@@AEAV?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@$$QEAW4SINGLE_TILE_ADJACENT_OPTION_FLAGS@@@Z @ 0x1805C24B0 (--$MakeAndInitialize@VCAdjacentDisplacementHandler@@V1@AEAV-$CCoSimpleArray@W4DISPLACEMENT_DIREC.c)
 * Callees:
 *     ??$SortEx@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBV?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@Z @ 0x1805C9408 (--$SortEx@V-$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@-$CTSimpleArray@W4DI.c)
 *     ??$_InsertAt@AEBW4DISPLACEMENT_DIRECTION@@@?$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@V?$CSimpleArrayStandardMergeHelper@W4DISPLACEMENT_DIRECTION@@@@@@QEAAJAEBW4DISPLACEMENT_DIRECTION@@_K@Z @ 0x1805C948C (--$_InsertAt@AEBW4DISPLACEMENT_DIRECTION@@@-$CTSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@.c)
 */

__int64 __fastcall CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::MergeEx<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5)
{
  int inserted; // r8d
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  int v11; // r12d
  unsigned __int64 v12; // rdi
  _DWORD *v13; // rcx
  _DWORD *v14; // rdx
  unsigned __int64 v15; // r8

  if ( (a5 & 1) != 0
    || (inserted = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::SortEx<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(a4),
        inserted >= 0)
    && (inserted = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::SortEx<CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>(a1),
        inserted >= 0) )
  {
    v8 = a4[1];
    if ( !v8 )
      return 0;
    v9 = a1[1];
    v10 = v8 - 1;
    v11 = 0;
    if ( v9 )
    {
      v12 = v9 - 1;
      inserted = 0;
      while ( 1 )
      {
        v13 = (_DWORD *)(*a1 + 4 * v12);
        v14 = (_DWORD *)(*a4 + 4 * v10);
        if ( *v13 == *v14 )
        {
          if ( !v10 )
          {
            v10 = -1LL;
            break;
          }
          --v10;
        }
        else
        {
          if ( *v13 <= *v14 )
          {
            if ( (a5 & 4) != 0 )
            {
              inserted = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_InsertAt<enum DISPLACEMENT_DIRECTION const &>(
                           a1,
                           v14,
                           v12 + 1);
              if ( inserted < 0 )
              {
                v11 = 1;
                goto LABEL_12;
              }
            }
            else
            {
LABEL_12:
              if ( inserted < 0 )
                goto LABEL_32;
            }
            if ( !v10 )
            {
              v10 = -1LL;
LABEL_27:
              inserted = -2147024362;
              goto LABEL_28;
            }
            --v10;
            goto LABEL_15;
          }
          if ( (a5 & 8) != 0 )
          {
            v15 = a1[1];
            if ( v12 < v15 )
            {
              if ( v12 != v15 - 1 )
                memmove(v13, v13 + 1, 4 * (v15 - v12) - 4);
              --a1[1];
            }
          }
        }
        if ( !v12 )
        {
          v12 = -1LL;
          goto LABEL_27;
        }
        --v12;
LABEL_15:
        inserted = 0;
LABEL_28:
        if ( inserted < 0 )
          goto LABEL_32;
      }
    }
    inserted = -2147024362;
LABEL_32:
    if ( (a5 & 4) != 0 && v10 != -1 && !v11 )
    {
      while ( 1 )
      {
        inserted = CTSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CTPolicyCoTaskMem<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>,CSimpleArrayStandardMergeHelper<enum DISPLACEMENT_DIRECTION>>::_InsertAt<enum DISPLACEMENT_DIRECTION const &>(
                     a1,
                     *a4 + 4 * v10,
                     0LL);
        if ( inserted < 0 )
          break;
        if ( !v10 )
        {
          inserted = -2147024362;
          break;
        }
        --v10;
      }
    }
    if ( inserted == -2147024362 )
      return 0;
  }
  return (unsigned int)inserted;
}
