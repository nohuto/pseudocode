/*
 * XREFs of ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 * Callers:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     ?DeliverRawInput@Mouse@InputTraceLogging@@SAX_KPEAUHWND__@@QEAUtagHIDDATA@@PEBUtagRAWMOUSE@@_N@Z
 *     AllocateHidData
 *     FreeHidData
 *     PostInputMessage
 */

void __fastcall PostRawMouseInputToBackgroundListener(
        struct tagPROCESS_HID_TABLE *a1,
        void *a2,
        const struct tagRAWMOUSE *a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 *v5; // rdi
  __int64 HidData; // rax
  __int64 *v9; // rbx
  HWND v10; // rdx

  v5 = (__int64 *)*((_QWORD *)a1 + 8);
  HidData = AllocateHidData(a2, 0LL, 24LL, 1LL, v5);
  v9 = (__int64 *)HidData;
  if ( HidData )
  {
    *(_OWORD *)(HidData + 80) = *(_OWORD *)&a3->usFlags;
    *(_QWORD *)(HidData + 96) = *(_QWORD *)&a3->lLastY;
    if ( v5 )
    {
      v10 = (HWND)*v5;
    }
    else
    {
      v10 = 0LL;
    }
    InputTraceLogging::Mouse::DeliverRawInput(a4, v10, (struct tagHIDDATA *const)HidData, a3, 1);
    if ( !(unsigned int)PostInputMessage(
                          *(struct tagQ **)(v5[2] + 464),
                          (InputTransform *)v5,
                          0xFFu,
                          1LL,
                          *v9,
                          a5,
                          0LL,
                          a3->ulExtraInformation,
                          0,
                          0LL,
                          0LL,
                          0LL,
                          0,
                          0,
                          0LL,
                          -1LL) )
    {
      FreeHidData((__int64)v9);
    }
  }
}
