/*
 * XREFs of ?_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callees:
 *     ?_SetSessionEvent@@YA_NPEAX0@Z
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z
 */

bool __fastcall _SetSystemEvent(LPCWSTR *a1)
{
  HANDLE SystemEvent; // rbx
  HANDLE v3; // rax

  SystemEvent = CreateSystemEvent((LPCWSTR *)off_1400B4200);
  v3 = CreateSystemEvent(a1);
  return _SetSessionEvent(SystemEvent, v3);
}
