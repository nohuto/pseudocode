/*
 * XREFs of EditionIsGpqForegroundAccessibleCurrent
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleForPti@@YAHPEAUtagTHREADINFO@@H@Z
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall EditionIsGpqForegroundAccessibleCurrent(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  struct tagTHREADINFO **CurrentThreadWin32Thread; // rax
  struct tagTHREADINFO *v4; // rcx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = a1;
  CurrentThreadWin32Thread = (struct tagTHREADINFO **)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( (unsigned int)IsGpqForegroundAccessibleForPti(v4, v2) )
  {
    return 1LL;
  }
  v6 = PtiCurrent();
  MSGLUA_GPQFOREGROUNDPTI(v6, v7, v8, v9);
  return 0LL;
}
