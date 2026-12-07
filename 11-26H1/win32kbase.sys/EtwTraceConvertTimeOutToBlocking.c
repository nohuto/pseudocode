/*
 * XREFs of EtwTraceConvertTimeOutToBlocking
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0c_EtwWriteTransfer
 */

void __fastcall EtwTraceConvertTimeOutToBlocking(__int64 a1, __int64 a2)
{
  char CallbackCount; // al
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount(a1, a2);
    McTemplateK0c_EtwWriteTransfer(v4, v3, v5, CallbackCount);
  }
}
