/*
 * XREFs of DbgkSendSystemDllMessages
 * Callers:
 *     DbgkCreateThread
 *     DbgkpPostFakeThreadMessages
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSendApiMessage
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     ObCloseHandle
 *     PsQuerySystemDllInfo
 *     PsWow64GetProcessNtdllType
 *     RtlCopyToUser
 *     RtlImageNtHeader
 *     RtlReadULongFromUser
 *     RtlStringCbCopyW
 *     RtlWriteULong64ToUser
 *     ZwOpenFile
 */

int __fastcall DbgkSendSystemDllMessages(char *a1, _KEVENT *a2, __int64 a3)
{
  char *v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r15
  __int64 v7; // r14
  int i; // esi
  __int64 v9; // rdx
  struct _KTHREAD *v10; // rdi
  _QWORD *Teb; // r12
  void *SListFaultAddress; // rax
  PIMAGE_NT_HEADERS v13; // rax
  struct _KTHREAD *v14; // r12
  unsigned int v15; // edx
  char v17; // [rsp+30h] [rbp-348h]
  PVOID BaseOfImage; // [rsp+68h] [rbp-310h]
  PIMAGE_NT_HEADERS BaseOfImagea; // [rsp+68h] [rbp-310h]
  struct _KTHREAD *v22; // [rsp+90h] [rbp-2E8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-2D0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D8h] [rbp-2A0h] BYREF
  _OWORD v27[3]; // [rsp+E8h] [rbp-290h] BYREF
  wchar_t pszDest[264]; // [rsp+120h] [rbp-258h] BYREF

  v4 = a1;
  memset(v27, 0, sizeof(v27));
  IoStatusBlock = 0LL;
  LODWORD(CurrentThread) = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    Process = (_KPROCESS *)*((_QWORD *)a1 + 68);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Process = CurrentThread->ApcState.Process;
  }
  v7 = a3 + 48;
  for ( i = 0; i < 6; ++i )
  {
    CurrentThread = (struct _KTHREAD *)PsQuerySystemDllInfo(i);
    v10 = CurrentThread;
    v22 = CurrentThread;
    if ( CurrentThread )
    {
      if ( i <= 0
        || (LODWORD(CurrentThread) = CurrentThread->Header.LockNV, ((unsigned __int8)CurrentThread & 8) != 0)
        && Process[1].ReadyTime
        && (LODWORD(CurrentThread) = PsWow64GetProcessNtdllType((__int64)Process), i == (_DWORD)CurrentThread) )
      {
        *(_OWORD *)v7 = 0LL;
        *(_OWORD *)(v7 + 16) = 0LL;
        Teb = 0LL;
        SListFaultAddress = v10->SListFaultAddress;
        BaseOfImage = SListFaultAddress;
        *(_QWORD *)(v9 + 56) = SListFaultAddress;
        if ( v4 && i )
        {
          v17 = 1;
          KiStackAttachProcess(Process, 0, (__int64)v27);
          SListFaultAddress = BaseOfImage;
        }
        else
        {
          v17 = 0;
        }
        v13 = RtlImageNtHeader(SListFaultAddress);
        BaseOfImagea = v13;
        if ( v13 )
        {
          *(_DWORD *)(a3 + 64) = RtlReadULongFromUser(&v13->FileHeader.PointerToSymbolTable);
          *(_DWORD *)(a3 + 68) = RtlReadULongFromUser(&BaseOfImagea->FileHeader.NumberOfSymbols);
        }
        if ( !v4 )
        {
          v14 = KeGetCurrentThread();
          if ( (v14->MiscFlags & 0x400) != 0 || v14->ApcStateIndex == 1 )
          {
            Teb = 0LL;
          }
          else
          {
            Teb = v14->Teb;
          }
          if ( Teb )
          {
            memset_0(pszDest, 0, 0x20AuLL);
            RtlStringCbCopyW(pszDest, 0x20AuLL, (NTSTRSAFE_PCWSTR)v10->InitialStack);
            RtlCopyToUser(Teb + 589, pszDest, v15);
            RtlWriteULong64ToUser(Teb + 5, (__int64)(Teb + 589));
            *(_QWORD *)(a3 + 72) = Teb + 5;
            v4 = a1;
          }
        }
        if ( v17 )
        {
          KiUnstackDetachProcess((__int64)v27, 0);
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v22->Header.WaitListHead;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenFile(
               (PHANDLE)v7,
               0x80100000,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
               FILE_SYNCHRONOUS_IO_NONALERT) < 0 )
        {
          *(_QWORD *)v7 = 0LL;
        }
        *(_DWORD *)a3 = 5242920;
        *(_DWORD *)(a3 + 4) = 8;
        *(_DWORD *)(a3 + 40) = 5;
        if ( v4 )
        {
          LODWORD(CurrentThread) = DbgkpQueueMessage(Process, v4, a3, 2, a2);
          if ( (int)CurrentThread < 0 && *(_QWORD *)v7 )
          {
            LODWORD(CurrentThread) = ObCloseHandle(*(HANDLE *)v7, 0);
          }
        }
        else
        {
          LODWORD(CurrentThread) = DbgkpSendApiMessage(Process, 3, a3);
          if ( *(_QWORD *)v7 )
          {
            LODWORD(CurrentThread) = ObCloseHandle(*(HANDLE *)v7, 0);
          }
          if ( Teb )
          {
            LODWORD(CurrentThread) = RtlWriteULong64ToUser(Teb + 5, 0LL);
          }
        }
      }
    }
  }
  return (int)CurrentThread;
}
