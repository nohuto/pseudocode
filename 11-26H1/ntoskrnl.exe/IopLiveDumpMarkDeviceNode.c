/*
 * XREFs of IopLiveDumpMarkDeviceNode
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpMarkRequiredDumpData
 * Callees:
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall IopLiveDumpMarkDeviceNode(__int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax

  result = MiAddRangeToCrashDump(a1, a2, 88LL, 0);
  if ( (int)result >= 0 )
  {
    result = MiAddRangeToCrashDump(a1, *(_QWORD *)(a2 + 48), *(unsigned __int16 *)(a2 + 40) + 2LL, 0);
    if ( (int)result >= 0 )
    {
      return MiAddRangeToCrashDump(a1, *(_QWORD *)(a2 + 64), *(unsigned __int16 *)(a2 + 56) + 2LL, 0);
    }
  }
  return result;
}
