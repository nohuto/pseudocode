/*
 * XREFs of ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1802584B0
 * Callers:
 *     ?_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z @ 0x180259474 (-_OnPointerDown@CCrossSlideGestureProvider@@AEAAJPEAUPointerEvent@DirectUI@@@Z.c)
 *     ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x18030A6C4 (-_FireClickDone@AnimatedTouchButton@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

UID *__fastcall UID::UID(UID *this, __int64 (__fastcall *a2)(char *))
{
  __int64 v3; // rdx
  UID *result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = *(_QWORD *)a2(&v5);
  result = this;
  *(_QWORD *)this = v3;
  return result;
}
