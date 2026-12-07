/*
 * XREFs of EtwTraceInputQueueLockedPeekRecursion
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cpq_EtwWriteTransfer
 */

void __fastcall EtwTraceInputQueueLockedPeekRecursion(__int64 a1, __int64 a2)
{
  char v2; // di
  PETHREAD *v3; // rcx
  char ThreadId; // bl
  char CallbackCount; // al
  __int64 v6; // rcx
  __int64 v7; // r8

  v2 = a1;
  v3 = *(PETHREAD **)(a1 + 88);
  if ( v3 )
  {
    ThreadId = (unsigned __int8)PsGetThreadId(*v3);
  }
  else
  {
    ThreadId = 0;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
  {
    CallbackCount = GetCallbackCount((__int64)v3, a2);
    McTemplateK0cpq_EtwWriteTransfer(v6, &InputQueueLockedPeekRecursion, v7, CallbackCount, v2, ThreadId);
  }
}
