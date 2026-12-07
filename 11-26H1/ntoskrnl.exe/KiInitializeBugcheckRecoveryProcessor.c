/*
 * XREFs of KiInitializeBugcheckRecoveryProcessor
 * Callers:
 *     KiInitPrcb
 * Callees:
 *     <none>
 */

__int64 __fastcall KiInitializeBugcheckRecoveryProcessor(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 40848) = 531;
  *(_QWORD *)(a1 + 40904) = 0LL;
  *(_QWORD *)(a1 + 40872) = KiBugCheckRecoveryFreezeProcessorDpc;
  result = *(_QWORD *)(a1 + 40904);
  *(_QWORD *)(a1 + 40880) = 0LL;
  *(_QWORD *)(a1 + 40864) = 0LL;
  if ( !result )
  {
    result = 2048LL;
    *(_WORD *)(a1 + 40850) = *(_DWORD *)(a1 + 36) + 2048;
  }
  return result;
}
