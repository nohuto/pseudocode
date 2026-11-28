/*
 * XREFs of ?v_WndProc@COfflineMachinePage@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803EC7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z @ 0x1803EC0C0 (-_EnableWakeButton@COfflineMachinePage@@AEAAX_N@Z.c)
 *     ?_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ @ 0x1803EC350 (-_RemoveComputerFailed@COfflineMachinePage@@AEAAXXZ.c)
 */

LRESULT __fastcall COfflineMachinePage::v_WndProc(IUnknown **this, HWND a2, UINT a3, WPARAM a4, LPARAM lParam)
{
  __int64 v5; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  CDefView *v10; // rdx
  WPARAM v11; // rbx

  v5 = 0LL;
  if ( a3 == 275 )
  {
    KillTimer(a2, (unsigned int)a4);
    v11 = a4 - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
        COfflineMachinePage::_RemoveComputerFailed(this - 33, v10);
    }
    else
    {
      LOBYTE(v10) = 1;
      COfflineMachinePage::_EnableWakeButton((COfflineMachinePage *)(this - 33), (_BOOL8)v10);
    }
  }
  else if ( a3 == 1216 )
  {
    v8 = StrToID(L"wakesection", a2);
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 33), v8);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -1);
  }
  else
  {
    return DefWindowProcW(a2, a3, a4, lParam);
  }
  return v5;
}
