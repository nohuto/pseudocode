/*
 * XREFs of WfpLruCleanupDpc @ 0x140018170
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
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
  if ( (byte_14023682A & 8) != 0 )
  {
    StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
    v6 = KeReadStateEvent(LowMemoryEvent);
    v7 = KeReadStateEvent(HighNonPagedPoolEvent);
    v8 = KeReadStateEvent(HighMemoryEvent);
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&DPC_CLEANUP,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      v8,
      v7,
      v6,
      StateEvent);
  }
  return KeInsertQueueDpc(&LruCleanupDpc, (PVOID)v3, (PVOID)v2);
}
