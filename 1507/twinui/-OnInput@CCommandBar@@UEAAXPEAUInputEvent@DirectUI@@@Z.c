/*
 * XREFs of ?OnInput@CCommandBar@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1802E2530
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010D918 (--$element_interface_cast@UICommandButton@@@@YAPEAUICommandButton@@PEAVElement@DirectUI@@@Z.c)
 *     ??$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180136C1C (--$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetKeyFocus@CCommandBar@@UEAAXXZ @ 0x1802E26B0 (-SetKeyFocus@CCommandBar@@UEAAXXZ.c)
 *     ?_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z @ 0x1802E499C (-_TryDismiss@CCommandBar@@AEAAXW4CommandBarDismissType@CommandBarTryDismissEvent@@@Z.c)
 */

void __fastcall CCommandBar::OnInput(CCommandBar *this, struct DirectUI::InputEvent *a2)
{
  int v2; // eax
  CCommandBar *v4; // rbp
  int v5; // eax
  __int64 v6; // rdx

  v2 = *((_DWORD *)a2 + 4);
  v4 = this;
  if ( v2 != 1 )
  {
    if ( v2 )
    {
      if ( v2 != 3 || *((_DWORD *)a2 + 5) != 1 && *((_DWORD *)a2 + 5) != 4 )
        goto LABEL_26;
    }
    else if ( *((_DWORD *)a2 + 5) != 1 || *((_BYTE *)a2 + 40) != 1 )
    {
      if ( *((_DWORD *)a2 + 5) != 2 || *((_BYTE *)a2 + 40) != 2 )
        goto LABEL_26;
      v6 = 1LL;
      goto LABEL_14;
    }
    if ( element_interface_cast<ICommandButton>(*(CCommandButton **)a2) )
      goto LABEL_26;
    if ( !DirectUI::Element::GetKeyWithin(v4) )
      CCommandBar::SetKeyFocus(v4);
    goto LABEL_25;
  }
  if ( *((_DWORD *)a2 + 3) != 2 )
  {
    if ( *((_DWORD *)a2 + 3) != 1 || *((_DWORD *)a2 + 5) || *((_WORD *)a2 + 16) != 27 )
      goto LABEL_26;
    goto LABEL_13;
  }
  if ( !(unsigned int)IsSubclassOf<DirectUI::TouchButton>(*(_QWORD *)a2) )
    goto LABEL_26;
  v5 = *((_DWORD *)a2 + 5);
  if ( !v5 && *((_WORD *)a2 + 16) == 13 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 296LL))(*(_QWORD *)a2);
LABEL_25:
    *((_BYTE *)a2 + 8) = 1;
    goto LABEL_26;
  }
  if ( v5 == 3 && (*((_BYTE *)a2 + 24) & 0xC) != 0 && *((_WORD *)a2 + 16) == 121 || !v5 && *((_WORD *)a2 + 16) == 93 )
  {
    this = v4;
LABEL_13:
    v6 = 0LL;
LABEL_14:
    CCommandBar::_TryDismiss(this, v6);
    goto LABEL_25;
  }
LABEL_26:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(v4, a2);
}
