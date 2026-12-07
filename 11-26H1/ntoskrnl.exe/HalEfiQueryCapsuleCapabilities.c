/*
 * XREFs of HalEfiQueryCapsuleCapabilities
 * Callers:
 *     HalpQueryCapsuleCapabilities
 * Callees:
 *     HalpConvertEfiToNtStatus
 *     HalpEfiDecrementEfiCall
 *     HalpEfiIncrementEfiCall
 *     HalpEfiStartRuntimeCode
 */

__int64 __fastcall HalEfiQueryCapsuleCapabilities(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 v6; // rax
  KPCR *Pcr; // rdx
  __int64 v8; // r8

  if ( !HalEfiRuntimeServicesTable || !HalEfiRuntimeServicesTable[7] )
  {
    return 3221225474LL;
  }
  HalpEfiIncrementEfiCall(&HalpEfiCapsuleCalls);
  HalpEfiStartRuntimeCode(0x80u);
  v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))HalEfiRuntimeServicesTable[7])(a1, a2, v5, v4);
  Pcr = KeGetPcr();
  _InterlockedAnd((volatile signed __int32 *)&Pcr->HalReserved[8], 0xFFFFFF7F);
  HalpEfiDecrementEfiCall(&HalpEfiCapsuleCalls, Pcr, v6);
  return HalpConvertEfiToNtStatus(v8);
}
