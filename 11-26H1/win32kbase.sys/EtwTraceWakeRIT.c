/*
 * XREFs of EtwTraceWakeRIT
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cd_EtwWriteTransfer
 */

void __fastcall EtwTraceWakeRIT(__int64 a1, __int64 a2)
{
  int v2; // ebx
  char CallbackCount; // al
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // [rsp+20h] [rbp-18h]

  v2 = a1;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount(a1, a2);
    LODWORD(v6) = v2;
    McTemplateK0cd_EtwWriteTransfer(v4, &EtwWakeRIT, v5, CallbackCount, v6);
  }
}
