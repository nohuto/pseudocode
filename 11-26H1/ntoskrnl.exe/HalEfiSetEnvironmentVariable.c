/*
 * XREFs of HalEfiSetEnvironmentVariable
 * Callers:
 *     HalSetEnvironmentVariableEx
 * Callees:
 *     HalpConvertEfiToNtStatus
 *     HalpEfiStartRuntimeCode
 */

__int64 __fastcall HalEfiSetEnvironmentVariable(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // r11d
  __int64 v8; // r10
  __int64 v9; // rax

  if ( !HalEfiRuntimeServicesTable || !HalEfiRuntimeServicesTable[5] )
  {
    return 3221225474LL;
  }
  _InterlockedIncrement(&HalpEfiCalls);
  _InterlockedIncrement(&HalpEfiVariableCalls);
  _InterlockedIncrement(&HalpEfiCalls);
  _InterlockedIncrement(&HalpEfiVariableWrites);
  HalpEfiStartRuntimeCode(0x20u);
  v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64))HalEfiRuntimeServicesTable[5])(
         a1,
         a2,
         v7,
         v8,
         a5);
  _InterlockedAnd((volatile signed __int32 *)&KeGetPcr()->HalReserved[8], 0xFFFFFFDF);
  _InterlockedDecrement(&HalpEfiCalls);
  _InterlockedDecrement(&HalpEfiVariableWrites);
  _InterlockedDecrement(&HalpEfiCalls);
  _InterlockedDecrement(&HalpEfiVariableCalls);
  return HalpConvertEfiToNtStatus(v9);
}
