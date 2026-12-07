/*
 * XREFs of RtlpTpWorkUnposted
 * Callers:
 *     RtlpTpWorkCallback
 *     RtlQueueWorkItem
 * Callees:
 *     LdrUnloadDll
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpDeleteData
 *     RtlReleaseActivationContext
 *     RtlTpETWCallbackDequeue
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 */

LOGICAL __fastcall RtlpTpWorkUnposted(__int64 BaseAddress, __int64 a2)
{
  _BYTE *v4; // rcx
  int v5; // eax
  char *v6; // rcx
  _RTL_SRWLOCK *v7; // rdx
  const void **v8; // rcx
  _ACTIVATION_CONTEXT *v9; // rcx
  void *v10; // rcx

  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v4 )
  {
    RtlTpETWCallbackDequeue(
      (__int64)v4,
      BaseAddress,
      *(_QWORD *)(BaseAddress + 56),
      *(_QWORD *)(BaseAddress + 64),
      *(_QWORD *)(BaseAddress + 96));
  }
  v5 = 0;
  if ( !a2 && (*(_BYTE *)(BaseAddress + 48) & 0xC0) != 0 )
  {
    v5 = 2;
  }
  v6 = *(char **)(BaseAddress + 32);
  if ( !v6 )
  {
    v6 = (char *)TppPoolpGlobalPool;
    if ( v5 )
    {
      v6 = (char *)TppPoolpSerializedPool;
    }
  }
  if ( v6 == (char *)TppPoolpGlobalPool )
  {
    v7 = &TppPoolpGlobalPoolLock;
    v8 = (const void **)&TppPoolpGlobalPool;
LABEL_16:
    TppPoolpDereferenceGlobalPool(v8, v7);
    goto LABEL_17;
  }
  if ( v6 == TppPoolpSerializedPool )
  {
    v7 = &TppPoolpSerializedPoolLock;
    v8 = (const void **)&TppPoolpSerializedPool;
    goto LABEL_16;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
  {
    TppPoolpFree(v6);
  }
LABEL_17:
  RtlpTpDeleteData((void **)(BaseAddress + 40));
  v9 = *(_ACTIVATION_CONTEXT **)(BaseAddress + 72);
  if ( v9 != (_ACTIVATION_CONTEXT *)-1LL )
  {
    RtlReleaseActivationContext(v9);
  }
  v10 = *(void **)(BaseAddress + 80);
  if ( v10 )
  {
    LdrUnloadDll(v10);
  }
  return RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, (PVOID)BaseAddress);
}
