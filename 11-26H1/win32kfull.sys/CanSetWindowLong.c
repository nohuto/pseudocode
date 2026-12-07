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
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rsi
  PETHREAD *v7; // rdi
  HANDLE v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  HANDLE v14; // rbx

  v2 = PtiCurrent();
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (PETHREAD *)v2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 520), 0, 0) & 0xC) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 0xC) == 0 )
  {
    return 0;
  }
  v9 = *(HANDLE *)(W32GetUserSessionState(0LL, v3, v4, v5) + 64672);
  if ( PsGetThreadProcessId(*(PETHREAD *)v6) != v9 )
  {
    return 1;
  }
  v14 = *(HANDLE *)(W32GetUserSessionState(v11, v10, v12, v13) + 64672);
  return PsGetThreadProcessId(*v7) == v14;
}
