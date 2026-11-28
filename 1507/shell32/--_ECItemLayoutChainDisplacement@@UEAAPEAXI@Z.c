/*
 * XREFs of ??_ECItemLayoutChainDisplacement@@UEAAPEAXI@Z @ 0x1805C3FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@V?$CRefCountedObject@V?$CCoSimpleArray@W4DISPLACEMENT_DIRECTION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@W4DISPLACEMENT_DIRECTION@@@@@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C4968 (-RemoveAll@-$CSimpleHashTable@IV-$ComPtr@V-$CRefCountedObject@V-$CCoSimpleArray@W4DISPLACEMENT_D.c)
 */

CItemLayoutChainDisplacement *__fastcall CItemLayoutChainDisplacement::`vector deleting destructor'(
        CItemLayoutChainDisplacement *this,
        char a2)
{
  CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<CRefCountedObject<CCoSimpleArray<enum DISPLACEMENT_DIRECTION,4294967294,CSimpleArrayStandardCompareHelper<enum DISPLACEMENT_DIRECTION>>>>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 40);
  *((_DWORD *)this + 9) = -1073741823;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
