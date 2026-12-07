/*
 * XREFs of ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 * Callers:
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     EditionHandleRawInputThrottlingTimer
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?FlushThrottledRawInput@Mouse@InputTraceLogging@@SAXPEAUHWND__@@_KK@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     HMValidateHandleNoRip
 */

void __fastcall FlushThrottledRawMouseInput(struct tagPROCESS_HID_TABLE *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  HWND v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rdx
  tagRAWMOUSE v12; // [rsp+30h] [rbp-28h] BYREF

  if ( (*((_DWORD *)a1 + 25) & 1) != 0 && *((_DWORD *)a1 + 28) == 2 )
  {
    v6 = *((_QWORD *)a1 + 8);
    if ( v6 )
    {
      v7 = *(_QWORD *)(v6 + 40);
      if ( *(char *)(v7 + 20) >= 0 && *(char *)(v7 + 19) >= 0 )
      {
        v8 = *((_QWORD *)a1 + 17);
        if ( !v8 || HMValidateHandleNoRip(v8, 19) )
        {
          v9 = (HWND)*((_QWORD *)a1 + 8);
          v10 = *((unsigned int *)a1 + 42);
          v11 = *((_QWORD *)a1 + 20);
          v12.lLastX = *((_DWORD *)a1 + 36);
          v12.lLastY = *((_DWORD *)a1 + 37);
          v12.ulExtraInformation = *((_DWORD *)a1 + 38);
          *(_QWORD *)&v12.usFlags = 0LL;
          v12.ulRawButtons = 0;
          if ( v9 )
          {
            v9 = *(HWND *)v9;
          }
          InputTraceLogging::Mouse::FlushThrottledRawInput(v9, v11, v10, a4);
          PostRawMouseInputToBackgroundListener(a1, *((void **)a1 + 17), &v12, *((_QWORD *)a1 + 20), a2);
        }
      }
    }
  }
  *((_DWORD *)a1 + 28) = 0;
}
