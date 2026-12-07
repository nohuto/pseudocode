/*
 * XREFs of HalpMemoryErrorDeferredHandler
 * Callers:
 *     HalpErrorDeferredHandler
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpHvInvokeWheaErrorNotificationCallback
 *     HalpHvSetMachineCheckRecoveryState
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 */

void *__fastcall HalpMemoryErrorDeferredHandler(__int64 a1)
{
  bool v1; // zf
  unsigned __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rdx
  void *result; // rax
  unsigned int v7; // ecx
  char v8; // al
  __int64 v9; // rcx

  *(_BYTE *)(a1 + 13) &= 0xFu;
  v1 = *(_BYTE *)(a1 + 14) == 0;
  v3 = *(_QWORD *)a1;
  if ( v1 )
  {
    v4 = WheaAttemptPhysicalPageOffline((struct _LIST_ENTRY *)(v3 >> 12), 0, 1, 0, a1);
  }
  else
  {
    v4 = WheaAttemptClearPoison(v3, 0, a1);
  }
  v5 = v4;
  result = off_140E09658;
  v7 = *(_DWORD *)off_140E09658;
  if ( (_DWORD)v5 || v7 <= 1 )
  {
    v8 = 0;
    if ( v7 <= 1 )
    {
      v8 = 64;
      if ( !(_DWORD)v5 )
      {
        v8 = -64;
      }
    }
    *(_BYTE *)(a1 + 48) = v8;
    result = (void *)HalpHvInvokeWheaErrorNotificationCallback(a1, v5);
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 )
  {
    if ( !*(_QWORD *)(a1 + 6184) )
    {
      result = (void *)qword_140FBC328;
      if ( qword_140FBC328 )
      {
        return (void *)guard_dispatch_icall_no_overrides(v9);
      }
    }
  }
  else if ( HalpHvWheaEnlightenedCpuManager )
  {
    return (void *)HalpHvSetMachineCheckRecoveryState(2);
  }
  return result;
}
