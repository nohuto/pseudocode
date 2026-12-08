/*
 * XREFs of ForwardTouchMessage
 * Callers:
 *     NtUserfnTOUCH
 *     NtUserPostMessage
 * Callees:
 *     ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 *     _FreeTouchInputInfo
 *     _guard_dispatch_icall
 *     _PostMessageCheckIL
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall ForwardTouchMessage(
        struct tagTHREADINFO *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        struct tagTOUCHINPUT *Address,
        int a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  __int64 CurrentProcessWow64Process; // rax
  __int64 v15; // rdx
  HTOUCHINPUT ValidTouchInputInfo; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  HTOUCHINPUT v19; // rsi
  __int64 UserSessionState; // rax
  int v21; // ebx
  unsigned int v22; // edi
  int v23; // ebx
  int v24; // ebx

  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !Address || a4 - 1 > 0xFFFFFFFE )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Address, 48LL * (unsigned int)a4, CurrentProcessWow64Process != 0 ? 1 : 4);
  ValidTouchInputInfo = CreateValidTouchInputInfo(a1, v15, a4, Address);
  v19 = ValidTouchInputInfo;
  if ( !ValidTouchInputInfo )
  {
    return 0LL;
  }
  if ( a6 )
  {
    v22 = PostMessageCheckIL(a2, a3, a4, (__int64)ValidTouchInputInfo);
    v21 = a8;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v18, v17);
    v21 = a8;
    *a9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, HTOUCHINPUT, __int64))(UserSessionState
                                                                                             + 8LL
                                                                                             * (((_BYTE)a8 + 6) & 0x1F)
                                                                                             + 72184))(
            a2,
            a3,
            a4,
            v19,
            a7);
    v22 = 1;
  }
  if ( !v22 || (v23 = v21 - 683) == 0 || (v24 = v23 - 1) == 0 || v24 == 8 )
  {
    FreeTouchInputInfo((int)v19);
  }
  return v22;
}
