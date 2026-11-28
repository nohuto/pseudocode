/*
 * XREFs of ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x1801454CC
 * Callers:
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x18038BC40 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z.c)
 *     ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x1803F2BB0 (-Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18004C680 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edi
  unsigned __int64 i; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rdx

  *a3 = 0;
  v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
         (__int64 *)a1,
         5uLL);
  if ( v6 >= 0 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * i) )
      {
        *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = a2;
        *a3 = i;
LABEL_7:
        ++*(_DWORD *)(a1 + 32);
        ++*a3;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        return (unsigned int)v6;
      }
    }
    v9 = *(_QWORD *)(a1 + 8);
    v6 = 0;
    if ( v9 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                 (__int64 *)a1,
                 v9 + 1),
          v6 >= 0) )
    {
      v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
      if ( v10 )
        *v10 = a2;
      *a3 = *(_QWORD *)(a1 + 8) - 1;
      goto LABEL_7;
    }
  }
  return (unsigned int)v6;
}
