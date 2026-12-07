/*
 * XREFs of EditionCallAccessibilityHook
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 */

__int64 __fastcall EditionCallAccessibilityHook(__int64 a1)
{
  int v2; // ebx

  v2 = *((_DWORD *)PtiCurrent() + 178);
  if ( ((*(_DWORD *)(**((_QWORD **)PtiCurrent() + 62) + 16LL) | v2) & 0x800) != 0 )
  {
    return xxxCallHook(11LL, a1, 0LL, 10LL);
  }
  else
  {
    return 0LL;
  }
}
