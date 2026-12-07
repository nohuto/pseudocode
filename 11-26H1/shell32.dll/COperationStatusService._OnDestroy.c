/*
 * XREFs of ?_OnDestroy@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?_OnLifetimeGuardedMessage@COperationStatusService@@AEAAJI_K_JPEA_J@Z
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_OnDestroy(COperationStatusService *this)
{
  __int64 *v1; // rdi
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax

  v1 = (__int64 *)((char *)this + 232);
  v3 = *((_QWORD *)this + 29);
  if ( v3 )
  {
    v4 = StrToID((__int64)L"VerticalScrollBar");
    Descendent = DirectUI::Element::FindDescendent(v3, v4);
    if ( Descendent )
    {
      DirectUI::Element::RemoveListener(Descendent, ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
    }
    DirectUI::Element::RemoveListener(*v1, ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
  }
}
