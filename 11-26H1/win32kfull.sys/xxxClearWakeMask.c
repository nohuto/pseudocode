/*
 * XREFs of xxxClearWakeMask
 * Callers:
 *     NtUserClearWakeMask
 * Callees:
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall xxxClearWakeMask(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v3; // rbx
  __int64 result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  _InterlockedExchange(
    (volatile __int32 *)(*(_QWORD *)(v3 + 480) + 20LL),
    (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
  if ( !*(_DWORD *)(v3 + 1304) )
  {
    xxxUpdateInputHangInfo(0LL, 1LL);
  }
  result = 1LL;
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v3 + 480) + 16LL), 0);
  *(_QWORD *)(v3 + 1360) &= ~0x400uLL;
  return result;
}
