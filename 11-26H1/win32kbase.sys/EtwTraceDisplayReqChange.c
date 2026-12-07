/*
 * XREFs of EtwTraceDisplayReqChange
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     McTemplateK0qhq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceDisplayReqChange(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int16 v4; // cx
  char v5; // bl
  int CurrentWin32kSessionId; // eax
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = a1;
  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x2000000000008000LL) != 0
    && (qword_1402ABDE8 & 0x2000000000008000LL) == qword_1402ABDE8 )
  {
    v4 = *(_WORD *)(W32GetUserSessionState(a1, 0x2000000000008000LL, a3) + 70120);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v5 = v4 == 0;
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qhq_EtwWriteTransfer(v7, &DisplayReqChangeEvent, v8, CurrentWin32kSessionId, v5, v3);
    }
  }
}
