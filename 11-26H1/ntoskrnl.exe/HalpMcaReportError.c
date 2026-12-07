/*
 * XREFs of HalpMcaReportError
 * Callers:
 *     HalHandleMcheck
 *     HalpCmcPollProcessor
 *     HalpHandlePreviousMcaErrorsOnProcessor
 *     HalpMceHandlerCore
 *     HalpMceHandlerWithRendezvous
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuVendor
 *     HalpShouldRecoveryBeAttempted
 *     HalpTranslateToLegacyMcaException
 *     memset_0
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

NTSTATUS __fastcall HalpMcaReportError(PWHEA_ERROR_PACKET ErrorPacket, __int64 a2, unsigned int a3)
{
  __int64 *ErrorSource; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r11
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-C0h]
  unsigned __int8 v13; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v14; // [rsp+50h] [rbp-B0h]

  memset_0(BugCheckParameter2, 0, 0x100uLL);
  if ( !ErrorPacket )
  {
    if ( a2 )
    {
      HalpTranslateToLegacyMcaException(a2, (__int64)BugCheckParameter2);
      KeBugCheckEx(0x9Cu, v13, (ULONG_PTR)BugCheckParameter2, HIDWORD(v14), (unsigned int)v14);
    }
    LODWORD(BugCheckParameter2[0]) = 1;
    BugCheckParameter2[1] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v12 = a3;
    if ( a3 > 0x80000000 )
    {
      KeBugCheckEx(0x9Cu, a3, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    KeBugCheckEx(0x9Cu, 0LL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrorPacket->ErrorSourceId);
  if ( (unsigned __int8)HalpGetCpuVendor(
                          ErrorSource + 12,
                          v7,
                          (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL)) == 1 )
  {
    if ( HalpMcaScalableRasSupported != v9 )
    {
      ErrorPacket->Flags.AsULONG |= 0x40u;
    }
    if ( a2 && !HalpShouldRecoveryBeAttempted(*(_DWORD *)(a2 + 4), (_QWORD *)(a2 + 40)) )
    {
      ErrorPacket->Flags.AsULONG |= 0x100u;
    }
  }
  if ( v8 )
  {
    PshedRetrieveErrorInfo((__int64)ErrorPacket, v8);
  }
  return WheaReportHwError(ErrorPacket);
}
