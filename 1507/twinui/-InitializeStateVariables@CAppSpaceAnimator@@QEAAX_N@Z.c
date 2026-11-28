/*
 * XREFs of ?InitializeStateVariables@CAppSpaceAnimator@@QEAAX_N@Z @ 0x1803537A0
 * Callers:
 *     ??0CGridTileElement@@QEAA@XZ @ 0x180345310 (--0CGridTileElement@@QEAA@XZ.c)
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z @ 0x180353E9C (-_DestroyExtraAppSpaces@CAppSpaceAnimator@@AEAAJ_N@Z.c)
 */

void __fastcall CAppSpaceAnimator::InitializeStateVariables(CAppSpaceAnimator *this, char a2)
{
  DirectUI::Element *v3; // rbp

  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  if ( !a2 )
    CAppSpaceAnimator::_DestroyExtraAppSpaces(this, 0);
  if ( *((_QWORD *)this + 2) )
  {
    v3 = (DirectUI::Element *)*((_QWORD *)this + 2);
    if ( v3 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 24LL))(*(_QWORD *)this) )
      DirectUI::Element::Destroy(v3, 0);
  }
  *((_QWORD *)this + 2) = 0LL;
}
