/*
 * XREFs of ExInitSystemPhase2
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     BootApplicationPersistentDataProcess
 *     ExpGetOriginalImageVersionRegistryValue
 *     ExpWatchProductTypeInitialization
 */

__int64 __fastcall ExInitSystemPhase2(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  ExpWatchProductTypeInitialization(a1, a2);
  *(_DWORD *)(MmWriteableSharedUserData + 736) = -1;
  BootApplicationPersistentDataProcess(0);
  ExpMicrocodeInitialization(2LL);
  if ( ExpFreeListCount > (unsigned int)KeMaximumProcessors )
  {
    ExpFreeListCount = KeMaximumProcessors;
  }
  v3 = 0;
  ExpOriginalImageVersion = 0;
  result = ExpGetOriginalImageVersionRegistryValue(&v3);
  if ( (int)result >= 0 )
  {
    result = v3;
    ExpOriginalImageVersion = v3;
  }
  return result;
}
