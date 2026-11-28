/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1400234D0
 * Callers:
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 * Callees:
 *     <none>
 */

void __fastcall FsLibUninitializeRangeLock(_QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rsi
  _QWORD *v4; // rsi
  void *v5; // rdx
  void *v6; // rdx

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (_QWORD *)v1[2];
    while ( v3 )
    {
      v5 = v3;
      v3 = (_QWORD *)*v3;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v5);
    }
    v4 = (_QWORD *)v1[1];
    v1[2] = 0LL;
    while ( v4 )
    {
      v6 = v4;
      v4 = (_QWORD *)*v4;
      ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v6);
    }
    v1[1] = 0LL;
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, v1);
    *a1 = 0LL;
  }
}
