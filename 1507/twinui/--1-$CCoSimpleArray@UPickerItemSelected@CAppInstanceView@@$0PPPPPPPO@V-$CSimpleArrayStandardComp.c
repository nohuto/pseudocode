/*
 * XREFs of ??1?$CCoSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@@@QEAA@XZ @ 0x1803CE268
 * Callers:
 *     _CAppInstanceView::_CAppInstanceView_::_1_::dtor$1 @ 0x1803D8970 (_CAppInstanceView--_CAppInstanceView_--_1_--dtor$1.c)
 * Callees:
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x1803CE5F8 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>>::~CCoSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>>(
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
