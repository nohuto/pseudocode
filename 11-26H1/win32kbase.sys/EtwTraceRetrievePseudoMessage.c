/*
 * XREFs of EtwTraceRetrievePseudoMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 */

void __fastcall EtwTraceRetrievePseudoMessage(__int64 a1, __int64 a2, int a3)
{
  char v4; // bp
  int v5; // ebx
  __int64 v6; // rdi
  char CallbackCount; // al
  __int64 v8; // r8

  v4 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x2000) != 0 )
  {
    v5 = *(_DWORD *)(a2 + 32);
    v6 = *(_QWORD *)a2;
    CallbackCount = GetCallbackCount(a1, a2);
    McTemplateK0cppppqqq_EtwWriteTransfer(0LL, &RetrievePseudoMessage, v8, CallbackCount, v4, v6, 0, 0, 0, v5, a3 != 0);
  }
}
