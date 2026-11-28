/*
 * XREFs of ?_AttachAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353D48
 * Callers:
 *     ?_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ @ 0x180354D18 (-_UpdateAppSpacesLayout@CAppSpaceAnimator@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::_AttachAppSpace(CAppSpaceAnimator *this, struct CAppSpaceElement *a2)
{
  int v4; // esi
  DirectUI::Element *Parent; // rbp
  __int64 v6; // rsi
  DirectUI::Element *v7; // rax
  int Index; // edi
  DirectUI::Element *v9; // rax

  v4 = 0;
  Parent = DirectUI::Element::GetParent(a2);
  if ( Parent != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 8LL))(*(_QWORD *)this) )
  {
    if ( !Parent || (v4 = DirectUI::Element::Remove(Parent, a2), v4 >= 0) )
    {
      v6 = *(_QWORD *)this;
      v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 40LL))(*(_QWORD *)this);
      Index = DirectUI::Element::GetIndex(v7);
      v9 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      return (unsigned int)DirectUI::Element::Insert(v9, a2, Index + 1);
    }
  }
  return (unsigned int)v4;
}
