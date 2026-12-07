/*
 * XREFs of ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z
 * Callers:
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z
 */

__int64 *__fastcall CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::_InternalSetAtIndex<CAssocListBase::ASSOC_ELEMENT const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  __int64 v4; // rcx
  __int64 *result; // rax

  v3 = *a1;
  v4 = 16 * a2 + *a1;
  if ( v4 )
  {
    *(_DWORD *)v4 = *(_DWORD *)a3;
    *(_BYTE *)(v4 + 4) = *(_BYTE *)(a3 + 4);
    return ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)(v3 + ((16 * a2) | 8)), (__int64 *)(a3 + 8));
  }
  return result;
}
