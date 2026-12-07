/*
 * XREFs of ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusTileRateChart::_UpdateProgressThemeState(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  HTHEME v3; // rax

  v2 = (void *)*((_QWORD *)this + 184);
  if ( v2 )
  {
    CloseThemeData(v2);
    *((_QWORD *)this + 184) = 0LL;
  }
  v3 = OpenThemeData(*((HWND *)this + 182), L"PROGRESS");
  *((_QWORD *)this + 184) = v3;
  *((_BYTE *)this + 1488) = v3 != 0LL;
}
