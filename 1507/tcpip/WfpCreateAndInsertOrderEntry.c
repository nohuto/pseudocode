/*
 * XREFs of WfpCreateAndInsertOrderEntry @ 0x1C013CEA8
 * Callers:
 *     WfpQueueRcvPacket @ 0x1C013D6B0 (WfpQueueRcvPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpCreateAndInsertOrderEntry(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  __int64 **v7; // rax
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  v4 = WfpPoolAllocNonPaged(0x40uLL, 0x71707746u, &v10);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, (int)"WfpCreateAndInsertOrderEntry");
  }
  else
  {
    v6 = v10;
    memset(v10, 0, 0x40uLL);
    v6[2] = a1;
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 11) = 1;
    WfpAcquireSpinLock(&qword_1C01C40D8, &v9);
    v7 = (__int64 **)qword_1C01C40D0;
    *v6 = &qword_1C01C40C8;
    v6[1] = v7;
    if ( *v7 != &qword_1C01C40C8 )
      __fastfail(3u);
    *v7 = v6;
    qword_1C01C40D0 = (__int64)v6;
    WfpReleaseSmallWriteLock((__int64)&qword_1C01C40C8, &v9);
    *a2 = v6;
  }
  return v5;
}
