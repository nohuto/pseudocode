/*
 * XREFs of ExpNodeCreateSystemThread
 * Callers:
 *     ExpCreateWorkerThread
 *     ExpPartitionCreateSystemThread
 * Callees:
 *     KeQueryNodeActiveAffinity
 *     KeSelectIdealProcessor
 *     PsCreateSystemThreadEx
 */

__int64 __fastcall ExpNodeCreateSystemThread(
        USHORT *a1,
        int a2,
        __int64 a3,
        ULONG_PTR a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _WORD *a8,
        __int64 a9)
{
  USHORT v9; // cx
  _GROUP_AFFINITY Affinity; // [rsp+50h] [rbp-18h] BYREF
  int v13; // [rsp+78h] [rbp+10h] BYREF

  v13 = a2;
  v9 = *a1;
  Affinity = 0LL;
  KeQueryNodeActiveAffinity(v9, &Affinity, 0LL);
  v13 = (unsigned __int16)KeSelectIdealProcessor((__int64)&Affinity, a8, 0LL, 0);
  return PsCreateSystemThreadEx(a9, 0x1FFFFF, 0LL, a4, 0LL, a6, a7, (__int128 *)&Affinity, &v13);
}
