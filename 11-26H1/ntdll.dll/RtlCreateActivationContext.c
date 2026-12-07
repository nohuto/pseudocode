/*
 * XREFs of RtlCreateActivationContext
 * Callers:
 *     <none>
 * Callees:
 *     DbgPrintEx
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpInitializeAssemblyStorageMap
 *     RtlpPlaceActivationContextOnLiveList
 *     RtlpValidateActivationContextData
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlCreateActivationContext(
        ULONG Flags,
        PACTIVATION_CONTEXT_DATA ActivationContextData,
        ULONG ExtraBytes,
        PACTIVATION_CONTEXT_NOTIFY_ROUTINE NotificationRoutine,
        PVOID NotificationContext,
        PACTIVATION_CONTEXT *ActivationContext)
{
  __int64 v6; // rdi
  NTSTATUS v9; // ebx
  int *Heap_0; // rax
  int *v11; // rdi
  void *v12; // r8
  unsigned int v13; // edx

  v6 = ExtraBytes;
  if ( ActivationContextData == (PACTIVATION_CONTEXT_DATA)"Actx " )
  {
    DbgPrintEx(0x33u, 0, "SXS: %s() passed the empty activation context data\n", "RtlCreateActivationContext");
    return STATUS_INVALID_PARAMETER;
  }
  if ( ActivationContext )
  {
    *ActivationContext = 0LL;
  }
  if ( Flags || !ActivationContextData || ExtraBytes > 0x10000 || !ActivationContext )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v9 = RtlpValidateActivationContextData(*(__int64 *)&Flags, ActivationContextData);
  if ( v9 >= 0 )
  {
    Heap_0 = (int *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6 + 528);
    v11 = Heap_0;
    if ( Heap_0 )
    {
      *(_QWORD *)Heap_0 = 1733124929LL;
      v12 = 0LL;
      v13 = *(unsigned int *)((char *)&ActivationContextData->FormatVersion + ActivationContextData->AssemblyRosterOffset);
      if ( v13 <= 0x20 )
      {
        v12 = Heap_0 + 34;
      }
      v9 = RtlpInitializeAssemblyStorageMap(Heap_0 + 30, v13, v12);
      if ( v9 < 0 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
      else
      {
        v11[2] = 1;
        *((_QWORD *)v11 + 6) = NotificationContext;
        v11[3] = 0;
        *((_QWORD *)v11 + 4) = ActivationContextData;
        *((_QWORD *)v11 + 5) = NotificationRoutine;
        *(_OWORD *)(v11 + 14) = 0LL;
        *(_OWORD *)(v11 + 18) = 0LL;
        *(_OWORD *)(v11 + 22) = 0LL;
        *(_OWORD *)(v11 + 26) = 0LL;
        memset_thunk_772440563353939046(v11 + 100, 0, 0x80uLL);
        v11[98] = 0;
        if ( g_SxsKeepActivationContextsAlive )
        {
          RtlpPlaceActivationContextOnLiveList((__int64)(v11 + 2));
        }
        *ActivationContext = (PACTIVATION_CONTEXT)(v11 + 2);
        return 0;
      }
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return v9;
}
