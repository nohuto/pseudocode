/*
 * XREFs of ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1803EC4E0
 * Callers:
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x1803EB8E0 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803EC57C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall CBarrierPage::_SetDetailsText(CBarrierPage *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rsi
  int v7; // eax
  CBarrierPage *v8; // rcx

  if ( (*(unsigned int (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this) != -1 )
  {
    v5 = StrToID(L"text", v4);
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    if ( Descendent )
    {
      v7 = (*(__int64 (__fastcall **)(CBarrierPage *))(*(_QWORD *)this + 368LL))(this);
      CBarrierPage::_SetElementText(v8, Descendent, v7, a2);
    }
  }
}
