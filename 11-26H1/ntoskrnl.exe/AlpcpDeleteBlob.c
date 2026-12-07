/*
 * XREFs of AlpcpDeleteBlob
 * Callers:
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpDeleteView
 *     AlpcpFlushResourcesPort
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSecurityContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

char __fastcall AlpcpDeleteBlob(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  AutoBoost *v3; // rax
  void *v4; // rdx
  AutoBoost *v5; // rdi
  char v6; // al

  v1 = (unsigned __int64 *)(a1 - 16);
  v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 - 16), 0LL);
  v5 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v1, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v1, v3, (struct _KTHREAD *)v1);
  }
  if ( v5 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v5, v4);
    }
    else
    {
      *((_BYTE *)v5 + 10) = 1;
    }
  }
  v6 = *(_BYTE *)(a1 - 32);
  if ( (v6 & 8) != 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    return 0;
  }
  else
  {
    *(_BYTE *)(a1 - 32) = v6 | 8;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v1);
    }
    KeAbPostRelease((ULONG_PTR)v1);
    guard_dispatch_icall_no_overrides(a1);
    return 1;
  }
}
