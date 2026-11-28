/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ @ 0x1803FBDF4
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z @ 0x1800B946C (-_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  DirectUI::Element **v1; // rdi
  DirectUI::Element *v3; // rsi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax

  v1 = (DirectUI::Element **)((char *)this + 232);
  v3 = (DirectUI::Element *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    v4 = StrToID(L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
      DirectUI::Element::RemoveListener(
        Descendent,
        (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
    DirectUI::Element::RemoveListener(
      *v1,
      (struct DirectUI::IElementListener *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)));
  }
}
