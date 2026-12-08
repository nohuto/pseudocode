/*
 * XREFs of EtwTraceUserIsActive
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqm_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall EtwTraceUserIsActive(_DWORD *a1, LONGLONG *a2, __int64 a3)
{
  LONGLONG v5; // rbx
  __int64 UserSessionState; // rcx
  ULONG64 v7; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  int CurrentWin32kSessionId; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  LONGLONG TimeQuadPart; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0LL;
  UserSessionState = W32GetUserSessionState(a1, a2);
  v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)(v7 - *(_DWORD *)(UserSessionState + 70536)) < 0xEA60 )
  {
    return 0LL;
  }
  *(_DWORD *)(UserSessionState + 70536) = v7;
  if ( !*(_QWORD *)(W32GetUserSessionState(UserSessionState, 0xFFFFF78000000004uLL) + 20072) )
  {
    v12 = 0;
    goto LABEL_18;
  }
  v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 20072);
  v12 = *(_DWORD *)(*(_QWORD *)(v11 + 456) + 56LL);
  v15 = *(_QWORD *)(W32GetUserSessionState(v11, v13) + 20072);
  if ( !**(_QWORD **)(v15 + 456) )
  {
LABEL_18:
    TimeQuadPart = 0LL;
    goto LABEL_6;
  }
  v16 = W32GetUserSessionState(v15, v14);
  TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(*(_QWORD *)(v16 + 20072) + 456LL));
  v5 = TimeQuadPart;
LABEL_6:
  if ( a1 )
  {
    *a1 = v12;
  }
  if ( a2 )
  {
    *a2 = v5;
  }
  if ( (W32kEtwEnabledKeyword & 0x8000000000020000uLL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x8000000000020000uLL) != 0
    && (qword_1402ABDE8 & 0x8000000000020000uLL) == qword_1402ABDE8
    && (Microsoft_Windows_Win32kEnableBits & 0x20) != 0 )
  {
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    McTemplateK0qqm_EtwWriteTransfer(
      (__int64)&TimeQuadPart,
      v18,
      v19,
      CurrentWin32kSessionId,
      v12,
      (__int64)&TimeQuadPart);
  }
  return 1LL;
}
