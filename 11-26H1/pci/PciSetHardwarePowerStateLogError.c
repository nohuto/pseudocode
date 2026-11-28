/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x14002C4BC
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x140001DA8 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x140017290 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DD @ 0x1400188E4 (WPP_RECORDER_SF_DD_ea_1400188E4.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      2u,
      6u,
      0x22u,
      (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v3 = *(_QWORD *)(a1 + 144);
      LODWORD(v4) = *(_DWORD *)(v3 + 324);
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(v3 + 1248),
        4u,
        6u,
        0x23u,
        (__int64)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        v4,
        a1);
    }
    result = (_DWORD *)PciVerifierRoutines;
    if ( PciVerifierRoutines )
      return (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(PciVerifierRoutines + 8))(
                         *(_QWORD *)(a1 + 128),
                         246LL,
                         2LL);
  }
  return result;
}
