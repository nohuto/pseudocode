/*
 * XREFs of EtwTraceBeginAppMessageProcessing
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0cdqq_EtwWriteTransfer
 */

void __fastcall EtwTraceBeginAppMessageProcessing(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bl
  char v4; // di
  int v5; // esi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  char v11; // r9

  v3 = a2;
  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    v5 = *(_DWORD *)(a3 + 8);
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread && (v10 = *CurrentThreadWin32Thread) != 0 )
    {
      v11 = *(_BYTE *)(v10 + 1480);
    }
    else
    {
      v11 = -1;
    }
    McTemplateK0cdqq_EtwWriteTransfer(v8, v7, v9, v11, v4, v3, v5);
  }
}
