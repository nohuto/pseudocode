/*
 * XREFs of ?GetTimedTileEventDispatcher@CTileHost@@UEAAJPEAPEAUITimedTileEventDispatcher@@@Z @ 0x1802A2880
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileHost::GetTimedTileEventDispatcher(CTileHost *this, struct ITimedTileEventDispatcher **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct ITimedTileEventDispatcher **))(**((_QWORD **)this + 23) + 248LL))(
           *((_QWORD *)this + 23),
           a2);
}
