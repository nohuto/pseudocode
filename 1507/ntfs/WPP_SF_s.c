/*
 * XREFs of WPP_SF_s @ 0x1C0042C04
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0040238 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_s(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( aTxfconvertrmst[v2] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cbb87884047e32c9becb269dab5907a1_Traceguids,
           a2,
           "TxfConvertRmStartFailureStatusCode",
           v2 + 1,
           0LL);
}
