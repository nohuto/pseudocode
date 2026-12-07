/*
 * XREFs of ValidateDelegatePointerList
 * Callers:
 *     ?DelegateCapturePointersMitOn@@YAHIPEAI0@Z
 * Callees:
 *     ?PointerDelegateGetClient@@YAHGKPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     RtlReadULongFromUser
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall ValidateDelegatePointerList(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  __int64 v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // ebx
  unsigned int v8; // r15d
  int ULongFromUser; // esi
  unsigned int v10; // r12d
  char v11; // r14
  char v12; // r13
  __int64 UserSessionState; // rax
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // [rsp+20h] [rbp-98h]
  __int64 v18; // [rsp+28h] [rbp-90h]
  __int64 v19; // [rsp+38h] [rbp-80h]

  v4 = a3;
  v5 = a2;
  v6 = a1;
  PtiCurrent();
  v7 = 1;
  v8 = 0;
  while ( v8 < v6 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)(v5 + 4LL * v8));
    v10 = RtlReadULongFromUser((unsigned int *)(v4 + 4LL * v8));
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(
                           (_DWORD)WPP_GLOBAL_Control,
                           (unsigned int)&WPP_GLOBAL_Control,
                           &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_LLL(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 70528),
        v17,
        v18,
        0x17u,
        v19);
    }
    if ( !ULongFromUser || HIWORD(ULongFromUser) || !v10 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x200) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v7) = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(
                (_DWORD)WPP_GLOBAL_Control,
                (unsigned int)&WPP_GLOBAL_Control,
                &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_LLL(
          WPP_GLOBAL_Control->Logger,
          v7,
          v15,
          *(void **)(v16 + 70528),
          v17,
          v18,
          0x18u,
          v19);
      }
      return 0;
    }
    PointerDelegateGetClient(
      (unsigned __int16)ULongFromUser,
      v10,
      (struct tagDELEGATEPOINTERMAP *)(a4 + ((unsigned __int64)v8++ << 7)));
    v6 = a1;
    v4 = a3;
    v5 = a2;
  }
  return v7;
}
