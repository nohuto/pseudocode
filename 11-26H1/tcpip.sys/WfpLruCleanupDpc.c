/*
 * XREFs of WfpLruCleanupDpc
 * Callers:
 *     WfpAleInsertRemoteEndpoint
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer
 */

BOOLEAN __fastcall WfpLruCleanupDpc(unsigned __int16 a1, unsigned int a2)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rbx
  char StateEvent; // bp
  char v6; // si
  char v7; // di
  LONG v8; // eax

  v2 = a2;
  v3 = a1;
  if ( (unk_14023682A & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v6 = KeReadStateEvent(LowMemoryEvent);
    v7 = KeReadStateEvent(HighNonPagedPoolEvent);
    v8 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &DPC_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      v8,
      v7,
      v6,
      StateEvent);
  }
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)v3, (PVOID)v2);
}
