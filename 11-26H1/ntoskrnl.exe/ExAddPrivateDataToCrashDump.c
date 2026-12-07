/*
 * XREFs of ExAddPrivateDataToCrashDump
 * Callers:
 *     IopAddLiveDumpPagesToPartialKernelDump
 *     IopLiveDumpAddPoolTrackTables
 * Callees:
 *     MiAddRangeToCrashDump
 */

__int64 __fastcall ExAddPrivateDataToCrashDump(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  int v5; // eax

  v1 = 0;
  v3 = 0LL;
  do
  {
    v4 = (unsigned __int64)*(&ExPoolTagTables + v3);
    if ( v4 )
    {
      v5 = MiAddRangeToCrashDump(a1, v4, 80 * PoolTrackTableSize, 0);
      if ( v5 < 0 )
      {
        v1 = v5;
        if ( v5 == -1073741789 )
        {
          break;
        }
      }
    }
    v3 = (unsigned int)(v3 + 1);
  }
  while ( (unsigned int)v3 < 0x800 );
  return v1;
}
