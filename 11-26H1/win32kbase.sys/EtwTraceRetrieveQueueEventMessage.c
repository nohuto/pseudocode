/*
 * XREFs of EtwTraceRetrieveQueueEventMessage
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cppqp_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrieveQueueEventMessage(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdi
  int v4; // esi
  __int64 v5; // rbp
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // r9

  v2 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 16);
    v4 = *(_DWORD *)(a1 + 96);
    v5 = *(_QWORD *)(a1 + 104);
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread && *(_QWORD *)CurrentThreadWin32Thread )
    {
      v9 = *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1480LL);
    }
    else
    {
      v9 = -1;
    }
    McTemplateK0cppqp_EtwWriteTransfer(v7, &RetrieveQueueEventMessage, v8, v9, v2, v5, v4, v3);
  }
}
