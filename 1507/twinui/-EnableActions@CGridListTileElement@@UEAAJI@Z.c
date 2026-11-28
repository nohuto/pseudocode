/*
 * XREFs of ?EnableActions@CGridListTileElement@@UEAAJI@Z @ 0x180358B00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z @ 0x180355214 (-SetEnabled@CTileSelectionBehavior@@QEAAX_N@Z.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 */

__int64 __fastcall CGridListTileElement::EnableActions(CGridListTileElement *this, __int64 a2)
{
  int v2; // r14d

  v2 = a2;
  if ( (_DWORD)a2 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 9) + 8LL) + 48LL))(
      *((_QWORD *)this + 9) + 8LL,
      a2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9), v2 & 0xFFFFFDFF);
  if ( (v2 & 1) != 0 )
    *(_BYTE *)(*((_QWORD *)this + 11) + 28LL) = 1;
  if ( (v2 & 0x10) != 0 )
    CTileTapBehavior::SetEnabled(*((CTileTapBehavior **)this + 12), 1);
  if ( (v2 & 0x20) != 0 )
  {
    CTileSelectionBehavior::SetEnabled(*((CTileSelectionBehavior **)this + 10), 1);
    if ( (v2 & 0x400) != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 10) + 80LL) = 2;
      DirectUI::Element::SetAccHelp(
        (CGridListTileElement *)((char *)this - 384),
        *((const unsigned __int16 **)this + 58));
    }
  }
  return 0LL;
}
