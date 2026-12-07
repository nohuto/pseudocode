/*
 * XREFs of EtwTraceRetrieveInputMessage
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cpppqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceRetrieveInputMessage(__int64 *a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v3; // ebx
  char v4; // si
  __int64 v5; // rdi
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // r9
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]

  result = SharedUserData.TickCount.LowPart;
  v3 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *((_DWORD *)a1 + 8);
  v4 = (_DWORD)a2 != 0;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000) != 0 )
  {
    v5 = *a1;
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread && *(_QWORD *)CurrentThreadWin32Thread )
    {
      v10 = *(_BYTE *)(*(_QWORD *)CurrentThreadWin32Thread + 1480LL);
    }
    else
    {
      v10 = -1;
    }
    return McTemplateK0cpppqqq_EtwWriteTransfer(v8, v7, v9, v10, v5, v11, v12, v13, v3, v4);
  }
  return result;
}
