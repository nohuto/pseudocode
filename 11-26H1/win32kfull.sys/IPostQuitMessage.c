/*
 * XREFs of IPostQuitMessage
 * Callers:
 *     ?TerminateDesktopThreads@@YAXXZ
 *     _PostQuitMessage
 *     xxxSwitchDesktop
 * Callees:
 *     SetWakeBit
 */

__int64 __fastcall IPostQuitMessage(__int64 a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // r9

  EtwTraceWakePump(a1, 0LL, 18LL);
  _InterlockedOr((volatile signed __int32 *)(a1 + 520), 0x40000000u);
  *(_DWORD *)(a1 + 616) = a2;
  SetWakeBit(a1, 264LL, v4, v5);
  return 1LL;
}
