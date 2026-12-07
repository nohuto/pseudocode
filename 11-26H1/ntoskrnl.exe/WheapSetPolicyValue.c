/*
 * XREFs of WheapSetPolicyValue
 * Callers:
 *     WheapScanRegistryForPolicyChanges
 * Callees:
 *     WheaInitializeRegChangeNotify
 *     WheapOpenPolicyRegistryKey
 */

__int64 __fastcall WheapSetPolicyValue(unsigned int a1, unsigned int *a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  __int64 v5; // rcx
  unsigned int *v6; // rdx

  v3 = a1;
  if ( !WheapRegPolicyHandle )
  {
    WheapOpenPolicyRegistryKey();
  }
  if ( _InterlockedCompareExchange(WheapArmRegNotifyFailed, 0, 1) == 1 )
  {
    WheaInitializeRegChangeNotify();
  }
  if ( (unsigned int)v3 >= 0x16 )
  {
    return 3221225485LL;
  }
  v4 = *a2;
  v5 = 32 * v3;
  if ( *a2 < *((_DWORD *)&unk_140E09460 + 8 * v3) || v4 > *(_DWORD *)((char *)&unk_140E09464 + v5) )
  {
    return 3221225485LL;
  }
  _mm_lfence();
  v6 = *(unsigned int **)((char *)&off_140E09458 + v5);
  if ( *v6 != v4 )
  {
    *v6 = v4;
    WheapRegPolicyTableChanged[v3] = 1;
  }
  return 0LL;
}
