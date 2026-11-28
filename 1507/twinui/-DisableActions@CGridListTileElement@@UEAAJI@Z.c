/*
 * XREFs of ?DisableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358A30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214 (-SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CGridListTileElement::DisableActions(CGridListTileElement *this, unsigned int a2)
{
  if ( a2 == 4095 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 9) + 8LL) + 48LL))(
      *((_QWORD *)this + 9) + 8LL,
      0LL);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9), a2);
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(*((_QWORD *)this + 11) + 28LL) = 0;
  if ( (a2 & 0x10) != 0 )
    CTileTapBehavior::SetEnabled(*((CTileTapBehavior **)this + 12), 0);
  if ( (a2 & 0x400) != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 10) + 80LL) &= ~2u;
    DirectUI::Element::SetAccHelp((CGridListTileElement *)((char *)this - 384), *((const unsigned __int16 **)this + 55));
  }
  if ( (a2 & 0x20) != 0 )
    CTileSelectionBehavior::SetEnabled(*((CTileSelectionBehavior **)this + 10), 0);
  return 0LL;
}
