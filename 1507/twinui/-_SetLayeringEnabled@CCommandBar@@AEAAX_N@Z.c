/*
 * XREFs of ?_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z @ 0x18010CAB4
 * Callers:
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommandBar::_SetLayeringEnabled(CCommandBar *this, char a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  if ( a2 )
  {
    if ( !*((_BYTE *)this + 312) )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(this);
      if ( (unsigned int)AddLayeredRef(DisplayNode) )
        *((_BYTE *)this + 312) = 1;
    }
  }
  else if ( *((_BYTE *)this + 312) )
  {
    v4 = DirectUI::Element::GetDisplayNode(this);
    if ( (unsigned int)ReleaseLayeredRef(v4) )
      *((_BYTE *)this + 312) = 0;
  }
}
