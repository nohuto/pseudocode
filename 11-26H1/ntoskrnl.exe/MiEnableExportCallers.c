/*
 * XREFs of MiEnableExportCallers
 * Callers:
 *     MmGetModuleRoutineAddress
 *     MmGetSystemRoutineAddress
 * Callees:
 *     MiMarkKernelCfgTarget
 */

__int64 __fastcall MiEnableExportCallers(__int64 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = MiMarkKernelCfgTarget(a1);
  result = 0LL;
  if ( v1 < 0 )
  {
    return (unsigned int)v1;
  }
  return result;
}
