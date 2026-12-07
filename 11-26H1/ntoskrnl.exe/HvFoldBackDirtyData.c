/*
 * XREFs of HvFoldBackDirtyData
 * Callers:
 *     CmpFlushHive
 * Callees:
 *     HvFreeDirtyData
 *     HvLockHiveWriter
 *     HvMarkDirtyForFlush
 *     HvUnlockHiveWriter
 */

void __fastcall HvFoldBackDirtyData(ULONG_PTR a1)
{
  unsigned int v2; // esi
  unsigned int i; // edi

  if ( *(_QWORD *)(a1 + 1696) )
  {
    v2 = *(_DWORD *)(a1 + 1688);
    HvLockHiveWriter(a1);
    for ( i = 0; i < v2; ++i )
    {
      if ( _bittest64(*(const signed __int64 **)(a1 + 1696), i) == 1 )
      {
        HvMarkDirtyForFlush(a1, (i << 9) | 8, 1);
      }
    }
    HvUnlockHiveWriter(a1);
  }
  HvFreeDirtyData(a1);
}
