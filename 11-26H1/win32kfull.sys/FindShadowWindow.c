/*
 * XREFs of FindShadowWindow
 * Callers:
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     UpdateWindowMonitor
 * Callees:
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 */

struct tagSHADOW *__fastcall FindShadowWindow(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagSHADOW *result; // rax

  result = FindShadow(a1, a2, a3, a4);
  if ( result )
  {
    return (struct tagSHADOW *)*((_QWORD *)result + 1);
  }
  return result;
}
