/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@PEAVCOperation@CDelayIAMOperations@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCOperation@CDelayIAMOperations@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCOperation@CDelayIAMOperations@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCOperation@CDelayIAMOperations@@@@@@QEAAXXZ
 * Callers:
 *     ??1CDelayIAMOperations@@QEAA@XZ
 *     _CApplicationManager::OnShellHookMessage_::_1_::dtor$20
 *     _CPinnedList::ApplyInPlaceTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyPrependDefaultTaskbarLayout_::_1_::dtor$1
 *     _CPinnedList::ApplyReorderTaskbarLayout_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CTSimpleArray<CDelayIAMOperations::COperation *,4294967294,CTPolicyCoTaskMem<CDelayIAMOperations::COperation *>,CSimpleArrayStandardCompareHelper<CDelayIAMOperations::COperation *>,CSimpleArrayStandardMergeHelper<CDelayIAMOperations::COperation *>>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
