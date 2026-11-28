/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x18001240C
 * Callers:
 *     HidpPdoPowerUpPoCompletion @ 0x180010D30 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x180010DB4 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendD0IrpInS0Idle @ 0x1800125A4 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoQueryDeviceRelations @ 0x18001A570 (HidpFdoQueryDeviceRelations.c)
 *     HidpPdoPnp @ 0x18003D980 (HidpPdoPnp.c)
 *     HidpFdoStartDevice @ 0x180042EF8 (HidpFdoStartDevice.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x18000D12C (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18000E120 (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline @ 0x18002017C (Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x180026180 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     HidpFdoSleepstudyHelperComponentInactiveSafe @ 0x1800261E8 (HidpFdoSleepstudyHelperComponentInactiveSafe.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v5; // al
  int v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // r8
  PDEVICE_OBJECT v9; // rcx
  __int64 v10; // rdx
  KIRQL NewIrql; // [rsp+68h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1792);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1792));
  v6 = 0;
  NewIrql = v5;
  LOBYTE(v7) = 1;
  if ( a2 == 1 )
    v6 = 2;
  v8 = *(_DWORD *)(a1 + 1768) & 0xFFFFFFFD | v6;
  *(_DWORD *)(a1 + 1768) = v8;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
    || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
  {
    LOBYTE(v7) = 0;
  }
  LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qL(
      WPP_GLOBAL_Control->AttachedDevice,
      v7,
      v8,
      *(_QWORD *)(a1 + 672),
      4,
      9,
      37,
      (__int64)&WPP_5455ad753e0f35378bdc452b6eb75fd0_Traceguids,
      *(_QWORD *)a1,
      a2);
  if ( (unsigned int)Feature_UHSSRI01__private_IsEnabledDeviceUsageNoInline(v9, v7, v8) )
  {
    v10 = a1 + 2144;
    if ( (*(_DWORD *)(a1 + 1768) & 2) != 0 )
      HidpFdoSleepstudyHelperComponentInactiveSafe(a1, v10);
    else
      HidpFdoSleepstudyHelperComponentActiveSafe(a1, v10);
  }
  else if ( *(_QWORD *)(a1 + 2144) )
  {
    if ( (*(_DWORD *)(a1 + 1768) & 2) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
