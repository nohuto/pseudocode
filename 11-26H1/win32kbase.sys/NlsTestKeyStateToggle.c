/*
 * XREFs of ?NlsTestKeyStateToggle@@YAHE@Z
 * Callers:
 *     ?NlsAlphanumericModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsConvOrNonConvProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsGetCurrentInputMode@@YAEPEBE@Z
 *     ?NlsHelpOrEndProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsHiraganaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaEventProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKanaModeToggleProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsKatakanaModeProc@@YAHPEAUtagKE@@_KK@Z
 *     ?NlsNumpadModeProc@@YAHPEAUtagKE@@_KK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall NlsTestKeyStateToggle(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // eax

  v3 = (unsigned __int64)a1 >> 2;
  v4 = 2 * (a1 & 3u) + 1;
  v5 = 1 << v4;
  if ( *(_QWORD *)(W32GetUserSessionState(v4, a2, a3) + 20056) )
  {
    v9 = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8) + 20056) + v3 + 400);
  }
  else
  {
    v9 = *(unsigned __int8 *)(W32GetUserSessionState(v7, v6, v8) + v3 + 15344);
  }
  return v5 & v9;
}
