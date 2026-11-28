/*
 * XREFs of ?TickleTile@CTileView@@UEAAJPEBG@Z @ 0x1802D25F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::TickleTile(CTileView *this, const unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 72LL))(
           *((_QWORD *)this + 19),
           a2);
}
