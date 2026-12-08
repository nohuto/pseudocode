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
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  PETHREAD *v17; // r14
  __int64 v18; // r9
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rsi
  int v22; // eax
  __int64 v23; // rdi
  _QWORD v24[2]; // [rsp+30h] [rbp-38h] BYREF
  int v25; // [rsp+78h] [rbp+10h]

  v25 = a2;
  v5 = a5;
  ThreadId = 0;
  v8 = a3;
  if ( a5 )
  {
    v10 = 0;
  }
  else
  {
    v12 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
    v5 = *(__int64 **)(v12 + 136);
    if ( !v5 )
    {
      v14 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20056);
      v5 = *(__int64 **)(v14 + 144);
      if ( !v5 )
      {
        UserSessionState = W32GetUserSessionState(v14, v13);
        InputTraceLogging::RawInput::AllocateHidData_NoTarget(*(struct tagQ *const *)(UserSessionState + 20056), a1);
        return 0LL;
      }
    }
    v10 = 1;
  }
  v17 = (PETHREAD *)v5[2];
  v18 = v8 + 80;
  if ( (unsigned int)v18 < v8 )
  {
    return 0LL;
  }
  v19 = v8 + 24;
  if ( v8 + 24 < v8 )
  {
    return 0LL;
  }
  LOBYTE(a3) = 18;
  v20 = HMAllocObject(v5[2], 0LL, a3, v18);
  v21 = v20;
  if ( v20 )
  {
    v24[1] = v5;
    *(_QWORD *)(v20 + 24) = 0LL;
    v24[0] = v20 + 24;
    HMAssignmentLock((__int64)v24, 1LL);
    *(_DWORD *)(v21 + 56) = v25;
    v22 = *(_DWORD *)(v21 + 48) | 1;
    *(_DWORD *)(v21 + 60) = v19;
    *(_QWORD *)(v21 + 64) = a1;
    *(_QWORD *)(v21 + 72) = a4;
    *(_QWORD *)(v21 + 32) = 0LL;
    *(_DWORD *)(v21 + 48) = v22;
    if ( v10 == 1 )
    {
      *(_DWORD *)(v21 + 48) = v22 | 4;
    }
    v23 = *v5;
    if ( v17 )
    {
      ThreadId = (unsigned int)PsGetThreadId(*v17);
    }
    InputTraceLogging::RawInput::AllocateHidData((__int64 *)v21, ThreadId, v23, (__int64)a1, v10);
  }
  return v21;
}
