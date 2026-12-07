/*
 * XREFs of ?bInitializeEUDC@@YAHXZ
 * Callers:
 *     GrepFontSubSystemInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall bInitializeEUDC(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  *(_WORD *)(v1 + 13536) = 0;
  GreInitializePushLock(v1 + 13472);
  result = GreCreateSemaphore();
  *(_QWORD *)(v1 + 13480) = result;
  if ( result )
  {
    GreInitializePushLock(v1 + 13488);
    result = 1LL;
    *(_QWORD *)(v1 + 14072) = 0LL;
    *(_DWORD *)(v1 + 14064) = 1;
  }
  return result;
}
