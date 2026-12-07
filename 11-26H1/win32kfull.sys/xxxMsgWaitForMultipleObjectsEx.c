/*
 * XREFs of xxxMsgWaitForMultipleObjectsEx
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?BroadcastCoreMessagingApcContextError@@YAXPEBUtagTHREADINFO@@_K@Z
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagWND@@QEAU_FILE_IO_COMPLETION_INFORMATION@@_K@Z
 *     UserSetLastError
 */

__int64 __fastcall xxxMsgWaitForMultipleObjectsEx(__int64 a1, __int64 a2, unsigned int a3, unsigned __int8 a4, char a5)
{
  unsigned int v5; // r14d
  __int64 *v6; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  int v8; // esi
  int v9; // ebp
  bool v10; // bl
  char v11; // di
  int v12; // r15d
  BOOL v13; // r13d
  __int64 v14; // r8
  unsigned int v15; // r15d
  NTSTATUS v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v20; // rax
  HANDLE *v21; // r13
  struct tagWND *v22; // rcx
  ULONG v23; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 Alertable; // [rsp+28h] [rbp-B0h]
  _BYTE v26[4]; // [rsp+40h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+44h] [rbp-94h]
  int v28; // [rsp+48h] [rbp-90h]
  ULONG NumEntriesRemoved; // [rsp+4Ch] [rbp-8Ch] BYREF
  BOOL v30; // [rsp+50h] [rbp-88h]
  __int64 v31; // [rsp+58h] [rbp-80h] BYREF
  __int64 v32; // [rsp+60h] [rbp-78h]
  LARGE_INTEGER v33; // [rsp+68h] [rbp-70h] BYREF
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+70h] [rbp-68h] BYREF
  int v35; // [rsp+E0h] [rbp+8h]

  v35 = a1;
  v5 = a3;
  v31 = 0LL;
  v6 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v32 = *CurrentThreadWin32Thread;
  }
  else
  {
    v32 = 0LL;
  }
  v8 = 1;
  v9 = 0;
  v10 = 0;
  v11 = a5;
  v12 = a5 & 1;
  v28 = v12;
  v13 = !(a5 & 1);
  v30 = v13;
  v27 = v35 + 1;
  while ( 1 )
  {
    LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v26);
    if ( v8 )
    {
      if ( v5 == -1 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = &v31;
        v31 = -10000LL * v5;
      }
      v8 = 0;
      v9 = v12;
      v10 = (v11 & 2) != 0;
    }
    v15 = v27;
    do
    {
      LOBYTE(Alertable) = v10;
      LOBYTE(v14) = 1;
      LOBYTE(Timeout) = 1;
      v16 = ObWaitForMultipleObjects(v15, a2, v14, v13, (__int64)Timeout, Alertable, (__int64)v6);
    }
    while ( v16 >= 0 && v10 && v16 == STATUS_ALERTED );
    LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v26);
    v5 = a3;
    v12 = v28;
    if ( v9 || v16 != v35 )
    {
      break;
    }
    v20 = (_QWORD *)PsGetCurrentThreadWin32Thread(v18, v17);
    v21 = v20 ? (HANDLE *)*v20 : 0LL;
    NumEntriesRemoved = 0;
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    v33.QuadPart = 0LL;
    if ( ZwRemoveIoCompletionEx(v21[209], &IoCompletionInformation, 1u, &NumEntriesRemoved, &v33, 0) )
    {
      break;
    }
    if ( ((__int64)IoCompletionInformation.ApcContext & 0x80000000) != 0 )
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) == 0x80000000 )
      {
        ZwAssociateWaitCompletionPacket(v21[212], v21[209], v21[211], 0LL, (PVOID)0xFFFFFFFF80000000LL, 0, 0LL, 0LL);
      }
      break;
    }
    if ( IoCompletionInformation.ApcContext >= (PVOID)2
      || (v22 = (struct tagWND *)v21[(__int64)IoCompletionInformation.ApcContext + 214]) == 0LL )
    {
      BroadcastCoreMessagingApcContextError(
        (const struct tagTHREADINFO *)v21,
        (__int64)IoCompletionInformation.ApcContext);
      break;
    }
    xxxHandleCoreMessagingQueueCompletion(v22, &IoCompletionInformation, (PVOID)0x80000000LL);
    if ( (a4 & *(_BYTE *)(*(_QWORD *)(v32 + 480) + 8LL) & 8) != 0 )
    {
      break;
    }
    v11 = a5;
    v13 = v30;
  }
  if ( v16 >= 0 )
  {
    return (unsigned int)v16;
  }
  v23 = RtlNtStatusToDosError(v16);
  UserSetLastError(v23);
  return 0xFFFFFFFFLL;
}
