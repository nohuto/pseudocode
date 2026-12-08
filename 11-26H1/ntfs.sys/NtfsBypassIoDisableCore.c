/*
 * XREFs of NtfsBypassIoDisableCore
 * Callers:
 *     NtfsBypassIoDisable
 *     NtfsCommonCleanup
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NtfsSendBypassIoctl
 */

__int64 __fastcall NtfsBypassIoDisableCore(__int64 a1, _FILE_OBJECT *a2)
{
  __int64 v2; // r14
  char *FsContext; // rcx
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  char v10; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  FsContext = (char *)a2->FsContext;
  v6 = *(_QWORD *)(v2 + 11784);
  if ( FsContext && (FsContext[7] & 0xF0u) >= 0x40 )
  {
    v7 = (volatile signed __int32 *)(FsContext + 104);
  }
  else
  {
    v7 = 0LL;
  }
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 16), 0);
  a2->Flags &= ~0x800000u;
  _InterlockedDecrement(v7);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 <= 1 )
  {
    if ( v8 == 1 )
    {
      NtfsSendBypassIoctl(a1, 2, (_IRP *)&v10, 0x18u, 0LL, 0LL);
      --*(_DWORD *)(v6 + 8);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 24), 0);
      *(_DWORD *)(v2 + 28) &= ~1u;
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v6 + 32));
      ExRundownCompleted((PEX_RUNDOWN_REF)(v6 + 32));
      ExReInitializeRundownProtection((PEX_RUNDOWN_REF)(v6 + 32));
      *(_WORD *)(*(_QWORD *)(v2 + 248) + 4LL) &= ~0x40u;
      RtlFreeUnicodeString((PUNICODE_STRING)(v6 + 112));
      ExReleasePushLockEx(v6 + 24, 0LL);
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"NTFS: NtfsBypassIoDisableCore: We should not be able to get here\"");
    }
  }
  else
  {
    *(_DWORD *)(v6 + 8) = v8 - 1;
  }
  return ExReleasePushLockEx(v6 + 16, 0LL);
}
