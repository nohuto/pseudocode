/*
 * XREFs of EtwNotificationRegister
 * Callers:
 *     EtwEventRegister
 *     EtwRegisterTraceGuidsW
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     SbObtainTraceHandle
 *     SbSelectProcedure
 * Callees:
 *     EtwpCheckForPrivatePreEnable
 *     EtwpFreeRegistration
 *     EtwpInsertRegistration
 *     EtwpRegisterProvider
 *     memcmp
 *     ProviderHandleRemove
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlpInterlockedPopEntrySList
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 */

ULONG EtwNotificationRegister(
        LPCGUID Guid,
        ULONG Type,
        PETW_NOTIFICATION_CALLBACK Callback,
        PVOID Context,
        PREGHANDLE RegHandle)
{
  unsigned __int32 i; // edx
  signed __int32 v10; // eax
  PSLIST_ENTRY v11; // rdi
  _SLIST_ENTRY *v12; // rax
  GUID v13; // xmm0
  signed __int16 v14; // ax
  unsigned int v15; // ebx
  volatile __int64 *v16; // rcx
  ULONG v17; // esi
  __int64 v18; // rcx
  _QWORD *Heap_0; // r8
  unsigned __int8 v21; // al
  __int64 v22; // rdx
  int v23; // r10d
  unsigned int v24; // [rsp+70h] [rbp+8h]

  if ( !Guid || !RegHandle || !memcmp(Guid, &PrivateLoggerNotificationGuid, 0x10uLL) && PrivateLoggerNotificationEntry )
  {
    v17 = 87;
    goto LABEL_20;
  }
  *RegHandle = 0LL;
  for ( i = EtwpRegistrationCount; ; i = v10 )
  {
    if ( i >= 0x800 )
    {
      goto LABEL_24;
    }
    v10 = _InterlockedCompareExchange(&EtwpRegistrationCount, i + 1, i);
    if ( i == v10 )
    {
      break;
    }
  }
  v11 = RtlpInterlockedPopEntrySList(&EtwpFreeRegistrationList);
  if ( v11 )
  {
LABEL_10:
    v13 = *Guid;
    v11[3].Next = (_SLIST_ENTRY *)Callback;
    *((_QWORD *)&v11[3].Next + 1) = Context;
    v11[2] = (_SLIST_ENTRY)v13;
    *((_DWORD *)&v11[15].Next + 2) = NtCurrentTeb()->SubProcessTag;
    HIWORD(v11[5].Next) = (HIWORD(v11[5].Next) ^ (Type ^ HIWORD(v11[5].Next)) & 0x3FFF) & 0xBFFF;
    do
    {
      v14 = _InterlockedExchangeAdd16(&EtwpRegistrationSequence, 1u);
      WORD2(v11[5].Next) = v14 + 1;
    }
    while ( v14 == -1 );
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)&v11[4]);
    LODWORD(v11[5].Next) = NtCurrentTeb()->ClientId.UniqueThread;
    RtlAcquireSRWLockExclusive(&stru_1801C42F8);
    v15 = dword_1801C42F0;
    if ( !dword_1801C42F0
      || (unsigned int)dword_1801C42F0 >> 4 >= dword_1801962F8[((unsigned int)dword_1801C42F0 >> 1) & 7] )
    {
      if ( (unsigned __int8)byte_1801C42F4 >= 8u
        || (v24 = dword_1801962F8[(unsigned __int8)byte_1801C42F4],
            (Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 8LL * v24)) == 0LL) )
      {
        v17 = 14;
        RtlReleaseSRWLockExclusive(&stru_1801C42F8);
        LODWORD(v11[5].Next) = 0;
LABEL_19:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&v11[4]);
        EtwpFreeRegistration(v11);
        goto LABEL_20;
      }
      v21 = byte_1801C42F4;
      v22 = 0LL;
      v23 = 2 * (byte_1801C42F4 & 7);
      v15 = v23 | 1;
      if ( v24 )
      {
        do
        {
          Heap_0[v22] = v23 | (unsigned int)(16 * v22 + 16) | 1LL;
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (_DWORD)v22 != v24 );
        v21 = byte_1801C42F4;
      }
      _InterlockedExchange64(&qword_1801C42B0[v21], (__int64)Heap_0);
      ++byte_1801C42F4;
    }
    v16 = (volatile __int64 *)(qword_1801C42B0[(v15 >> 1) & 7] + 8 * ((unsigned __int64)v15 >> 4));
    dword_1801C42F0 = *(_DWORD *)v16;
    _InterlockedExchange64(v16, (__int64)v11);
    RtlReleaseSRWLockExclusive(&stru_1801C42F8);
    v17 = 0;
    if ( Type == 10 || (v17 = EtwpRegisterProvider((__int64)v11, (__int64)Callback, Type)) == 0 )
    {
      EtwpInsertRegistration((PRTL_BALANCED_NODE)v11);
      EtwpCheckForPrivatePreEnable((__int64)v11);
      LODWORD(v11[5].Next) = 0;
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)&v11[4]);
      *RegHandle = v15 | ((unsigned __int64)WORD2(v11[5].Next) << 32);
      return v17;
    }
    ProviderHandleRemove(v18, v15);
    LODWORD(v11[5].Next) = 0;
    goto LABEL_19;
  }
  v12 = (_SLIST_ENTRY *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x100uLL);
  v11 = v12;
  if ( v12 )
  {
    v12[4].Next = 0LL;
    *((_QWORD *)&v12[4].Next + 1) = 0LL;
    goto LABEL_10;
  }
  _InterlockedDecrement(&EtwpRegistrationCount);
LABEL_24:
  v17 = 14;
LABEL_20:
  RtlSetLastWin32Error(v17);
  return v17;
}
