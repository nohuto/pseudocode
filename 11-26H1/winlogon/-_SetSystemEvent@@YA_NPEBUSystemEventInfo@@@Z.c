/*
 * XREFs of ?_SetSystemEvent@@YA_NPEBUSystemEventInfo@@@Z @ 0x1400AA1D0
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z @ 0x1400AA064 (-CreateSystemEvent@@YAPEAXPEBUSystemEventInfo@@@Z.c)
 */

bool __fastcall _SetSystemEvent(LPCWSTR *a1)
{
  HANDLE SystemEvent; // rbx
  HANDLE v3; // rax

  SystemEvent = CreateSystemEvent((LPCWSTR *)off_1400B4200);
  v3 = CreateSystemEvent(a1);
  return _SetSessionEvent(SystemEvent, v3);
}
