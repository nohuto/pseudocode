/*
 * XREFs of ?FindIAMThread@@YAPEAUtagIAM_THREAD@@QEBUtagTHREADINFO@@@Z
 * Callers:
 *     _EnableIAMThreadAccess
 *     IAMThreadAccessGranted
 * Callees:
 *     <none>
 */

struct tagIAM_THREAD *__fastcall FindIAMThread(const struct tagTHREADINFO *a1, __int64 a2)
{
  struct tagIAM_THREAD *v3; // rdx
  struct tagIAM_THREAD *result; // rax

  v3 = (struct tagIAM_THREAD *)(W32GetUserSessionState(a1, a2) + 72448);
  for ( result = *(struct tagIAM_THREAD **)v3; result != v3; result = *(struct tagIAM_THREAD **)result )
  {
    if ( *((const struct tagTHREADINFO **)result + 2) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
