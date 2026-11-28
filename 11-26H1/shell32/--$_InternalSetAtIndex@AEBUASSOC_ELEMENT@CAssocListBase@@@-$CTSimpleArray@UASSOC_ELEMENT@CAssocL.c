/*
 * XREFs of ??$_InternalSetAtIndex@AEBUASSOC_ELEMENT@CAssocListBase@@@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAX_KAEBUASSOC_ELEMENT@CAssocListBase@@@Z @ 0x1804A0210
 * Callers:
 *     ?Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804A0580 (-Append@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1804A0650 (-AppendAssocElement@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z @ 0x1804A0F60 (-InsertAssocElementAtFront@CAssocListBase@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1804A10A0 (-InsertAtFront@CAssocListBase@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ @ 0x1804A1428 (-_EnsurePopulatedAndOrdered@CAssocListBase@@AEAAJXZ.c)
 * Callees:
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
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
