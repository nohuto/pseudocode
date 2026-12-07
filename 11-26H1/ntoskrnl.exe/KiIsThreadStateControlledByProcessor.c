/*
 * XREFs of KiIsThreadStateControlledByProcessor
 * Callers:
 *     KiAttemptToStealStandbyThread
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiSearchForNewThread
 *     KiSetPriorityThread
 *     KiStartRescheduleContext
 *     KiUpdateGlobalCpuSetConfiguration
 * Callees:
 *     <none>
 */

char __fastcall KiIsThreadStateControlledByProcessor(__int64 a1, __int64 a2)
{
  int v2; // r8d
  char result; // al
  char v4; // cl

  v2 = *(unsigned __int8 *)(a1 + 388);
  if ( *(_DWORD *)(a1 + 536) != *(_DWORD *)(a2 + 36) )
  {
    return 0;
  }
  result = 1;
  if ( v2 != 2 && v2 != 3 )
  {
    if ( v2 != 5 )
    {
      return 0;
    }
    v4 = *(_BYTE *)(a1 + 112) & 7;
    if ( v4 == 1 || (unsigned __int8)(v4 - 3) <= 3u )
    {
      return 0;
    }
  }
  return result;
}
