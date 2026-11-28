/*
 * XREFs of ?PointerUp@TabletModeInputHandler@@UEAAXIUtagPOINT@@@Z @ 0x1804CDB40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModeInputHandler::PointerUp(TabletModeInputHandler *this, unsigned int a2, struct tagPOINT a3)
{
  __int64 v3; // rdi
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 4);
  v4 = a3;
  (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v3 + 40LL))(v3, a2, &v4);
}
