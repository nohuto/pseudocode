/*
 * XREFs of MiHotAddHugeRange
 * Callers:
 *     MiCreatePartitionPages
 *     MiRemovePhysicalMemory
 * Callees:
 *     MiAddPartitionHugeRange
 *     MiInitializeHugePfnDatabase
 */

__int64 __fastcall MiHotAddHugeRange(unsigned __int16 *a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+3Ch] [rbp-3Ch]
  __int64 v14; // [rsp+40h] [rbp-38h]
  __int64 v15; // [rsp+48h] [rbp-30h]

  v10 = 0LL;
  v11 = 0LL;
  v13 = 0;
  if ( !(unsigned int)MiInitializeHugePfnDatabase() )
  {
    return 3221225626LL;
  }
  v14 = a2;
  v15 = a3;
  v12 = 38;
  return MiAddPartitionHugeRange(a1, (__int64)&v10, a4, a5);
}
