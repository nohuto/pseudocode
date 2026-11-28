/*
 * XREFs of ?NavigateToNearestTile@CStartMenuHost@@UEAAJUtagPOINT@@@Z @ 0x1802A11A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CStartMenuHost::NavigateToNearestTile(CStartMenuHost *this, struct tagPOINT a2)
{
  __int64 v2; // rdi
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 19);
  v4 = a2;
  return (*(__int64 (__fastcall **)(__int64, struct tagPOINT *))(*(_QWORD *)v2 + 104LL))(v2, &v4);
}
