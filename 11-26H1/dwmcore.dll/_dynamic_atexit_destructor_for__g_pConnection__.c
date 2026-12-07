/*
 * XREFs of _dynamic_atexit_destructor_for__g_pConnection__
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 */

CInternalMilCmdConnection *dynamic_atexit_destructor_for__g_pConnection__()
{
  CInternalMilCmdConnection *result; // rax

  if ( g_pConnection )
  {
    return CInternalMilCmdConnection::`scalar deleting destructor'(g_pConnection, 1);
  }
  return result;
}
