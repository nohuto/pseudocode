/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C004C1DC
 * Callers:
 *     FsLibLockRange @ 0x1C001D4B4 (FsLibLockRange.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C004C21C (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  char v4; // cl
  __int64 *v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 24);
  v4 = 1;
  v5 = *(__int64 **)(v2 + 40);
  if ( (v5[2] & 1) != 0 || (a2[2] & 1) != 0 )
  {
    v6 = *v5;
    v7 = *a2;
    if ( *a2 > *v5 )
      goto LABEL_6;
    if ( v6 < a2[3] )
      return 0;
    if ( v7 >= v6 )
    {
LABEL_6:
      if ( v7 < v5[3] )
        return 0;
    }
  }
  return v4;
}
