/*
 * XREFs of AVrfDllLoadNotification
 * Callers:
 *     LdrpCorProcessImports
 *     LdrpSendPostSnapNotifications
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AVrfpDllLoadNotificationInternal
 *     AVrfpIsVerifierProviderDll
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 */

__int64 __fastcall AVrfDllLoadNotification(__int64 a1)
{
  int NotificationInternal; // esi
  __int64 *v4; // rbx
  void (__fastcall *v5)(_QWORD, _QWORD, _QWORD, __int64); // rax

  if ( (NtCurrentPeb()->NtGlobalFlag & 0x100) == 0 )
  {
    return 0LL;
  }
  NotificationInternal = 0;
  RtlEnterCriticalSection(&AVrfpVerifierLock);
  if ( !AVrfpIsVerifierProviderDll(*(_QWORD *)(a1 + 48)) )
  {
    NotificationInternal = AVrfpDllLoadNotificationInternal(a1);
    if ( NotificationInternal >= 0 )
    {
      v4 = (__int64 *)AVrfpVerifierProvidersList;
      while ( v4 != &AVrfpVerifierProvidersList )
      {
        v5 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v4[6];
        v4 = (__int64 *)*v4;
        if ( v5 )
        {
          v5(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64), a1);
        }
      }
    }
  }
  RtlLeaveCriticalSection(&AVrfpVerifierLock);
  return (unsigned int)NotificationInternal;
}
