/*
 * XREFs of EtwTraceDisplayTimeoutReset
 * Callers:
 *     ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callees:
 *     McTemplateK0qhq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceDisplayTimeoutReset(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int16 v14; // bx
  int CurrentWin32kSessionId; // eax
  __int64 v16; // rcx
  __int64 v17; // r8

  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x2000000000008000LL) != 0
    && (qword_1402ABDE8 & 0x2000000000008000LL) == qword_1402ABDE8
    && *(int *)(W32GetUserSessionState(a1, 0x2000000000008000LL, a3) + 2672) > 0 )
  {
    v5 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v6 = (v5 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    v8 = *(int *)(W32GetUserSessionState(v5, v6, v4) + 2672);
    if ( v6 - a1 > v8 && (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v10 = *(_DWORD *)(W32GetUserSessionState(v8, v7, v9) + 2672);
      v14 = *(_WORD *)(W32GetUserSessionState(v12, v11, v13) + 70120);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qhq_EtwWriteTransfer(v16, (const EVENT_DESCRIPTOR *)"\r", v17, CurrentWin32kSessionId, v14 == 0, v10);
    }
  }
}
