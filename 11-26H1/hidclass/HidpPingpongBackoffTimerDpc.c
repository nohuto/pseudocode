/*
 * XREFs of HidpPingpongBackoffTimerDpc @ 0x180001F50
 * Callers:
 *     <none>
 * Callees:
 *     HidpSubmitInterruptRead @ 0x180003E00 (HidpSubmitInterruptRead.c)
 *     WPP_RECORDER_AND_TRACE_SF_qq @ 0x180019690 (WPP_RECORDER_AND_TRACE_SF_qq.c)
 */

void __fastcall HidpPingpongBackoffTimerDpc(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  int v4; // eax
  _DWORD *v5; // rbx
  _QWORD *v6; // r9
  char v7; // r8
  char v8; // [rsp+68h] [rbp+10h] BYREF

  v4 = DeferredContext[54];
  v5 = DeferredContext;
  v6 = (_QWORD *)*((_QWORD *)DeferredContext + 10);
  v8 = 0;
  if ( v4 > -50000000 )
    DeferredContext[54] = v4 - 10000000;
  v7 = 1;
  LOBYTE(DeferredContext) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
                         && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
    v7 = 0;
  if ( (_BYTE)DeferredContext || v7 )
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)DeferredContext,
      v7,
      v6[86],
      5,
      5,
      41,
      (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
      *v6,
      *((_QWORD *)v5 + 1));
  HidpSubmitInterruptRead(*((_QWORD *)v5 + 10), v5, &v8, v6);
}
