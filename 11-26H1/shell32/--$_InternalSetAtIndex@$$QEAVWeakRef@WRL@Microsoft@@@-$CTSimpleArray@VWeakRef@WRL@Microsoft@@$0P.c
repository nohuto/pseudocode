/*
 * XREFs of ??$_InternalSetAtIndex@$$QEAVWeakRef@WRL@Microsoft@@@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAX_K$$QEAVWeakRef@WRL@Microsoft@@@Z @ 0x180376404
 * Callers:
 *     ?OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18037AF80 (-OnItemsAdded@CObservableItemCollection@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SendItemChanged@CObservableItemCollection@@AEAAXI@Z @ 0x18037F33C (-_SendItemChanged@CObservableItemCollection@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::WeakRef,4294967294,CTPolicyLocalMem<Microsoft::WRL::WeakRef>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::WeakRef>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::WeakRef>>::_InternalSetAtIndex<Microsoft::WRL::WeakRef &&>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 *v4; // rcx

  result = *a1;
  v4 = (__int64 *)(*a1 + 8 * a2);
  if ( v4 )
  {
    *v4 = 0LL;
    if ( v4 != a3 )
    {
      result = *a3;
      *v4 = *a3;
      *a3 = 0LL;
    }
  }
  return result;
}
