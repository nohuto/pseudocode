/*
 * XREFs of ?GetAdjacent@CGridGroup@@UEAAPEAVElement@DirectUI@@PEAV23@HPEBUNavReference@3@K@Z @ 0x1802E6710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ @ 0x1802E93FC (-_FocusFirstTile@CGridGroup@@AEAAPEAVElement@DirectUI@@XZ.c)
 */

struct DirectUI::Element *__fastcall CGridGroup::GetAdjacent(
        CGridGroup *this,
        struct DirectUI::Element *a2,
        __int64 a3,
        const struct DirectUI::NavReference *a4)
{
  __int64 v4; // rsi
  int v5; // r14d

  v4 = 0LL;
  v5 = a3;
  if ( *((_BYTE *)this + 584)
    && !*((_BYTE *)this + 581)
    && (*(unsigned __int8 (__fastcall **)(_QWORD, struct DirectUI::Element *, __int64, const struct DirectUI::NavReference *))(**((_QWORD **)this + 52) + 272LL))(
         *((_QWORD *)this + 52),
         a2,
         a3,
         a4)
    && v5 == 14 )
  {
    return CGridGroup::_FocusFirstTile(this);
  }
  return (struct DirectUI::Element *)v4;
}
