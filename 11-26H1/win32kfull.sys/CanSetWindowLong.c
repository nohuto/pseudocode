/*
 * XREFs of CanSetWindowLong
 * Callers:
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 *     xxxSetWindowLong
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

bool __fastcall CanSetWindowLong(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rsi
  PETHREAD *v5; // rdi
  HANDLE v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  HANDLE v10; // rbx

  v2 = PtiCurrent();
  v4 = *(_QWORD *)(a1 + 16);
  v5 = (PETHREAD *)v2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v4 + 520), 0, 0) & 0xC) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xC) == 0 )
  {
    return 0;
  }
  v7 = *(HANDLE *)(W32GetUserSessionState(0LL, v3) + 64672);
  if ( PsGetThreadProcessId(*(PETHREAD *)v4) != v7 )
  {
    return 1;
  }
  v10 = *(HANDLE *)(W32GetUserSessionState(v9, v8) + 64672);
  return PsGetThreadProcessId(*v5) == v10;
}
