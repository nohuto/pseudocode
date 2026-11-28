/*
 * XREFs of ?Advise@?$CEventSource@UIImeCompatibleChangedSink@@@@QEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x1803C61FC
 * Callers:
 *     ?Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z @ 0x1803304B0 (-Advise@COperationStatusTile@@UEAAJPEAUIOperationStatusSink@@PEAK@Z.c)
 *     ?AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z @ 0x1803C62E0 (-AdviseImeCompatible@CLinguisticAlternativeGenerator@@UEAAJPEAUIImeCompatibleChangedSink@@PEAK@Z.c)
 *     ?AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z @ 0x1803C6300 (-AdviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJPEAUICompositionChangedSink@@PEAK@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x1805CFA20 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 */

__int64 __fastcall CEventSource<IImeCompatibleChangedSink>::Advise(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // esi
  char v7; // cl
  unsigned __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdi

  *a3 = 0;
  v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
         a1,
         5LL);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    do
    {
      if ( v8 >= *(_QWORD *)(a1 + 8) )
        break;
      v9 = (_QWORD *)(*(_QWORD *)a1 + 8 * v8);
      if ( *v9 )
      {
        v7 = 0;
      }
      else
      {
        v7 = 1;
        if ( v9 )
          *v9 = a2;
        *a3 = v8;
      }
      ++v8;
    }
    while ( !v7 );
    if ( v7 )
      goto LABEL_18;
    v10 = *(_QWORD *)(a1 + 8);
    LODWORD(v11) = 0;
    v6 = 0;
    if ( v10 != *(_QWORD *)(a1 + 24)
      || (v6 = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
                 a1,
                 v10 + 1),
          v6 >= 0) )
    {
      v8 = *(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++;
      if ( v8 )
        *(_QWORD *)v8 = a2;
      v11 = *(_QWORD *)(a1 + 8) - 1LL;
    }
    if ( v6 >= 0 )
    {
      *a3 = v11;
LABEL_18:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a2 + 8LL))(a2, v8);
    }
  }
  return (unsigned int)v6;
}
