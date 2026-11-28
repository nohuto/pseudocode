/*
 * XREFs of ?OnInput@CHostElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18029BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18028FB34 (-OnHostInput@CImmersiveLauncherApps@@QEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?_OnKeyDown@CHostElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x18029C198 (-_OnKeyDown@CHostElement@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_OnMouseEvent@CHostElement@@AEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x18029C488 (-_OnMouseEvent@CHostElement@@AEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x18029C59C (-_OnPointerEvent@CHostElement@@AEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 */

void __fastcall CHostElement::OnInput(CImmersiveLauncherApps **this, struct DirectUI::InputEvent *a2)
{
  int v4; // edx
  int v5; // edx

  CImmersiveLauncherApps::OnHostInput(this[57], a2);
  if ( !*((_BYTE *)a2 + 8) )
  {
    v4 = *((_DWORD *)a2 + 4);
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 == 2 )
          CHostElement::_OnPointerEvent((CHostElement *)this, a2);
      }
      else
      {
        CHostElement::_OnKeyDown((CHostElement *)this, a2);
      }
    }
    else
    {
      CHostElement::_OnMouseEvent((CHostElement *)this, a2);
    }
    if ( !*((_BYTE *)a2 + 8) )
      DirectUI::TouchHWNDElement::OnInput((DirectUI::TouchHWNDElement *)this, a2);
  }
}
