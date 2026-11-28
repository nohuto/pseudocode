/*
 * XREFs of ?_PauseAnimation@CProgressDialogUI@@AEAAXH@Z @ 0x18032C318
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x18032CDE8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_PauseAnimation(CProgressDialogUI *this, __int64 a2)
{
  int v2; // edi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rcx

  v2 = a2;
  if ( *((_DWORD *)this + 97) && *((_DWORD *)this + 94) )
  {
    v4 = StrToID(L"headeranimation", a2);
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    if ( v2 )
      DirectUI::Movie::Pause(Descendent);
    else
      DirectUI::Movie::Resume(Descendent);
  }
}
