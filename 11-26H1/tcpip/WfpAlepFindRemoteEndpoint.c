/*
 * XREFs of WfpAlepFindRemoteEndpoint @ 0x140017980
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x140018260 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x140103820 (WfpAleActivatePendedEndpoint.c)
 * Callees:
 *     WfpAlepIsSameEndpoint @ 0x140017B48 (WfpAlepIsSameEndpoint.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall WfpAlepFindRemoteEndpoint(__int64 a1, ULONG_PTR *a2, unsigned int a3)
{
  ULONG_PTR v3; // rdx
  unsigned __int64 v5; // rdi
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v9; // r11
  char StateEvent; // si
  char v12; // di
  char v13; // bl
  LONG v14; // eax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+40h] [rbp-48h] BYREF

  v3 = *a2;
  v5 = (unsigned __int64)a3 << 7;
  v6 = 0LL;
  Context.Signature = 0LL;
  v7 = a3;
  if ( !v3 )
    v3 = -1LL;
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + pRemoteEndpointTable + 72), v3, &Context);
        i;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + pRemoteEndpointTable + 72), &Context) )
  {
    if ( (unsigned __int8)WfpAlepIsSameEndpoint(&i[-24], a1) )
    {
      v6 = v9;
      break;
    }
  }
  if ( (unsigned int)((MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(v5 + pRemoteEndpointTable + 128)) / 0x3E8) > *(unsigned __int16 *)&LruDpcThreshold[2 * CurrentLifeTimeThresholdIndex] )
  {
    if ( (byte_14023682A & 8) != 0 )
    {
      StateEvent = KeReadStateEvent(LowNonPagedPoolEvent);
      v12 = KeReadStateEvent(LowMemoryEvent);
      v13 = KeReadStateEvent(HighNonPagedPoolEvent);
      v14 = KeReadStateEvent(HighMemoryEvent);
      McTemplateK0qqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&DPC_CLEANUP,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        v14,
        v13,
        v12,
        StateEvent);
    }
    KeInsertQueueDpc(&LruCleanupDpc, (PVOID)1, (PVOID)v7);
  }
  return v6;
}
