/*
 * XREFs of Amd64InitializeUncoreProfiling
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     Amd64InitializeCacheStatus
 *     Amd64InitializeDataFabricStatus
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void Amd64InitializeUncoreProfiling()
{
  char v5; // di
  __int64 v6; // rbx
  ULONG ActiveProcessorCount; // esi
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-48h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+40h] [rbp-28h] BYREF

  _RAX = 0x80000000LL;
  __asm { cpuid }
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (unsigned int)_RAX >= 0x8000001E && (Amd64PerfFeatures & 6) != 0 )
  {
    v5 = 0;
    v6 = 0LL;
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    if ( ActiveProcessorCount )
    {
      do
      {
        *(_DWORD *)Affinity.Reserved = 0;
        Affinity.Reserved[2] = 0;
        v8 = *((_DWORD *)KiGlobalState + v6);
        *(_DWORD *)&Affinity.Group = (unsigned __int16)(v8 >> 6);
        Affinity.Mask = 1LL << v8;
        if ( v5 )
        {
          KeSetSystemGroupAffinityThread(&Affinity, 0LL);
        }
        else
        {
          KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
          v5 = 1;
        }
        if ( (Amd64PerfFeatures & 2) != 0 )
        {
          Amd64InitializeDataFabricStatus(v10, v9);
        }
        if ( (Amd64PerfFeatures & 4) != 0 )
        {
          Amd64InitializeCacheStatus(v10, v9, v11, v12);
        }
        v6 = (unsigned int)(v6 + 1);
      }
      while ( (unsigned int)v6 < ActiveProcessorCount );
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
  }
}
