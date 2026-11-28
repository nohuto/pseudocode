/*
 * XREFs of ?_AnimationFromAction@CProgressDialogUI@@AEAAXW4_SPACTION@@@Z @ 0x18000CB88
 * Callers:
 *     ?_DisplayDialog@CProgressDialogUI@@AEAAXXZ @ 0x18000C580 (-_DisplayDialog@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18000CEF8 (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z @ 0x18032C0F0 (-_HandleChangeDlg@CProgressDialogUI@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressDialogUI::_AnimationFromAction(CProgressDialogUI *this, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // ax
  DirectUI::Movie *Descendent; // rbx

  v3 = (int)a2;
  if ( *((_DWORD *)this + 94) )
  {
    if ( *((_DWORD *)this + 97) )
    {
      v4 = StrToID(L"headeranimation", a2);
      Descendent = DirectUI::Element::FindDescendent(this, v4);
      DirectUI::Movie::LoadFromResource(Descendent, g_hinst, dword_180639FFC[4 * v3]);
      DirectUI::Movie::Play(Descendent);
    }
  }
}
