/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@V?$CRefCountedObject@UPendingCellCoordinates@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CBCC8
 * Callers:
 *     ?_ApplyPendingMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEAV?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@@Z @ 0x1805CBE3C (-_ApplyPendingMove@CCompoundDisplacementHandler@@AEAAJAEBU_GUID@@AEAV-$ComPtr@V-$CRefCountedObje.c)
 * Callees:
 *     ??4?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805CB4E8 (--4-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::PendingCellCoordinates>>>>::GetAt(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    Microsoft::WRL::ComPtr<IDispatchNotification>::operator=(a3, (__int64 *)(*a1 + 8 * a2));
    return 0LL;
  }
  return result;
}
