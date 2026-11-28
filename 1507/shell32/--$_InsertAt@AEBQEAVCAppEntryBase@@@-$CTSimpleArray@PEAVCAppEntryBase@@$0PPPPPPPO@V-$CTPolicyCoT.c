/*
 * XREFs of ??$_InsertAt@AEBQEAVCAppEntryBase@@@?$CTSimpleArray@PEAVCAppEntryBase@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCAppEntryBase@@@@VCompareByUAInfo@1@V?$CSimpleArrayStandardMergeHelper@PEAVCAppEntryBase@@@@@@QEAAJAEBQEAVCAppEntryBase@@_K@Z @ 0x1802180B8
 * Callers:
 *     ?_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z @ 0x1800FB4E0 (-_InsertStartMenuPinnedList@CAppEnumerator@@AEAAJPEAUIPinnedList@@PEAH@Z.c)
 *     ?InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z @ 0x180218EC0 (-InsertAt@CCoArrayOfStrings@@QEAAJPEBG_K@Z.c)
 *     sub_1805A2784 @ 0x1805A2784 (sub_1805A2784.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CTSimpleArray<CAppEntryBase *,4294967294,CTPolicyCoTaskMem<CAppEntryBase *>,CAppEntryBase::CompareByUAInfo,CSimpleArrayStandardMergeHelper<CAppEntryBase *>>::_InsertAt<CAppEntryBase * const &>(
        _QWORD *a1,
        _QWORD *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  int v4; // ebp
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  _QWORD *v10; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a3 < v3 )
    v8 = v3 + 1;
  else
    v8 = a3 + 1;
  if ( v8 <= a1[3]
    || (v4 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
               a1,
               v8),
        v4 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove((void *)(*a1 + 8 * a3 + 8), (const void *)(*a1 + 8 * a3), 8 * (v9 - a3));
    a1[1] = v8;
    if ( v4 >= 0 )
    {
      v10 = (_QWORD *)(*a1 + 8 * a3);
      if ( v10 )
        *v10 = *a2;
    }
  }
  return (unsigned int)v4;
}
