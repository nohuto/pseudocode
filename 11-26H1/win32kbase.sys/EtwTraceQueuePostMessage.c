/*
 * XREFs of EtwTraceQueuePostMessage
 * Callers:
 *     EtwTraceQueueMessage
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 */

void __fastcall EtwTraceQueuePostMessage(__int64 a1)
{
  int v2; // r15d
  __int64 v3; // rbp
  __int64 v4; // rcx
  char v5; // si
  __int64 v6; // r14
  __int64 v7; // rbx
  char CallbackCount; // al
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
  {
    return;
  }
  v2 = *(_DWORD *)(a1 + 48);
  LOBYTE(v3) = 0;
  v4 = *(unsigned int *)(a1 + 24);
  if ( (_DWORD)v4 == 582
    || (((_DWORD)v4 - 581) & 0xFFFFFFFD) == 0
    || (_DWORD)v4 == 274 && *(_QWORD *)(a1 + 32) == 61808LL )
  {
    v5 = v4;
    if ( (_DWORD)v4 == 582 || (_DWORD)v4 == 581 || (_DWORD)v4 == 583 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v5 = 0;
  }
  if ( (_DWORD)v4 != 274 || *(_QWORD *)(a1 + 32) != 61808LL )
  {
    LOBYTE(v6) = 0;
    goto LABEL_14;
  }
LABEL_13:
  v6 = *(_QWORD *)(a1 + 40);
LABEL_14:
  if ( (unsigned int)(v4 - 581) <= 2 || (_DWORD)v4 == 274 && *(_QWORD *)(a1 + 32) == 61808LL )
  {
    v3 = *(_QWORD *)(a1 + 32);
  }
  v7 = *(_QWORD *)(a1 + 16);
  CallbackCount = GetCallbackCount(v4, 61808LL);
  McTemplateK0cppppqq_EtwWriteTransfer(v9, &QueuePostMessage, v10, CallbackCount, a1, v7, v3, v6, v5, v2);
}
