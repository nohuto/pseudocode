/*
 * XREFs of AllocateHidData
 * Callers:
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagWND@@_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     CopyHidData
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?AllocateHidData@RawInput@InputTraceLogging@@SAXQEAUtagHIDDATA@@KPEAUHWND__@@PEAXW4WhyThatPti@12@@Z
 *     ?AllocateHidData_NoTarget@RawInput@InputTraceLogging@@SAXQEAUtagQ@@PEAX@Z
 */

__int64 __fastcall AllocateHidData(void *a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // rdi
  int ThreadId; // ebx
  unsigned int v8; // esi
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 UserSessionState; // rax
  PETHREAD *v19; // r14
  __int64 v20; // r9
  unsigned int v21; // r12d
  __int64 v22; // rax
  __int64 v23; // rsi
  int v24; // eax
  __int64 v25; // rdi
  _QWORD v26[2]; // [rsp+30h] [rbp-38h] BYREF
  int v27; // [rsp+78h] [rbp+10h]

  v27 = a2;
  v5 = a5;
  ThreadId = 0;
  v8 = a3;
  if ( a5 )
  {
    v10 = 0;
  }
  else
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
    v5 = *(__int64 **)(v12 + 136);
    if ( !v5 )
    {
      v15 = *(_QWORD *)(W32GetUserSessionState(v12, v11, a3, v13) + 20056);
      v5 = *(__int64 **)(v15 + 144);
      if ( !v5 )
      {
        UserSessionState = W32GetUserSessionState(v15, v14, a3, v16);
        InputTraceLogging::RawInput::AllocateHidData_NoTarget(*(struct tagQ *const *)(UserSessionState + 20056), a1);
        return 0LL;
      }
    }
    v10 = 1;
  }
  v19 = (PETHREAD *)v5[2];
  v20 = v8 + 80;
  if ( (unsigned int)v20 < v8 )
  {
    return 0LL;
  }
  v21 = v8 + 24;
  if ( v8 + 24 < v8 )
  {
    return 0LL;
  }
  LOBYTE(a3) = 18;
  v22 = HMAllocObject(v5[2], 0LL, a3, v20);
  v23 = v22;
  if ( v22 )
  {
    v26[1] = v5;
    *(_QWORD *)(v22 + 24) = 0LL;
    v26[0] = v22 + 24;
    HMAssignmentLock((__int64)v26, 1LL);
    *(_DWORD *)(v23 + 56) = v27;
    v24 = *(_DWORD *)(v23 + 48) | 1;
    *(_DWORD *)(v23 + 60) = v21;
    *(_QWORD *)(v23 + 64) = a1;
    *(_QWORD *)(v23 + 72) = a4;
    *(_QWORD *)(v23 + 32) = 0LL;
    *(_DWORD *)(v23 + 48) = v24;
    if ( v10 == 1 )
    {
      *(_DWORD *)(v23 + 48) = v24 | 4;
    }
    v25 = *v5;
    if ( v19 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v19);
    }
    InputTraceLogging::RawInput::AllocateHidData((__int64 *)v23, ThreadId, v25, (__int64)a1, v10);
  }
  return v23;
}
