/*
 * XREFs of ?ResetCursorPointerInternal@@YAXXZ
 * Callers:
 *     UserResetPointer
 *     xxxSwitchDesktop
 * Callees:
 *     ?SetPointerInternal@@YAX_NW4CursorImageReason@Cursor@InputTraceLogging@@@Z
 */

void __fastcall ResetCursorPointerInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  SetPointerInternal(0LL, 6LL, a3, a4);
  LOBYTE(v4) = 1;
  SetPointerInternal(v4, 6LL, v5, v6);
}
