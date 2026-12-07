/*
 * XREFs of EtwpInvokeEventCallback
 * Callers:
 *     EtwpEventWriteFull
 *     EtwpLogKernelEvent
 *     EtwpLogSystemEventUnsafe
 *     EtwpTraceMessageVa
 *     EtwpWriteUserEvent
 *     EtwTraceEvent
 *     EtwTraceRaw
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpGetNextEventOffsetType
 *     KeIsTraceCallbackAllowed
 */

__int64 __fastcall EtwpInvokeEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rbx
  unsigned int v5; // edx
  __int64 result; // rax
  char v7; // r9
  __int64 v8; // r11
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(unsigned int **)a2;
  v5 = *(_DWORD *)(a2 + 16);
  v9 = 0;
  result = EtwpGetNextEventOffsetType(v3, v5, &v9);
  if ( (_DWORD)result )
  {
    result = KeIsTraceCallbackAllowed(v7);
    if ( (_DWORD)result )
    {
      return guard_dispatch_icall_no_overrides((__int64)v3 + v8, v9, a3);
    }
  }
  return result;
}
