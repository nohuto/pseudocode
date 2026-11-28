/*
 * XREFs of ??1CRearrangeBehavior@@UEAA@XZ @ 0x18027E010
 * Callers:
 *     ??_ECRearrangeBehavior@@UEAAPEAXI@Z @ 0x180305190 (--_ECRearrangeBehavior@@UEAAPEAXI@Z.c)
 *     ??1CTileRearrangeBehavior@@UEAA@XZ @ 0x180343FC8 (--1CTileRearrangeBehavior@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180137A84 (-Release@-$CTSmartObj@PEAVSimpleTimer@DirectUI@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 */

void __fastcall CRearrangeBehavior::~CRearrangeBehavior(CRearrangeBehavior *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 9) = 0LL;
  }
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((void ***)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
}
