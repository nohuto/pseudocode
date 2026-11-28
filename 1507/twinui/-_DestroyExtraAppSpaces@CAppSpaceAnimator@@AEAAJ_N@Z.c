/*
 * XREFs of ?_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z @ 0x180353E9C
 * Callers:
 *     ?InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z @ 0x1803537A0 (-InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z.c)
 *     ?_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z @ 0x180353E18 (-_CommitAppSpace@CAppSpaceAnimator@@AEAAJPEAVCAppSpaceElement@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z @ 0x1803452DC (--$element_cast@VCAppSpaceElement@@@@YAPEAVCAppSpaceElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CAppSpaceAnimator::_DestroyExtraAppSpaces(DirectUI::Element **this)
{
  DirectUI::Element *v1; // rdi
  __int64 v3; // rax
  __int64 Children; // r15
  int v5; // esi
  __int64 v6; // rbp
  __int64 v7; // rcx
  DirectUI::Element *v8; // r14
  DirectUI::Value *v10; // [rsp+50h] [rbp+8h] BYREF

  v1 = *this;
  v10 = 0LL;
  v3 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v1 + 8LL))(v1);
  Children = DirectUI::Element::GetChildren(v3, &v10);
  if ( Children )
  {
    v5 = 0;
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= (*(_DWORD *)Children & 0xFFFFFFFu) )
        break;
      v7 = (*(_DWORD *)Children & 0x10000000) != 0 ? *(_QWORD *)(Children + 8) : Children + 8;
      v8 = (DirectUI::Element *)element_cast<CAppSpaceElement>(*(_QWORD *)(v7 + 8 * v6));
      if ( v8
        && v8 != (DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)*this + 24LL))(*this)
        && v8 != this[2] )
      {
        v5 = DirectUI::Element::Destroy(v8, 0);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( v5 >= 0 );
  }
  else
  {
    v5 = -2147024882;
  }
  CValuePtr::Release(&v10);
  return (unsigned int)v5;
}
