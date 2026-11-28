/*
 * XREFs of RtlSetClientDynamicTimeZoneInformation @ 0x1800724EC
 * Callers:
 *     SetClientDynamicTimeZoneInformation @ 0x1800724A0 (SetClientDynamicTimeZoneInformation.c)
 *     SetClientTimeZoneInformation @ 0x1800BF380 (SetClientTimeZoneInformation.c)
 *     SetDynamicTimeZoneInformation @ 0x1800BF4E0 (SetDynamicTimeZoneInformation.c)
 * Callees:
 *     CsrBasepSetClientTimeZoneInformation @ 0x180072544 (CsrBasepSetClientTimeZoneInformation.c)
 *     CalcClientTimeZoneIdAndBias @ 0x18007261C (CalcClientTimeZoneIdAndBias.c)
 */

__int64 __fastcall RtlSetClientDynamicTimeZoneInformation(PVOID MessageBuffer)
{
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF

  CalcClientTimeZoneIdAndBias(MessageBuffer, v5);
  v2 = CsrBasepSetClientTimeZoneInformation(MessageBuffer);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0LL;
  }
  else
  {
    RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
    return 1LL;
  }
}
