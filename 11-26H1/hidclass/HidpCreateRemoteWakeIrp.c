/*
 * XREFs of HidpCreateRemoteWakeIrp @ 0x180038B44
 * Callers:
 *     CollectionPowerRequestCompletion @ 0x180017A10 (CollectionPowerRequestCompletion.c)
 *     HidpToggleRemoteWakeWorker @ 0x18001F2B0 (HidpToggleRemoteWakeWorker.c)
 *     HidpCreateRemoteWakeIrpWorker @ 0x180038C70 (HidpCreateRemoteWakeIrpWorker.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x180014110 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 */

char __fastcall HidpCreateRemoteWakeIrp(__int64 a1)
{
  __int64 v1; // rbp
  char v3; // di
  volatile __int64 *v4; // rsi
  NTSTATUS v5; // eax

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 1;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 104), 1, 0) )
  {
    v4 = (volatile __int64 *)(a1 + 96);
    v5 = PoRequestPowerIrp(
           *(PDEVICE_OBJECT *)(a1 + 48),
           0,
           *(POWER_STATE *)(*(_QWORD *)(a1 + 64) + 372LL),
           (PREQUEST_POWER_COMPLETE)HidpRemoteWakeComplete,
           (PVOID)a1,
           (PIRP *)(a1 + 96));
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x40) == 0
        || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
      {
        v3 = 0;
      }
      if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v3,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(v1 + 704),
          2u,
          7u,
          0xDu,
          (__int64)&WPP_dd13b2c258423fde134ba0212f7c41a6_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v5);
      _InterlockedExchange64(v4, 0LL);
      _InterlockedExchange((volatile __int32 *)(a1 + 104), 0);
      return 0;
    }
  }
  return v3;
}
