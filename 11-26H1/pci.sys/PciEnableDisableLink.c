/*
 * XREFs of PciEnableDisableLink
 * Callers:
 *     ExpressBridgeExecuteHotPlugCommandsWorker
 *     PciBusAttemptPowerResetChildDevice
 * Callees:
 *     PciBusWaitForDataLinkSettle
 *     PciReadSlotConfig
 *     PciWriteSlotConfig
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall PciEnableDisableLink(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rdi
  unsigned int v4; // ebp
  KIRQL v6; // bl
  __int16 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 2520);
  v4 = 0;
  v8 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2520));
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  v8 = v8 & 0xFFEF | (a2 != 0 ? 0x10 : 0);
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 136LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (unsigned __int8 *)&v8,
    *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 929LL) + 16,
    2u);
  *(_WORD *)(a1 + 2504) = v8;
  KeReleaseSpinLock(v2, v6);
  if ( !PciBusWaitForDataLinkSettle(**(_QWORD **)(a1 + 8), a2 == 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(**(_QWORD **)(a1 + 8) + 1248LL),
        2u,
        6u,
        0xAu,
        (LPGUID)&WPP_4462304c691436d944fb8ec0ebf12c67_Traceguids,
        a1);
    }
    return (unsigned int)-1073741823;
  }
  return v4;
}
