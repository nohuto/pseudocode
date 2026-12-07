/*
 * XREFs of MiUpdateMirrorBitmaps
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiAddPartitionHugeRange
 *     MiInitializeMirroring
 *     MmDuplicateMemory
 * Callees:
 *     MiActOnMirrorBitmap
 *     MiSplitMirrorBitMap
 */

__int64 __fastcall MiUpdateMirrorBitmaps(int a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int i; // esi
  int j; // esi

  v3 = a1;
  if ( !a3 || dword_140E2F0F8[a1] )
  {
    if ( dword_140E2F0F8[a1] != 2 )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( !(unsigned int)MiActOnMirrorBitmap(v3, i, 0) )
        {
LABEL_13:
          dword_140E2F0F8[v3] = 1;
          return 0LL;
        }
      }
    }
    if ( a3 )
    {
      for ( j = 0; j < 2; ++j )
      {
        if ( !(unsigned int)MiSplitMirrorBitMap((unsigned __int64 *)&unk_140E2F0B8 + 4 * v3 + 2 * j, a2, a3) )
        {
          goto LABEL_13;
        }
      }
    }
    dword_140E2F0F8[v3] = 2;
  }
  return 1LL;
}
