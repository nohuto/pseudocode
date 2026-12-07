/*
 * XREFs of PciSetHardwarePowerStateLogError
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     _guard_dispatch_icall
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Dq
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1)
{
  _DWORD *result; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-20h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      2u,
      6u,
      0x22u,
      (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      v3 = *(_QWORD *)(a1 + 144);
      LODWORD(v4) = *(_DWORD *)(v3 + 324);
      WPP_RECORDER_SF_Dq(
        *(PVOID *)(v3 + 1248),
        4u,
        6u,
        0x23u,
        (LPGUID)&WPP_69eacb1a8bbe3be053508f71c5081f63_Traceguids,
        v4,
        a1);
    }
    result = (_DWORD *)PciVerifierRoutines;
    if ( PciVerifierRoutines )
    {
      return (_DWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(PciVerifierRoutines + 8))(
                         *(_QWORD *)(a1 + 128),
                         246LL,
                         2LL);
    }
  }
  return result;
}
