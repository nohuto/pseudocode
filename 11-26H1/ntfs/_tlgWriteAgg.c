/*
 * XREFs of _tlgWriteAgg @ 0x140031464
 * Callers:
 *     NtfsTelemetryFailedEncryption @ 0x1400F60AC (NtfsTelemetryFailedEncryption.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x14011E734 (EdpEnforcementLog_FileAccessDenied.c)
 *     EfsGetEfsStreamInfo @ 0x1401F1EC0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1401F22D0 (EfsGetFileAndStreamTransition.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 *     EfspFileRequiresEncryption @ 0x14020CAD0 (EfspFileRequiresEncryption.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x140249C78 (EdpEnforcementLog_AutomaticEncryption.c)
 *     NtfsTelemetryBypassIoEnable @ 0x14024C354 (NtfsTelemetryBypassIoEnable.c)
 *     EfspClipSpDecryptFek @ 0x140252BEC (EfspClipSpDecryptFek.c)
 *     EfsGenerateKeyClient @ 0x14025E430 (EfsGenerateKeyClient.c)
 *     EfsDecryptFekClient @ 0x14025E73C (EfsDecryptFekClient.c)
 *     NtfsTelemetryMountLogReplay @ 0x140263F4C (NtfsTelemetryMountLogReplay.c)
 * Callees:
 *     TlgAggregateAbsorbEvent @ 0x1400314F8 (TlgAggregateAbsorbEvent.c)
 */

__int64 __fastcall tlgWriteAgg(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  _DWORD v8[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+28h] [rbp-10h]

  v8[0] = *a2 << 24;
  v8[1] = *(unsigned __int16 *)(a2 + 1);
  v5 = *(_QWORD *)(a2 + 3);
  v6 = (unsigned __int16 *)(a2 + 11);
  v9 = v5;
  *(_QWORD *)a5 = *(_QWORD *)(a1 + 8);
  *(_DWORD *)(a5 + 8) = **(unsigned __int16 **)(a1 + 8);
  *(_QWORD *)(a5 + 16) = v6;
  *(_DWORD *)(a5 + 12) = 2;
  *(_DWORD *)(a5 + 24) = *v6;
  *(_DWORD *)(a5 + 28) = 1;
  return TlgAggregateAbsorbEvent(a1, v8, a4);
}
