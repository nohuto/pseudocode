/*
 * XREFs of ?_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ @ 0x1802E2C08
 * Callers:
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44 (-_ClearButtonAnimationData@CCommandBar@@AEAAXXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCommandBar::_ForceCompleteButtonUpdates(CCommandBar *this)
{
  struct DirectUI::Element *ButtonContainer; // rax
  __int64 Children; // rbp
  __int64 v4; // rsi
  struct DirectUI::Element **v5; // rdi
  __int64 v6; // rax
  DirectUI::Element *v7; // rax
  signed int v8; // esi
  struct DirectUI::Element **v9; // rdi
  struct DirectUI::Element *v10; // rbp
  DirectUI::Element *v11; // rax
  unsigned int v13[4]; // [rsp+28h] [rbp-10h] BYREF
  DirectUI::Value *v14; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 76) == 1 )
  {
    v13[0] = 0;
    DirectUI::Element::StartDefer(this, v13);
    v14 = 0LL;
    ButtonContainer = CCommandBar::_GetButtonContainer(this);
    Children = DirectUI::Element::GetChildren(ButtonContainer, &v14);
    if ( Children )
    {
      v4 = 0LL;
      if ( *((int *)this + 83) > 0 )
      {
        v5 = (struct DirectUI::Element **)((char *)this + 408);
        do
        {
          if ( *v5 )
          {
            v6 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
            DirectUI::Element::Destroy(*(DirectUI::Element **)(v6 + 8 * v4), 1);
            v7 = CCommandBar::_GetButtonContainer(this);
            if ( (int)DirectUI::Element::Insert(v7, *v5, v4) >= 0 )
              *v5 = 0LL;
          }
          v4 = (unsigned int)(v4 + 1);
          ++v5;
        }
        while ( (int)v4 < *((_DWORD *)this + 83) );
      }
    }
    v8 = 0;
    if ( *((int *)this + 83) > 0 )
    {
      v9 = (struct DirectUI::Element **)((char *)this + 472);
      do
      {
        v10 = *v9;
        if ( *v9 )
        {
          v11 = CCommandBar::_GetButtonContainer(this);
          if ( (int)DirectUI::Element::Insert(v11, v10, v8) >= 0 )
            *v9 = 0LL;
        }
        ++v8;
        ++v9;
      }
      while ( v8 < *((_DWORD *)this + 83) );
    }
    CValuePtr::Release(&v14);
    if ( v13[0] )
      DirectUI::Element::EndDefer(this, v13[0]);
  }
  CCommandBar::_ClearButtonAnimationData(this);
  CCommandBar::_SetKeyFocusIfAppropriate(this);
}
