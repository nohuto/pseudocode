/*
 * XREFs of ??1CAssocListBase@@MEAA@XZ @ 0x1800C3200
 * Callers:
 *     ??_GCFileAssocList@@UEAAPEAXI@Z @ 0x1800C2EA0 (--_GCFileAssocList@@UEAAPEAXI@Z.c)
 *     ??_ECNetAssocList@@UEAAPEAXI@Z @ 0x18025F050 (--_ECNetAssocList@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V?$CTPolicyLocalMem@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardCompareHelper@UASSOC_ELEMENT@CAssocListBase@@@@V?$CSimpleArrayStandardMergeHelper@UASSOC_ELEMENT@CAssocListBase@@@@@@QEAAXXZ @ 0x180052618 (-RemoveAll@-$CTSimpleArray@UASSOC_ELEMENT@CAssocListBase@@$0PPPPPPPO@V-$CTPolicyLocalMem@UASSOC_.c)
 */

void __fastcall CAssocListBase::~CAssocListBase(CAssocListBase *this)
{
  *(_QWORD *)this = &CAssocListBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocListBase::`vftable'{for `IAssociationList'};
  CTSimpleArray<CAssocListBase::ASSOC_ELEMENT,4294967294,CTPolicyLocalMem<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardCompareHelper<CAssocListBase::ASSOC_ELEMENT>,CSimpleArrayStandardMergeHelper<CAssocListBase::ASSOC_ELEMENT>>::RemoveAll((__int64)this + 32);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
