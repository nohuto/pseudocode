/*
 * XREFs of TpSimpleTryPost
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     TppCleanupGroupAddMember
 *     TppCleanupGroupMemberDestroy
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 *     TppWorkPost
 */

NTSTATUS TpSimpleTryPost(PTP_CALLBACK_ROUTINE Callback, PVOID Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  unsigned int Flags; // edi
  _RTL_SRWLOCK *Heap_0; // rax
  _RTL_SRWLOCK *v8; // rsi
  NTSTATUS v9; // edi
  unsigned __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( CallbackEnviron )
  {
    Flags = CallbackEnviron->u.Flags;
  }
  else
  {
    Flags = 0;
  }
  if ( !Callback || (Flags & 0xFFFFFFFC) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap_0 = (_RTL_SRWLOCK *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x200000) | 8, 0xF0uLL);
    v8 = Heap_0;
    if ( Heap_0 )
    {
      Heap_0[22].Value = retaddr;
      v9 = TppWorkInitialize(
             (__int64)Heap_0,
             (__int64)Context,
             (__int64)CallbackEnviron,
             Flags,
             (__int64)&TppSimplepCleanupGroupMemberVFuncs,
             (__int64)&TppSimplepTaskVFuncs);
      if ( v9 >= 0 )
      {
        v9 = 0;
        v8[10].Value = (unsigned __int64)Callback;
        if ( CallbackEnviron )
        {
          v8[4].0 = ($2F38BEDF952D5DA5F266621B11247D04)CallbackEnviron->FinalizationCallback;
        }
        if ( v8[2].Value )
        {
          TppCleanupGroupAddMember(v8);
        }
      }
    }
    else
    {
      v9 = STATUS_NO_MEMORY;
    }
    if ( v9 < 0 )
    {
      if ( v8 )
      {
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, TppHeapTag + 0x200000, v8);
      }
    }
    else
    {
      TppWorkPost((__int64)v8);
    }
    return v9;
  }
}
