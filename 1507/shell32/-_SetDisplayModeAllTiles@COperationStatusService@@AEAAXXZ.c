/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803415C4
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180334560 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ @ 0x18033B668 (-_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ.c)
 */

void __fastcall COperationStatusService::_SetDisplayModeAllTiles(DirectUI::Element **this, __int64 a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // bp
  unsigned __int64 v6; // r14
  int v7; // eax
  __int64 *v8; // rdi
  __int64 v9; // rdx
  ULONGLONG *v10; // rcx

  v3 = StrToID(L"eltDisplayModeBtn", a2);
  Descendent = DirectUI::Element::FindDescendent(this[29], v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v6 = 0LL;
    v7 = 0;
    if ( this[19] )
    {
      do
      {
        if ( v7 < 0 )
          break;
        v8 = (__int64 *)*((_QWORD *)this[18] + v6);
        v9 = *v8;
        LOBYTE(v9) = Selected;
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v8 + 144))(v8, v9);
        ++v6;
      }
      while ( v6 < (unsigned __int64)this[19] );
    }
    v10 = (ULONGLONG *)(this + 32);
    if ( *((_BYTE *)this + 247) )
      *((_DWORD *)this + 68) += COperationManagerTelemetry::_GetDeltaTime(v10);
    else
      *((_DWORD *)this + 67) += COperationManagerTelemetry::_GetDeltaTime(v10);
    *((_BYTE *)this + 247) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
