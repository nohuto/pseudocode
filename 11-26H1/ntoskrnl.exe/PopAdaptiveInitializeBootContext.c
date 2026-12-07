/*
 * XREFs of PopAdaptiveInitializeBootContext
 * Callers:
 *     PopInitializeAdpm
 * Callees:
 *     PopDiagTraceAdaptiveBootOverride
 *     ZwUpdateWnfStateData
 */

NTSTATUS PopAdaptiveInitializeBootContext()
{
  __int64 v0; // rcx
  int Buffer; // [rsp+50h] [rbp+8h] BYREF

  Buffer = 0;
  v0 = *(_QWORD *)(KeLoaderBlock_0 + 240);
  if ( (*(_DWORD *)(v0 + 3856) & 2) != 0 )
  {
    qword_140FD71F8 = *(_QWORD *)(v0 + 3912);
    PopDiagTraceAdaptiveBootOverride(qword_140FD71F8 & 7, (qword_140FD71F8 & 8) != 0);
    byte_140FD71F1 = 1;
    if ( (qword_140FD71F8 & 7) != 0 )
    {
      PopAdaptiveBootContext = 1;
    }
  }
  Buffer = 0;
  if ( PopAdaptiveBootContext )
  {
    Buffer = 2;
  }
  return ZwUpdateWnfStateData(&WNF_PO_INITIAL_GLOBAL_USER_PRESENCE, &Buffer, 4u, 0LL, 0LL, 0, 0);
}
