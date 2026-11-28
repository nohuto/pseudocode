/*
 * XREFs of HidpFdoNotifySystemInputSuppression @ 0x18001D7C8
 * Callers:
 *     HidpSystemInputSuppressionWnfCallbackRoutine @ 0x180018180 (HidpSystemInputSuppressionWnfCallbackRoutine.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLL @ 0x180015900 (WPP_RECORDER_AND_TRACE_SF_qLL.c)
 *     TraceLoggingInputSuppressionEntry @ 0x18001D384 (TraceLoggingInputSuppressionEntry.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 *     memcmp @ 0x180028960 (memcmp.c)
 */

void __fastcall HidpFdoNotifySystemInputSuppression(__int64 a1, int a2)
{
  NTSTATUS v4; // r10d
  char v5; // dl
  KIRQL v6; // al
  KIRQL NewIrql[4]; // [rsp+68h] [rbp+17h] BYREF
  ULONG v8; // [rsp+6Ch] [rbp+1Bh] BYREF
  ULONG ChangeStamp; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 Buf1; // [rsp+78h] [rbp+27h] BYREF
  __int64 v11; // [rsp+88h] [rbp+37h]

  if ( a2 )
  {
    v8 = 24;
    *(_QWORD *)(a1 + 1824) = 0LL;
    v11 = 0LL;
    ChangeStamp = 0;
    Buf1 = 0LL;
    _InterlockedExchange64((volatile __int64 *)(a1 + 1816), MEMORY[0xFFFFF78000000014]);
    v4 = ZwQueryWnfStateData(&WNF_PO_SCENARIO_CHANGE, 0LL, 0LL, &ChangeStamp, &Buf1, &v8);
    if ( v4 >= 0 && v8 == 24 )
    {
      if ( !memcmp(&Buf1, &GUID_SPM_LOW_POWER_CS, 0x10uLL) )
        *(_QWORD *)(a1 + 1824) = v11;
    }
    else
    {
      v5 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qLL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v5,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          *(_QWORD *)(a1 + 672),
          2u,
          9u,
          0x23u,
          (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
          *(_QWORD *)a1,
          v4,
          v8);
    }
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  *(_DWORD *)(a1 + 1776) = a2;
  NewIrql[0] = v6;
  HidFdoRunTimePolicyEngine(a1, NewIrql);
  if ( a2 )
    TraceLoggingInputSuppressionEntry();
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1792), NewIrql[0]);
}
