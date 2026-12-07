/*
 * XREFs of ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     DWP_SetHotKey
 *     xxxRealDefWindowProc
 * Callees:
 *     <none>
 */

struct tagWND ***__fastcall HotKeyHelper(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagWND ***result; // rax
  struct tagWND **v6; // rdx

  for ( result = (struct tagWND ***)(W32GetUserSessionState(a1, a2, a3, a4) + 13944); ; result = (struct tagWND ***)(v6 + 2) )
  {
    v6 = *result;
    if ( !*result || *v6 == a1 )
    {
      break;
    }
  }
  return result;
}
