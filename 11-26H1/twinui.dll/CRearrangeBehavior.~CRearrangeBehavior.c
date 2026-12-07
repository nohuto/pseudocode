/*
 * XREFs of ??1CRearrangeBehavior@@UEAA@XZ
 * Callers:
 *     ??_ECAppListTileRearrangeBehavior@@UEAAPEAXI@Z
 *     ??_ECRearrangeBehavior@@UEAAPEAXI@Z
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVSimpleTimer@DirectUI@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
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
  CTSmartObj<DirectUI::SimpleTimer *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((DirectUI::SimpleTimer **)this + 4);
  *((_DWORD *)this + 7) = -1073741823;
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
}
