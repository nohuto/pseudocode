/*
 * XREFs of DpiIndirectDisplayInitialStartTracker
 * Callers:
 *     DpiInitializeGlobalState
 * Callees:
 *     <none>
 */

void DpiIndirectDisplayInitialStartTracker()
{
  dword_14016B4F0 = 0;
  KeInitializeEvent(&stru_14016B4F8, NotificationEvent, 1u);
  dword_14016B4B8 = 1;
  qword_14016B4C0 = 0LL;
  dword_14016B4C8 = 0;
  KeInitializeEvent(&stru_14016B4D0, SynchronizationEvent, 0);
}
