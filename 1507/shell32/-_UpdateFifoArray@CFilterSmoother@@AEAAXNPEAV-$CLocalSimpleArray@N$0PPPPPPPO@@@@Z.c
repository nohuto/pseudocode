/*
 * XREFs of ?_UpdateFifoArray@CFilterSmoother@@AEAAXNPEAV?$CLocalSimpleArray@N$0PPPPPPPO@@@@Z @ 0x1804575F0
 * Callers:
 *     ?GetNext@CFilterSmoother@@QEAANN@Z @ 0x180457364 (-GetNext@CFilterSmoother@@QEAANN@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1803AC2B0 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     ?RemoveAt@?$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardCompareHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@V?$CSimpleArrayStandardMergeHelper@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@@@@@QEAAJ_K@Z @ 0x180457440 (-RemoveAt@-$CTSimpleArray@UDIALOG_DATA_WORK_ITEM@CConflictDialogData@@$0PPPPPPPO@V-$CTPolicyCoTa.c)
 */

double *__fastcall CFilterSmoother::_UpdateFifoArray(__int64 a1, double a2, double **a3)
{
  double *v3; // rdi
  unsigned __int64 v6; // rdi
  double *result; // rax
  double *v8; // r8
  unsigned __int64 v9; // rdx

  v3 = a3[1];
  if ( v3 )
    v6 = (unsigned __int64)v3 + 1;
  else
    v6 = 1LL;
  if ( v6 <= (unsigned __int64)a3[3]
    || (result = (double *)CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_EnsureCapacity(
                             (__int64)a3,
                             v6),
        (int)result >= 0) )
  {
    v8 = a3[1];
    if ( v8 )
      memmove(*a3 + 1, *a3, 8LL * (_QWORD)v8);
    result = *a3;
    a3[1] = (double *)v6;
    if ( result )
      *result = a2;
  }
  v9 = (unsigned __int64)a3[1] - 1;
  if ( v9 >= *(_QWORD *)(a1 + 32) )
    return (double *)CTSimpleArray<CConflictDialogData::DIALOG_DATA_WORK_ITEM,4294967294,CTPolicyCoTaskMem<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardCompareHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>,CSimpleArrayStandardMergeHelper<CConflictDialogData::DIALOG_DATA_WORK_ITEM>>::RemoveAt(
                       a3,
                       v9);
  return result;
}
