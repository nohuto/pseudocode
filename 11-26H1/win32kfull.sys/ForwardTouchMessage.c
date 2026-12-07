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
  int v17; // edx
  int v18; // ecx
  __int64 v19; // r8
  HTOUCHINPUT v20; // rsi
  __int64 UserSessionState; // rax
  int v22; // ebx
  unsigned int v23; // edi
  int v24; // ebx
  int v25; // ebx

  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !Address || a4 - 1 > 0xFFFFFFFE )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForRead(Address, 48LL * (unsigned int)a4, CurrentProcessWow64Process != 0 ? 1 : 4);
  ValidTouchInputInfo = CreateValidTouchInputInfo(a1, v15, a4, Address);
  v20 = ValidTouchInputInfo;
  if ( !ValidTouchInputInfo )
  {
    return 0LL;
  }
  if ( a6 )
  {
    v23 = PostMessageCheckIL(a2, a3, a4, (__int64)ValidTouchInputInfo);
    v22 = a8;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v18, v17, v19);
    v22 = a8;
    *a9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, HTOUCHINPUT, __int64))(UserSessionState
                                                                                             + 8LL
                                                                                             * (((_BYTE)a8 + 6) & 0x1F)
                                                                                             + 72184))(
            a2,
            a3,
            a4,
            v20,
            a7);
    v23 = 1;
  }
  if ( !v23 || (v24 = v22 - 683) == 0 || (v25 = v24 - 1) == 0 || v25 == 8 )
  {
    FreeTouchInputInfo((int)v20, 1LL);
  }
  return v23;
}
