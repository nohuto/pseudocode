/*
 * XREFs of ?GetAppcommandQueue@@YAPEAUtagQ@@XZ
 * Callers:
 *     EditionHandleAndPostKeyEvent
 * Callees:
 *     <none>
 */

struct tagQ *__fastcall GetAppcommandQueue(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20056)
    && ((v7 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5) + 20056), (v9 = *(_QWORD *)(v7 + 136)) != 0)
     || (v9 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056) + 144LL)) != 0) )
  {
    return *(struct tagQ **)(*(_QWORD *)(v9 + 16) + 464LL);
  }
  else
  {
    return 0LL;
  }
}
