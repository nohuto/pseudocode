/*
 * XREFs of ??1?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x1803CE330
 * Callers:
 *     _CCoSimpleArray_CAppInstanceView::PickerItemSelected_4294967294_CSimpleArrayStandardCompareHelper_CAppInstanceView::PickerItemSelected___::_CCoSimpleArray_CAppInstanceView::PickerItemSelected_4294967294_CSimpleArrayStandardCompareHelper_CAppInstanceView::PickerItemSelected____::_1_::dtor$0 @ 0x1803CE2D8 (_CCoSimpleArray_CAppInstanceView--PickerItemSelected_4294967294_CSimpleArrayStandardCompareHelpe.c)
 *     _CAppInstanceView::_CAppInstanceView_::_1_::dtor$23 @ 0x1803D8AFD (_CAppInstanceView--_CAppInstanceView_--_1_--dtor$23.c)
 * Callees:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1803CE5F8 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::~CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
          (CAppInstanceView::PickerItemSelected *)(v3 + *(_QWORD *)a1),
          0);
        ++v2;
        v3 += 32LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
