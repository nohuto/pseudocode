/*
 * XREFs of DbgkpPostFakeThreadMessages
 * Callers:
 *     DbgkpPostFakeProcessCreateMessages
 *     DbgkpSetProcessDebugObject
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSectionToFileHandle
 *     DbgkSendSystemDllMessages
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetNextProcessThread
 *     PsMultiResumeThread
 *     PspSuspendThread
 *     PsSynchronizeWithThreadInsertion
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 */

__int64 __fastcall DbgkpPostFakeThreadMessages(
        ULONG_PTR BugCheckParameter1,
        _KEVENT *a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v6; // r13
  void *v7; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  int v9; // r12d
  void *v10; // r14
  _QWORD *NextProcessThread; // rax
  int v12; // esi
  __int64 v13; // rcx
  PIMAGE_NT_HEADERS v14; // rax
  PIMAGE_NT_HEADERS v15; // r13
  void *v16; // r12
  char v17; // r13
  char v19; // [rsp+30h] [rbp-1F8h]
  struct _KTHREAD *v22; // [rsp+58h] [rbp-1D0h]
  _BYTE v24[40]; // [rsp+A0h] [rbp-188h] BYREF
  int v25; // [rsp+C8h] [rbp-160h]
  HANDLE Handle; // [rsp+D8h] [rbp-150h]
  __int64 v27; // [rsp+E0h] [rbp-148h]
  int ULongFromUser; // [rsp+E8h] [rbp-140h]
  int v29; // [rsp+ECh] [rbp-13Ch]
  __int64 v30; // [rsp+F8h] [rbp-130h]
  _BYTE v31[48]; // [rsp+1B0h] [rbp-78h] BYREF

  v6 = BugCheckParameter1;
  memset(v31, 0, sizeof(v31));
  memset_0(v24, 0, 0x110uLL);
  v7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v22 = CurrentThread;
  v9 = -1073741823;
  if ( !a3 )
  {
    v10 = 0LL;
    NextProcessThread = PsGetNextProcessThread(v6, 0LL);
    v19 = 1;
    goto LABEL_4;
  }
  v19 = 0;
  v10 = (void *)a3;
  ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
  while ( a3 )
  {
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'OgbD');
    }
    v7 = (void *)a3;
    ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
    if ( (*(_DWORD *)(a3 + 116) & 0x400) == 0 )
    {
      if ( (*(_DWORD *)(a3 + 1440) & 2) != 0
        || (PsSynchronizeWithThreadInsertion(a3, (__int64)CurrentThread), (*(_DWORD *)(a3 + 1440) & 2) != 0) )
      {
        if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a3 + 1416)) )
        {
          v12 = 10;
          if ( (int)PspSuspendThread(a3, 0, 0LL, 0LL) >= 0 )
          {
            v12 = 42;
          }
        }
        else
        {
          v12 = 18;
        }
        memset_0(v24, 0, 0x110uLL);
        if ( !v19 || (v12 & 0x10) != 0 )
        {
          v17 = 0;
          v25 = 1;
          Handle = *(HANDLE *)(a3 + 1376);
          v16 = (void *)BugCheckParameter1;
        }
        else
        {
          v25 = 2;
          v13 = *(_QWORD *)(v6 + 680);
          if ( v13 )
          {
            Handle = DbgkpSectionToFileHandle(v13);
          }
          else
          {
            Handle = 0LL;
          }
          v27 = *(_QWORD *)(v6 + 688);
          KiStackAttachProcess((_KPROCESS *)v6, 0, (__int64)v31);
          v14 = RtlImageNtHeader(*(PVOID *)(v6 + 688));
          v15 = v14;
          if ( v14 )
          {
            v30 = 0LL;
            ULongFromUser = RtlReadULongFromUser(&v14->FileHeader.PointerToSymbolTable);
            v29 = RtlReadULongFromUser(&v15->FileHeader.NumberOfSymbols);
          }
          v16 = (void *)BugCheckParameter1;
          v17 = 1;
          KiUnstackDetachProcess((__int64)v31, 0);
        }
        v9 = DbgkpQueueMessage(v16, (char *)a3, (__int64)v24, v12, a2);
        if ( v9 < 0 )
        {
          if ( (v12 & 0x20) != 0 )
          {
            PsMultiResumeThread(a3, 0LL, 1u);
          }
          if ( (v12 & 8) != 0 )
          {
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a3 + 1416));
          }
          if ( v25 == 2 && Handle )
          {
            ObCloseHandle(Handle, 0);
          }
          ObfDereferenceObjectWithTag((PVOID)a3, 'nEsP');
          break;
        }
        if ( v17 )
        {
          v19 = 0;
          ObfReferenceObjectWithTag((PVOID)a3, 'OgbD');
          v10 = (void *)a3;
          DbgkSendSystemDllMessages((char *)a3, a2, (__int64)v24);
        }
        CurrentThread = v22;
        v6 = BugCheckParameter1;
      }
    }
    NextProcessThread = PsGetNextProcessThread(v6, (_QWORD *)a3);
LABEL_4:
    a3 = (__int64)NextProcessThread;
  }
  if ( v9 >= 0 )
  {
    if ( v10 )
    {
      *a4 = v10;
      *a5 = v7;
    }
    else
    {
      if ( v7 )
      {
        ObfDereferenceObjectWithTag(v7, 'OgbD');
      }
      return (unsigned int)-1073741823;
    }
  }
  else
  {
    if ( v10 )
    {
      ObfDereferenceObjectWithTag(v10, 'OgbD');
    }
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'OgbD');
    }
  }
  return (unsigned int)v9;
}
