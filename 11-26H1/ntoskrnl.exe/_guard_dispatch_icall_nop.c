/*
 * XREFs of _guard_dispatch_icall_nop
 * Callers:
 *     _guard_xfg_dispatch_icall_nop
 *     KeGuardDispatchICall
 *     SymCryptFdefIntToModElement
 *     SymCryptFdefIntToModulus
 *     SymCryptFdefModElementGetValue
 *     SymCryptFdefModElementSetValueNegUint32
 *     SymCryptHashAppendInternal
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptParallelHashProcess
 *     SymCryptParallelHashProcess_serial
 *     SymCryptParallelHashSetNextWork
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
