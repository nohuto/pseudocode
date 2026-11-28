/*
 * XREFs of HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018180
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpFdoNotifySystemInputSuppression @ 0x18001D7C8 (HidpFdoNotifySystemInputSuppression.c)
 */

__int64 __fastcall HidpSystemInputSuppressionWnfCallbackRoutine(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        _QWORD *a6)
{
  int v6; // edx
  int v7; // ebx
  __int64 v8; // r8
  unsigned int v10; // [rsp+50h] [rbp-18h] BYREF
  int v11; // [rsp+54h] [rbp-14h] BYREF
  _DWORD v12[4]; // [rsp+58h] [rbp-10h] BYREF

  v12[0] = 0;
  v10 = 0;
  v11 = 4;
  v7 = ExQueryWnfStateData(a1, v12, &v10, &v11);
  if ( v7 >= 0 )
  {
    if ( v11 == 4 )
    {
      LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qL(
          WPP_GLOBAL_Control->AttachedDevice,
          v6,
          v8,
          a6[84],
          4,
          9,
          50,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *a6,
          v10);
      HidpFdoNotifySystemInputSuppression(a6, v10, v8);
    }
    else
    {
      LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v6,
          v8,
          a6[84],
          2,
          9,
          49,
          (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
          *a6);
      }
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    LOBYTE(v6) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v6,
        v8,
        a6[84],
        2,
        9,
        48,
        (__int64)&WPP_b1b21b1a69623f29751a3b91745bb538_Traceguids,
        *a6,
        v7);
    }
  }
  return (unsigned int)v7;
}
