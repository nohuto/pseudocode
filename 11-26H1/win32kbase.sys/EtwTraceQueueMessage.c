/*
 * XREFs of EtwTraceQueueMessage
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceQueuePostMessage
 *     McTemplateK0cppqp_EtwWriteTransfer
 *     McTemplateK0cpttttttpppqq_EtwWriteTransfer
 *     McTemplateK0qqsp_EtwWriteTransfer
 */

void __fastcall EtwTraceQueueMessage(const char *ProcessImageFileName, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  int v4; // edi
  int v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  char v11; // r9
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // r15d
  __int64 v16; // rdi
  __int64 CurrentProcess; // rbp
  __int64 v18; // r8
  char ThreadId; // r12
  const char *v20; // r14
  __int64 v21; // rcx
  char v22; // bp
  __int64 v23; // r14
  int v24; // r15d
  int v25; // r12d
  int v26; // r13d
  int v27; // edi
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  char v32; // r9
  int v33; // [rsp+28h] [rbp-90h]
  int v34; // [rsp+30h] [rbp-88h]
  __int64 v35; // [rsp+C0h] [rbp+8h]
  int v36; // [rsp+C8h] [rbp+10h]

  LOBYTE(v2) = 0;
  v3 = (__int64)ProcessImageFileName;
  if ( *((_DWORD *)ProcessImageFileName + 6) )
  {
    goto LABEL_2;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(ProcessImageFileName, a2);
  v15 = -1;
  if ( CurrentThreadWin32Thread )
  {
    v16 = *CurrentThreadWin32Thread;
    CurrentProcess = PsGetCurrentProcess(v14, v13);
    if ( v16 )
    {
      ThreadId = (unsigned __int8)PsGetThreadId(*(PETHREAD *)v16);
      goto LABEL_15;
    }
  }
  else
  {
    v16 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v14, v13);
  }
  ThreadId = -1;
LABEL_15:
  v20 = (const char *)&unk_14026B2E8;
  if ( CurrentProcess )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
  }
  else
  {
    ProcessImageFileName = (const char *)&unk_14026B2E8;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000000LL) != 0 )
  {
    if ( ProcessImageFileName )
    {
      v20 = ProcessImageFileName;
    }
    if ( v16 )
    {
      ProcessImageFileName = *(const char **)(v16 + 456);
      if ( ProcessImageFileName )
      {
        v15 = *((_DWORD *)ProcessImageFileName + 14);
      }
    }
    McTemplateK0qqsp_EtwWriteTransfer((__int64)ProcessImageFileName, a2, v18, v15, ThreadId, v20, *(_QWORD *)(v3 + 16));
  }
LABEL_2:
  v4 = *(_DWORD *)(v3 + 100);
  if ( (v4 & 4) != 0 )
  {
    EtwTraceQueuePostMessage(v3);
    return;
  }
  if ( (v4 & 8) != 0 )
  {
    v5 = *(_DWORD *)(v3 + 96);
    if ( v5 )
    {
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
      {
        v6 = *(_QWORD *)(v3 + 16);
        v7 = *(_QWORD *)(v3 + 104);
        v8 = (__int64 *)PsGetCurrentThreadWin32Thread(ProcessImageFileName, a2);
        if ( v8 && (v9 = *v8) != 0 )
        {
          v11 = *(_BYTE *)(v9 + 1480);
        }
        else
        {
          v11 = -1;
        }
        McTemplateK0cppqp_EtwWriteTransfer(v9, &QueueEventMessage, v10, v11, v3, v7, v5, v6);
      }
      return;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x1000) == 0 )
    {
      return;
    }
    v21 = *(unsigned int *)(v3 + 24);
    v36 = *(_DWORD *)(v3 + 48);
    if ( (_DWORD)v21 == 582 || (((_DWORD)v21 - 581) & 0xFFFFFFFD) == 0 )
    {
      v22 = *(_DWORD *)(v3 + 24);
      if ( (_DWORD)v21 == 582 || (_DWORD)v21 == 581 || (_DWORD)v21 == 583 )
      {
        v23 = *(_QWORD *)(v3 + 40);
        v2 = *(_QWORD *)(v3 + 32);
LABEL_32:
        v24 = (char)v4 >> 7;
        v25 = v4 << 27 >> 31;
        v26 = v4 << 25 >> 31;
        v35 = *(_QWORD *)(v3 + 16);
        v27 = v4 << 26 >> 31;
        v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v21, a2);
        if ( v28 && (v31 = *v28) != 0 )
        {
          v32 = *(_BYTE *)(v31 + 1480);
        }
        else
        {
          v32 = -1;
        }
        McTemplateK0cpttttttpppqq_EtwWriteTransfer(
          v29,
          &QueueInputMessage,
          v30,
          v32,
          v3,
          v33,
          v34,
          v27,
          v26,
          v25,
          v24,
          v35,
          v2,
          v23,
          v22,
          v36);
        return;
      }
    }
    else
    {
      v22 = 0;
    }
    LOBYTE(v23) = 0;
    goto LABEL_32;
  }
}
