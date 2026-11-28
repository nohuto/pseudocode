/*
 * XREFs of NtfsBypassIoDisableCore @ 0x1402868F8
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsBypassIoDisable @ 0x14024BBBC (NtfsBypassIoDisable.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsSendBypassIoctl @ 0x1400C48F4 (NtfsSendBypassIoctl.c)
 */

__int64 __fastcall NtfsBypassIoDisableCore(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rcx
  __int64 v6; // rsi
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  _DWORD v10[6]; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a1 + 104);
  v4 = *(_QWORD *)(a2 + 24);
  v6 = *(_QWORD *)(v2 + 11784);
  if ( v4 && (*(_BYTE *)(v4 + 7) & 0xF0u) >= 0x40 )
    v7 = (volatile signed __int32 *)(v4 + 104);
  else
    v7 = 0LL;
  ExAcquirePushLockExclusiveEx(v6 + 16, 0LL);
  *(_DWORD *)(a2 + 80) &= ~0x800000u;
  _InterlockedDecrement(v7);
  v8 = *(_DWORD *)(v6 + 8);
  if ( v8 <= 1 )
  {
    if ( v8 == 1 )
    {
      NtfsSendBypassIoctl(a1, 2, v10, 0x18u, 0LL, 0LL);
      --*(_DWORD *)(v6 + 8);
      ExAcquirePushLockExclusiveEx(v6 + 24, 0LL);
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
