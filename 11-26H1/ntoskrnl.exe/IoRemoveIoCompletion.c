/*
 * XREFs of IoRemoveIoCompletion
 * Callers:
 *     NtRemoveIoCompletion
 *     NtRemoveIoCompletionEx
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     IoFreeIrp
 *     IopCompleteRequest
 *     IopDropIrp
 *     IopFreeMiniCompletionPacket
 *     IopFreeWaitCompletionPacket
 *     KeRemoveQueueEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

NTSTATUS IoRemoveIoCompletion(
        PVOID IoCompletionPtr,
        PFILE_IO_COMPLETION_INFORMATION IoCompletionInformation,
        PLIST_ENTRY *EntryArray,
        ULONG Count,
        PULONG NumEntriesRemoved,
        KPROCESSOR_MODE PreviousMode,
        PLARGE_INTEGER CapturedTimeout,
        BOOLEAN Alertable)
{
  PLIST_ENTRY *v8; // r12
  PFILE_IO_COMPLETION_INFORMATION v9; // r15
  bool v10; // r14
  ULONG v11; // edi
  NTSTATUS result; // eax
  ULONG i; // ebx
  ULONG_PTR v14; // rcx
  char v15; // al
  IRP *v16; // r13
  __int64 v17; // r15
  int v18; // eax
  unsigned __int64 v19; // r14
  ULONG_PTR *v20; // r12
  _FILE_IO_COMPLETION_INFORMATION *v21; // rcx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r9
  __int64 v24; // r10
  bool v25; // [rsp+34h] [rbp-E4h]
  __int128 Source; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-B8h]
  ULONG v30; // [rsp+74h] [rbp-A4h]
  ULONG_PTR v31; // [rsp+78h] [rbp-A0h]
  PVOID v32; // [rsp+80h] [rbp-98h]
  PFILE_IO_COMPLETION_INFORMATION v33; // [rsp+88h] [rbp-90h]
  PLIST_ENTRY *v34; // [rsp+90h] [rbp-88h]
  PULONG v35; // [rsp+98h] [rbp-80h]
  _OWORD v36[3]; // [rsp+A0h] [rbp-78h] BYREF

  v8 = EntryArray;
  v9 = IoCompletionInformation;
  v31 = (ULONG_PTR)IoCompletionPtr;
  v32 = IoCompletionPtr;
  v33 = IoCompletionInformation;
  v34 = EntryArray;
  v35 = NumEntriesRemoved;
  Source = 0LL;
  v29 = 0LL;
  v10 = (unsigned __int64)IoCompletionInformation < 0xFFFF800000000000uLL;
  v25 = (unsigned __int64)IoCompletionInformation < 0xFFFF800000000000uLL;
  v11 = KeRemoveQueueEx((PKQUEUE)IoCompletionPtr, PreviousMode, Alertable, CapturedTimeout, EntryArray, Count);
  v30 = v11;
  result = 0;
  for ( i = 0; i < v11; ++i )
  {
    v14 = (ULONG_PTR)v8[i];
    if ( v14 == 128 || v14 - 257 <= 1 || v14 == 192 )
    {
      v11 = 0;
      result = (unsigned int)v8[i];
      break;
    }
    v15 = *(_BYTE *)(v14 + 16);
    if ( v15 )
    {
      if ( v15 == 2 )
      {
        Source = *(_OWORD *)(v14 + 48);
        LODWORD(v29) = *(_DWORD *)(v14 + 72);
        *((_QWORD *)&v29 + 1) = *(_QWORD *)(v14 + 64);
        IopFreeWaitCompletionPacket(v14, v31);
      }
      else
      {
        Source = *(_OWORD *)(v14 + 24);
        LODWORD(v29) = *(_DWORD *)(v14 + 40);
        *((_QWORD *)&v29 + 1) = *(_QWORD *)(v14 + 48);
        IopFreeMiniCompletionPacket(v14);
      }
    }
    else
    {
      v16 = (IRP *)(v14 - 168);
      *((_QWORD *)&Source + 1) = *(_QWORD *)(v14 - 72);
      v17 = v14 - 48;
      *(_QWORD *)&Source = *(_QWORD *)(v14 - 48);
      v29 = *(_OWORD *)(v14 - 120);
      v18 = *(_DWORD *)(v14 - 152);
      if ( (v18 & 0x2000) != 0 )
      {
        v19 = *(_QWORD *)(v14 - 80) & 0xFFFFFFFFFFFFFFF9uLL;
        memset(v36, 0, sizeof(v36));
        *(_QWORD *)(v14 - 72) = 0LL;
        v20 = (ULONG_PTR *)(v14 + 24);
        if ( (_KPROCESS *)v19 == KeGetCurrentThread()->ApcState.Process )
        {
          IopCompleteRequest(v14 - 48, 0LL, 0LL, (ULONG_PTR *)(v14 + 24), 0LL);
          v10 = v25;
          v8 = EntryArray;
        }
        else
        {
          if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v19 + 488)) )
          {
            KiStackAttachProcess((_KPROCESS *)v19, 0, (__int64)v36);
            IopCompleteRequest(v17, 0LL, 0LL, v20, 0LL);
            KiUnstackDetachProcess((__int64)v36, 0);
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v19 + 488));
          }
          else
          {
            IopDropIrp(v16, *v20);
            LODWORD(v29) = -1073741536;
            *((_QWORD *)&v29 + 1) = 0LL;
          }
          v10 = v25;
          v8 = EntryArray;
        }
      }
      else
      {
        if ( (v18 & 0x8000) == 0 )
        {
          goto LABEL_23;
        }
        v22 = *(_QWORD *)(v14 - 80);
        do
        {
          v23 = v22;
          v24 = ((v22 >> 1) & 3) - 1;
          v22 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)(v14 - 80),
                  v22 & 0xFFFFFFFFFFFFFFF9uLL | (2 * v24),
                  v22);
        }
        while ( v23 != v22 );
        if ( !(_DWORD)v24 )
        {
LABEL_23:
          IoFreeIrp((PIRP)(v14 - 168));
        }
      }
      v9 = IoCompletionInformation;
    }
    v21 = &v9[i];
    if ( v10 )
    {
      RtlCopyToUser(v21, &Source, 0x20uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v21, &Source, 0x20uLL);
    }
    result = 0;
  }
  *v35 = v11;
  return result;
}
