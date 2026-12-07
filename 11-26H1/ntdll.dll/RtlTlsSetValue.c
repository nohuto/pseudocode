/*
 * XREFs of RtlTlsSetValue
 * Callers:
 *     RtlpHpEnvTlsSetValue
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpTlsHeapAlloc
 */

NTSTATUS RtlTlsSetValue(ULONG TlsIndex, PVOID TlsData)
{
  struct _TEB *v2; // rbx
  __int64 v5; // rsi
  void **TlsExpansionSlots; // r14
  void **v7; // rax

  v2 = NtCurrentTeb();
  if ( TlsIndex < 0x40 )
  {
    v2->TlsSlots[TlsIndex] = TlsData;
    return 0;
  }
  v5 = TlsIndex - 64;
  if ( (unsigned int)v5 >= 0x400 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  TlsExpansionSlots = v2->TlsExpansionSlots;
  if ( TlsExpansionSlots )
  {
LABEL_5:
    TlsExpansionSlots[v5] = TlsData;
    return 0;
  }
  v7 = (void **)RtlpTlsHeapAlloc();
  TlsExpansionSlots = v7;
  if ( v7 )
  {
    memset_thunk_772440563353939046(v7, 0, 0x2000uLL);
    v2->TlsExpansionSlots = TlsExpansionSlots;
    goto LABEL_5;
  }
  return STATUS_NO_MEMORY;
}
