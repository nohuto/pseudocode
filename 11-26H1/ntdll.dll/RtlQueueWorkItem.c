/*
 * XREFs of RtlQueueWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     LdrAddRefDll
 *     LdrUnloadDll
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenThreadToken
 *     NtSetInformationThread
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlpTpETWCallbackEnqueue
 *     RtlpTpInitializeData
 *     RtlpTpResumeImpersonation
 *     RtlpTpWorkUnposted
 *     RtlpxLookupFunctionTable
 *     RtlQueryInformationActivationContext
 *     RtlReleaseActivationContext
 *     TppGetCurrentThreadNumaNode
 *     TpPostTask
 *     TppPoolpDereferenceGlobalPool
 *     TppPoolpFree
 *     TppPoolpReferenceGlobalPool
 *     TpUnreserveTaskPost
 */

NTSTATUS RtlQueueWorkItem(PRTL_WORK_CALLBACK Function, PVOID Context, ULONG Flags)
{
  char v6; // r13
  HANDLE *v7; // rsi
  ACCESS_MASK v8; // edx
  NTSTATUS v9; // edi
  HANDLE *Heap_0; // rax
  NTSTATUS InformationActivationContext; // eax
  __int64 v12; // rax
  int v13; // eax
  _RTL_SRWLOCK *v14; // rdx
  volatile signed __int32 **v15; // rcx
  char v16; // bl
  HANDLE v17; // rcx
  PVOID v18; // rdx
  char v19; // r14
  _BYTE *v20; // rcx
  _ACTIVATION_CONTEXT *v22; // rcx
  char *v23; // rcx
  HANDLE v24; // rcx
  char v25; // [rsp+40h] [rbp-D8h]
  volatile signed __int32 *v26; // [rsp+50h] [rbp-C8h] BYREF
  HANDLE *v27; // [rsp+58h] [rbp-C0h]
  __int64 ThreadInformation; // [rsp+60h] [rbp-B8h] BYREF
  PACTIVATION_CONTEXT ActivationContext[2]; // [rsp+68h] [rbp-B0h] BYREF
  _DWORD v30[2]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v31; // [rsp+88h] [rbp-90h]
  __int64 v32; // [rsp+90h] [rbp-88h]
  __int64 v33; // [rsp+98h] [rbp-80h]
  __int128 v34; // [rsp+A0h] [rbp-78h]
  __int64 v35; // [rsp+B0h] [rbp-68h]
  int v36; // [rsp+B8h] [rbp-60h]
  int v37; // [rsp+BCh] [rbp-5Ch]
  int v38; // [rsp+C0h] [rbp-58h]
  PVOID DllHandle[2]; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-38h]
  HANDLE TokenHandle; // [rsp+138h] [rbp+20h] BYREF

  *(_OWORD *)ActivationContext = 0LL;
  v25 = 0;
  v6 = 0;
  v30[1] = 0;
  memset_thunk_772440563353939046(v30, 0, 0x44uLL);
  TokenHandle = 0LL;
  v7 = 0LL;
  v27 = 0LL;
  if ( NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return STATUS_UNSUCCESSFUL;
  }
  ThreadInformation = 0LL;
  TokenHandle = 0LL;
  if ( !NtCurrentTeb()->IsImpersonating )
  {
    goto LABEL_7;
  }
  v8 = 6;
  if ( (Flags & 0x100) == 0 )
  {
    v8 = 4;
  }
  v9 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, v8, 1u, &TokenHandle);
  if ( v9 < 0 )
  {
    goto LABEL_8;
  }
  ThreadInformation = 0LL;
  v9 = NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  if ( v9 < 0 )
  {
    NtClose(TokenHandle);
    TokenHandle = 0LL;
  }
  else
  {
LABEL_7:
    v9 = 0;
  }
LABEL_8:
  if ( v9 < 0 )
  {
    goto LABEL_30;
  }
  Heap_0 = (HANDLE *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 0x78uLL);
  v7 = Heap_0;
  v27 = Heap_0;
  if ( !Heap_0 )
  {
    v9 = STATUS_NO_MEMORY;
    goto LABEL_30;
  }
  v9 = RtlpTpInitializeData(Heap_0 + 5, Flags, TokenHandle);
  if ( v9 < 0 )
  {
    goto LABEL_30;
  }
  v6 = 1;
  v7[12] = NtCurrentTeb()->SubProcessTag;
  *(_GUID *)(v7 + 13) = NtCurrentTeb()->ActivityId;
  InformationActivationContext = RtlQueryInformationActivationContext(
                                   1u,
                                   0LL,
                                   0LL,
                                   ActivationContextBasicInformation,
                                   ActivationContext,
                                   0x10uLL,
                                   0LL);
  v9 = InformationActivationContext;
  if ( InformationActivationContext >= 0 )
  {
    goto LABEL_12;
  }
  if ( InformationActivationContext != STATUS_SXS_THREAD_QUERIES_DISABLED )
  {
LABEL_30:
    v16 = 0;
    goto LABEL_31;
  }
  v7[9] = (HANDLE)-1LL;
LABEL_12:
  if ( ((__int64)ActivationContext[1] & 1) != 0 )
  {
    RtlReleaseActivationContext(ActivationContext[0]);
    v12 = -1LL;
    ActivationContext[0] = (PACTIVATION_CONTEXT)-1LL;
  }
  else
  {
    v12 = (__int64)ActivationContext[0];
  }
  v7[9] = (HANDLE)v12;
  v25 = 1;
  *((_DWORD *)v7 + 22) = 2;
  v7[7] = Function;
  v7[8] = Context;
  v7[4] = 0LL;
  v30[0] = 3;
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v37 = 1;
  v38 = 72;
  v13 = 0;
  if ( (Flags & 0xC0) != 0 )
  {
    v36 = 2;
    v13 = 2;
  }
  *v7 = &RtlpTpWorkTaskCallbacks;
  *((_DWORD *)v7 + 2) = 0;
  v26 = 0LL;
  if ( v13 )
  {
    v14 = &TppPoolpSerializedPoolLock;
    v15 = (volatile signed __int32 **)&TppPoolpSerializedPool;
  }
  else
  {
    v14 = &TppPoolpGlobalPoolLock;
    v15 = (volatile signed __int32 **)&TppPoolpGlobalPool;
  }
  v9 = TppPoolpReferenceGlobalPool(v15, v14, &v26);
  if ( v9 < 0 )
  {
    goto LABEL_30;
  }
  TppGetCurrentThreadNumaNode((__int64)v26, (int *)v7 + 2, (_BYTE *)v7 + 12, 0LL);
  v16 = 1;
  v17 = v7[7];
  *(_OWORD *)DllHandle = 0LL;
  v40 = 0LL;
  v18 = (PVOID)*((_QWORD *)&xmmword_1801DD450 + 1);
  if ( (unsigned __int64)v17 < *((_QWORD *)&xmmword_1801DD450 + 1)
    || (unsigned __int64)v17 >= *((_QWORD *)&xmmword_1801DD450 + 1) + (unsigned __int64)(unsigned int)qword_1801DD460 )
  {
    RtlpxLookupFunctionTable(v17, (__int64)DllHandle);
    v18 = DllHandle[1];
  }
  v7[10] = v18;
  if ( v18 )
  {
    LdrAddRefDll(0, v18);
    v19 = 1;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v20 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v20 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v20 )
    {
      RtlpTpETWCallbackEnqueue(
        (__int64)v7[4],
        (__int64)v7,
        (__int64)v7[7],
        (__int64)v7[8],
        (__int64)NtCurrentTeb()->SubProcessTag);
    }
    TpPostTask((__int64)v7, (char *)v7[4], 1, (__int64)v30);
    if ( !_InterlockedDecrement((volatile signed __int32 *)v7 + 22) )
    {
      RtlpTpWorkUnposted((__int64)v7, (__int64)v7[4]);
    }
    v7 = 0LL;
    v27 = 0LL;
    v9 = 0;
    goto LABEL_41;
  }
LABEL_31:
  v19 = 0;
LABEL_41:
  if ( v7 )
  {
    if ( v25 )
    {
      v22 = (_ACTIVATION_CONTEXT *)v7[9];
      if ( v22 != (_ACTIVATION_CONTEXT *)-1LL )
      {
        RtlReleaseActivationContext(v22);
      }
    }
    if ( v16 )
    {
      v23 = (char *)v7[4];
      if ( !v23 )
      {
        v23 = (char *)TppPoolpGlobalPool;
        if ( (v36 & 2) != 0 )
        {
          v23 = (char *)TppPoolpSerializedPool;
        }
      }
      if ( v23 == (char *)TppPoolpGlobalPool )
      {
        TppPoolpDereferenceGlobalPool((const void **)&TppPoolpGlobalPool, &TppPoolpGlobalPoolLock);
      }
      else if ( v23 == TppPoolpSerializedPool )
      {
        TppPoolpDereferenceGlobalPool((const void **)&TppPoolpSerializedPool, &TppPoolpSerializedPoolLock);
      }
      else if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23, 0xFFFFFFFF) == 1 )
      {
        TppPoolpFree(v23);
      }
    }
    if ( v19 )
    {
      LdrUnloadDll(v7[10]);
    }
    if ( v6 )
    {
      v24 = v7[5];
      if ( v24 )
      {
        NtClose(v24);
      }
    }
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  RtlpTpResumeImpersonation(TokenHandle);
  return v9;
}
