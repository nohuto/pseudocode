/*
 * XREFs of ?ReleaseReusableElement@CGridTileElement@@UEAAJXZ @ 0x1803476E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z @ 0x180348684 (-_InitializeGridTileStateVariables@CGridTileElement@@AEAAX_N@Z.c)
 */

__int64 __fastcall CGridTileElement::ReleaseReusableElement(CGridTileElement *this)
{
  char *v2; // rsi

  if ( *((_QWORD *)this + 53) )
  {
    v2 = (char *)this - 552;
    CGridTileElement::_InitializeGridTileStateVariables((CGridTileElement *)((char *)this - 552), 0);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 53) + 32LL))(
             *((_QWORD *)this + 53),
             *((unsigned int *)this + 108),
             v2);
  }
  else
  {
    DirectUI::Element::Destroy((CGridTileElement *)((char *)this - 552), 1);
    return 0LL;
  }
}
