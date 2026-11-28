/*
 * XREFs of ?GetFullTileBounds@CTileHost@@UEAAXPEAUtagRECT@@@Z @ 0x1802A2580
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileHost::GetFullTileBounds(CTileHost *this, struct tagRECT *a2)
{
  (*(void (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)this + 22) + 136LL))(*((_QWORD *)this + 22), a2);
}
