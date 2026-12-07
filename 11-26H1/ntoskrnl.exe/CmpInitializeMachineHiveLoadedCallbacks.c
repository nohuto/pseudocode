/*
 * XREFs of CmpInitializeMachineHiveLoadedCallbacks
 * Callers:
 *     CmInitSystem1
 * Callees:
 *     KeInitializeEvent
 */

void CmpInitializeMachineHiveLoadedCallbacks()
{
  __int64 i; // rbx
  __int64 v1; // rcx
  wchar_t *v2; // rax

  KeInitializeEvent(&CmpMachineHiveCallbackEvent, NotificationEvent, 0);
  for ( i = 0LL; i != 7; ++i )
  {
    v1 = 23 * i;
    v2 = (wchar_t *)&CmpMachineHiveList[23 * i + 19];
    CmpMachineHiveList[v1 + 17] = 0LL;
    CmpMachineHiveList[v1 + 18] = 0LL;
    CmpMachineHiveList[v1 + 20] = v2;
    CmpMachineHiveList[v1 + 19] = v2;
    KeInitializeEvent((PRKEVENT)&CmpMachineHiveList[23 * i + 14], NotificationEvent, 0);
  }
}
