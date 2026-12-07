/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z
 */

__int64 __fastcall CImmersiveMonitorManager::OnMessage(CImmersiveMonitorManager *this, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a3 == 47 && a2 == 26 )
  {
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((ULONGLONG)this - 120, 1u, 0);
  }
  return result;
}
