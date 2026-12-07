/*
 * XREFs of MmReserveViewInSystemCache
 * Callers:
 *     CcBuildUpHighPriorityMappings
 *     CcInitializePartitionVacbs
 * Callees:
 *     MiObtainSystemCacheView
 */

unsigned __int64 __fastcall MmReserveViewInSystemCache(__int64 *a1)
{
  unsigned __int64 result; // rax

  result = MiObtainSystemCacheView(*a1);
  if ( !result )
  {
    ++dword_140E37C60;
  }
  return result;
}
