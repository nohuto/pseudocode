/*
 * XREFs of ?_SetCustomText@COfflineMachinePage@@MEAAXPEBG@Z @ 0x1803EC430
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x1803EC57C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

void __fastcall COfflineMachinePage::_SetCustomText(COfflineMachinePage *this, const unsigned __int16 *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rdx
  CBarrierPage *v7; // rcx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  __int64 v10; // rdx
  CBarrierPage *v11; // rcx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  CBarrierPage *v14; // rcx

  v4 = StrToID(L"waketext", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v4);
  if ( Descendent )
    CBarrierPage::_SetElementText(v7, Descendent, 35202, a2);
  v8 = StrToID(L"removepc", v6);
  v9 = DirectUI::Element::FindDescendent(this, v8);
  if ( v9 )
    CBarrierPage::_SetElementText(v11, v9, 35203, a2);
  v12 = StrToID(L"removepcLink", v10);
  v13 = DirectUI::Element::FindDescendent(this, v12);
  if ( v13 )
    CBarrierPage::_SetElementText(v14, v13, 35204, a2);
}
