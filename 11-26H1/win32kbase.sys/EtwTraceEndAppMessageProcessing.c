/*
 * XREFs of EtwTraceEndAppMessageProcessing
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cd_EtwWriteTransfer
 */

void __fastcall EtwTraceEndAppMessageProcessing(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  char v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]

  v2 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread && (v4 = *CurrentThreadWin32Thread) != 0 )
    {
      v6 = *(_BYTE *)(v4 + 1480);
    }
    else
    {
      v6 = -1;
    }
    LODWORD(v7) = v2;
    McTemplateK0cd_EtwWriteTransfer(v4, &EndAppMessageProcessing, v5, v6, v7);
  }
}
