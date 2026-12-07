/*
 * XREFs of ?IsDWMBeingDebugged@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 IsDWMBeingDebugged(void)
{
  unsigned int v0; // ebx
  BOOL pbDebuggerPresent; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !ghDwmProcess )
  {
    return 0LL;
  }
  pbDebuggerPresent = 0;
  if ( !CheckRemoteDebuggerPresent(ghDwmProcess, &pbDebuggerPresent) )
  {
    return 0LL;
  }
  LOBYTE(v0) = pbDebuggerPresent;
  return v0;
}
