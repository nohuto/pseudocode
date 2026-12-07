/*
 * XREFs of MiMakePartitionCacheMemory
 * Callers:
 *     MmManagePartitionUpdateAttributes
 * Callees:
 *     KeGenericCallDpcEx
 *     MiIsPartitionEligibleForCaching
 */

__int64 __fastcall MiMakePartitionCacheMemory(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  result = MiIsPartitionEligibleForCaching(a1);
  if ( (int)result >= 0 && (_DWORD)result != 255 )
  {
    *(_QWORD *)&v3 = v2;
    KeGenericCallDpcEx((__int64)MiUpdatePartitionCacheMemoryDpc, (__int64)&v3);
    return HIDWORD(v3);
  }
  return result;
}
