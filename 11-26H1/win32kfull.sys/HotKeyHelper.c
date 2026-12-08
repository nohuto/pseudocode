/*
 * XREFs of ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     DWP_SetHotKey
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

struct tagWND ***__fastcall HotKeyHelper(struct tagWND *a1, __int64 a2)
{
  struct tagWND ***result; // rax
  struct tagWND **v4; // rdx

  for ( result = (struct tagWND ***)(W32GetUserSessionState(a1, a2) + 13944); ; result = (struct tagWND ***)(v4 + 2) )
  {
    v4 = *result;
    if ( !*result || *v4 == a1 )
    {
      break;
    }
  }
  return result;
}
