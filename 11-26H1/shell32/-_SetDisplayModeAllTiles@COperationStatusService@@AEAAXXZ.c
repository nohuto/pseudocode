/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803FDA90
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801D7BC0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x1803F9DF0 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_SetDisplayModeAllTiles(COperationStatusService *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v5; // rdx
  bool Selected; // bl
  unsigned __int64 v7; // rsi
  int i; // eax
  __int64 v9; // rcx
  COperationManagerTelemetry *v10; // rcx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v3 = StrToID(L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v7 = 0LL;
    for ( i = 0; v7 < *((_QWORD *)this + 19); ++v7 )
    {
      if ( i < 0 )
        break;
      LOBYTE(v5) = Selected;
      v9 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v7);
      i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, v5);
    }
    v10 = (COperationStatusService *)((char *)this + 256);
    if ( *((_BYTE *)this + 247) )
      *((_DWORD *)this + 68) += COperationManagerTelemetry::_GetDeltaTime(v10);
    else
      *((_DWORD *)this + 67) += COperationManagerTelemetry::_GetDeltaTime(v10);
    *((_BYTE *)this + 247) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
