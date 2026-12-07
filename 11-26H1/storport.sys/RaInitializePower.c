/*
 * XREFs of RaInitializePower
 * Callers:
 *     RaidAdapterCompleteInitialization
 *     RaidPowerPassToMiniPort
 * Callees:
 *     StorAllocateContiguousIoResources
 */

char *__fastcall RaInitializePower(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  char *result; // rax

  *(_BYTE *)(a1 + 4624) = 0;
  v3 = 316LL;
  if ( *(_DWORD *)a1 != 1314275652 )
  {
    v3 = 524LL;
  }
  result = StorAllocateContiguousIoResources(
             ((*(_DWORD *)(v3 + a1) + 7) & 0xFFFFFFF8) + 1200,
             a2,
             (PHYSICAL_ADDRESS *)a1);
  *(_QWORD *)(a1 + 4616) = result;
  return result;
}
