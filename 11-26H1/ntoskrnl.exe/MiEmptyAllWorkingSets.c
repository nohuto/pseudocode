/*
 * XREFs of MiEmptyAllWorkingSets
 * Callers:
 *     MiFlushAllFilesystemPages
 *     MiMirrorBrownPhasePartition
 *     MmEmptyAllWorkingSets
 *     MmPerformMemoryListCommand
 * Callees:
 *     MiWalkAllWorkingSets
 */

void __fastcall MiEmptyAllWorkingSets(__int64 a1)
{
  _DWORD v1[3]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v2; // [rsp+2Ch] [rbp-1Ch]
  int v3; // [rsp+3Ch] [rbp-Ch]

  if ( byte_140E3699C )
  {
    v3 = 0;
    v1[0] = 2;
    v2 = 0LL;
    v1[1] = 8;
    v1[2] = 6;
    MiWalkAllWorkingSets(a1, v1);
  }
}
