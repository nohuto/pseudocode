/*
 * XREFs of HalpEfiInitialization
 * Callers:
 *     HalpFirmwareInitDiscard
 * Callees:
 *     KeRegisterBugCheckReasonCallback
 */

__int64 __fastcall HalpEfiInitialization(__int64 a1)
{
  __int128 v2; // xmm0
  int v3; // eax
  int v4; // edi
  __int64 *v5; // rdx
  __int64 v6; // rax

  if ( (*(_DWORD *)(a1 + 264) & 1) == 0 )
  {
    HalFirmwareTypeEfi = 0;
    return 0LL;
  }
  v2 = *(_OWORD *)(a1 + 264);
  HalFirmwareTypeEfi = 1;
  HalFirmwareInformationBlock = v2;
  xmmword_140FBC070 = *(_OWORD *)(a1 + 280);
  xmmword_140FBC080 = *(_OWORD *)(a1 + 296);
  xmmword_140FBC090 = *(_OWORD *)(a1 + 312);
  HalpEfiTimeCalls = 0;
  HalpEfiTimeWrites = 0;
  HalpEfiVariableCalls = 0;
  HalpEfiVariableWrites = 0;
  v3 = *(_DWORD *)(a1 + 292);
  v4 = *(_DWORD *)(a1 + 288);
  HalEfiSetVirtualAddressMapStatus = v4;
  HalEfiMissedMappingsCount = v3;
  if ( v3 || (v5 = *(__int64 **)(a1 + 280)) == 0LL )
  {
    v4 = -1073741823;
LABEL_9:
    KeBugCheckEx(0x5Cu, 0x5000uLL, v4, 0LL, 0LL);
  }
  if ( v4 < 0 )
  {
    goto LABEL_9;
  }
  HalEfiRuntimeServicesBlock[0] = *v5;
  qword_141201878 = v5[1];
  qword_141201880 = v5[10];
  qword_141201888 = v5[6];
  qword_141201890 = v5[7];
  qword_141201898 = v5[8];
  qword_1412018A0 = v5[11];
  qword_1412018A8 = v5[12];
  v6 = v5[13];
  HalpEfiRuntimeCallbackRecord.State = 0;
  qword_1412018B0 = v6;
  KeRegisterBugCheckReasonCallback(
    &HalpEfiRuntimeCallbackRecord,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)HalpEfiBugCheckAddPagesCallback,
    KbCallbackAddPages,
    (PUCHAR)"HalEfiRuntime");
  if ( (*(_DWORD *)(a1 + 264) & 2) != 0 )
  {
    HalEfiRuntimeServicesTable = (__int64 *)HalpIumEfiWrapperTable;
  }
  return (unsigned int)v4;
}
