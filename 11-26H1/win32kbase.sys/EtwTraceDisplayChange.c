/*
 * XREFs of EtwTraceDisplayChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?DisplayChange@Power@InputTraceLogging@@SAXAEBU_POWER_DISPLAY_STATE@@@Z
 *     McTemplateK0qqhhh_EtwWriteTransfer
 */

void __fastcall EtwTraceDisplayChange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 UserSessionState; // rax
  __int64 v5; // rax

  v3 = 0x2000000000008000LL;
  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x2000000000008000LL) != 0
    && (qword_1402ABDE8 & 0x2000000000008000LL) == qword_1402ABDE8 )
  {
    UserSessionState = W32GetUserSessionState(a1, 0x2000000000008000LL, a3);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      McTemplateK0qqhhh_EtwWriteTransfer(
        *(unsigned int *)(UserSessionState + 2816),
        v3,
        a3,
        *(_DWORD *)(UserSessionState + 2808),
        *(_DWORD *)(UserSessionState + 2816),
        *(_WORD *)(UserSessionState + 2876),
        *(_WORD *)(UserSessionState + 2880),
        *(_WORD *)(UserSessionState + 2884));
    }
  }
  if ( dword_1402ABEE8 && (qword_1402ABEF8 & 2) != 0 && (qword_1402ABF00 & 2) == qword_1402ABF00 )
  {
    v5 = W32GetUserSessionState(a1, v3, a3);
    InputTraceLogging::Power::DisplayChange((const struct _POWER_DISPLAY_STATE *)(v5 + 2808));
  }
}
