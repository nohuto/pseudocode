/*
 * XREFs of ?PointerUpdate@TabletModeInputHandler@@UEAAXIUtagPOINT@@@Z @ 0x1804CDBA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall TabletModeInputHandler::PointerUpdate(
        TabletModeInputHandler *this,
        unsigned int a2,
        struct tagPOINT a3)
{
  __int64 v3; // rdi
  struct tagPOINT v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 4);
  v4 = a3;
  (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v3 + 32LL))(v3, a2, &v4);
}
