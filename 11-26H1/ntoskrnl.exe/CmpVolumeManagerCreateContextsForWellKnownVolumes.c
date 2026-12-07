/*
 * XREFs of CmpVolumeManagerCreateContextsForWellKnownVolumes
 * Callers:
 *     CmInitSystem2
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpInitializeThreadInfo
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeContextUnlockExclusive
 *     CmpVolumeManagerGetContextForFilePath
 */

_KAFFINITY_EX *CmpVolumeManagerCreateContextsForWellKnownVolumes()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdx
  struct _KLOCK_ENTRIES *v5; // r9
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v7);
  v2 = 0;
  if ( CmpWellKnownVolumeList )
  {
    do
    {
      v3 = 2LL * v2;
      if ( (int)CmpVolumeManagerGetContextForFilePath(
                  v0,
                  (UNICODE_STRING *)(&CmpWellKnownVolumeList)[v3],
                  v1,
                  &(&CmpWellKnownVolumeList)[v3 + 1]) >= 0 )
      {
        CmpVolumeContextLockExclusive((__int64)(&CmpWellKnownVolumeList)[v3 + 1], v4, v1, v5);
        *((_DWORD *)(&CmpWellKnownVolumeList)[v3 + 1] + 16) = 2;
        CmpVolumeContextUnlockExclusive((__int64)(&CmpWellKnownVolumeList)[v3 + 1]);
      }
      ++v2;
    }
    while ( (&CmpWellKnownVolumeList)[2 * v2] );
  }
  return CmCleanupThreadInfo((_KAFFINITY_EX **)&v7);
}
