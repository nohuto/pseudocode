/*
 * XREFs of EtwTraceIdleStatus
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 *     McTemplateK0qqqqqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceIdleStatus(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // r15
  __int64 UserSessionState; // rax
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _DWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _DWORD *v14; // rdi
  int v15; // esi
  int v16; // ebp
  int v17; // r14d
  __int64 v18; // rax
  int v19; // edi
  int v20; // ebx
  int CurrentWin32kSessionId; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8

  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x2000000000008000LL) != 0
    && (qword_1402ABDE8 & 0x2000000000008000LL) == qword_1402ABDE8 )
  {
    v3 = (unsigned __int64)SharedUserData.TickCountMultiplier << 32;
    v4 = (v3 * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    UserSessionState = W32GetUserSessionState(v3, v4, a3);
    v6 = v4 - CInputGlobals::GetLastInputTime(*(PULONG_PTR *)(UserSessionState + 3048));
    v10 = (_DWORD *)W32GetUserSessionState(v8, v7, v9);
    v14 = v10;
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v15 = v10[723];
      v16 = v10[725];
      v17 = v10[670];
      v18 = W32GetUserSessionState(v12, v11, v13);
      v19 = v14[668];
      v20 = *(_DWORD *)(v18 + 63944);
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qqqqqqq_EtwWriteTransfer(v23, v22, v24, CurrentWin32kSessionId, v6, v19, v20, v17, v16, v15);
    }
  }
}
