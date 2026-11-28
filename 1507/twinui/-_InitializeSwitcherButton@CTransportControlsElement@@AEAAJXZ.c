/*
 * XREFs of ?_InitializeSwitcherButton@CTransportControlsElement@@AEAAJXZ @ 0x180509924
 * Callers:
 *     ?Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N1@Z @ 0x180508A74 (-Initialize@CTransportControlsElement@@QEAAJPEAUHWND__@@_N1@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTransportControlsElement::_InitializeSwitcherButton(CTransportControlsElement *this)
{
  int result; // eax
  bool v2; // zf
  DirectUI::Element *v3; // rcx
  int *v4; // rdx
  int v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+38h] [rbp+10h] BYREF

  result = -2147019873;
  if ( *((_QWORD *)this + 8) )
  {
    v2 = *((_BYTE *)this + 78) == 0;
    v3 = (DirectUI::Element *)*((_QWORD *)this + 8);
    v4 = &v5;
    if ( v2 )
      v4 = &v6;
    v5 = 57570;
    v6 = 57571;
    return DirectUI::Element::SetContentString(v3, (const unsigned __int16 *)v4);
  }
  return result;
}
