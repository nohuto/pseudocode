/*
 * XREFs of ?_ScheduleReconciliationRetryIfNecessary@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800FBB04
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800446A0 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_ScheduleReconciliationRetryIfNecessary(CImmersiveMonitorManager *this)
{
  char v1; // di
  unsigned int v3; // ecx
  unsigned int v4; // eax
  UINT_PTR v5; // rdx

  v1 = 0;
  if ( *((_DWORD *)this + 95) )
  {
    *((_DWORD *)this + 97) = 0;
LABEL_9:
    v5 = *((_QWORD *)this + 49);
    if ( v5 )
    {
      KillTimer(0LL, v5);
      *((_QWORD *)this + 49) = 0LL;
    }
    return;
  }
  v3 = *((_DWORD *)this + 97);
  if ( v3 >= 0xA )
  {
    v1 = 1;
  }
  else
  {
    v4 = SetCoalescableTimer(
           0LL,
           *((_QWORD *)this + 49),
           2000 << v3,
           CImmersiveMonitorManager::s_RetryReconciliationTimerProc,
           2000 << v3);
    if ( v4 )
      *((_QWORD *)this + 49) = v4;
  }
  ++*((_DWORD *)this + 97);
  if ( v1 )
    goto LABEL_9;
}
