/*
 * XREFs of ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

__int64 __fastcall CImmersiveMonitorManager::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v5 = 0;
  result = CGITRegistrationList::Register(this + 27, a2, &v5);
  if ( (int)result >= 0 )
  {
    *a3 = v5;
  }
  return result;
}
