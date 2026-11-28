/*
 * XREFs of WfpDrainOrderList @ 0x1C013CFF4
 * Callers:
 *     WfpCompleteOrderEntry @ 0x1C013CE3C (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x1C013CF74 (WfpDerefOrderEntry.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0081648 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00A4874 (WfpAcquireSpinLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpDerefOrderEntry @ 0x1C013CF74 (WfpDerefOrderEntry.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 */

void WfpDrainOrderList()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  struct _KLOCK_QUEUE_HANDLE v4; // [rsp+30h] [rbp-28h] BYREF

  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1C01C40D8, &v4);
    v1 = 0LL;
    if ( (__int64 *)qword_1C01C40C8 != &qword_1C01C40C8 && *(_DWORD *)(qword_1C01C40C8 + 36) )
    {
      v1 = qword_1C01C40C8;
      v2 = *(_QWORD *)qword_1C01C40C8;
      if ( *(__int64 **)(qword_1C01C40C8 + 8) != &qword_1C01C40C8 || *(_QWORD *)(v2 + 8) != qword_1C01C40C8 )
        __fastfail(3u);
      qword_1C01C40C8 = *(_QWORD *)qword_1C01C40C8;
      *(_QWORD *)(v2 + 8) = &qword_1C01C40C8;
      *(_DWORD *)(v1 + 44) = 0;
    }
    WfpReleaseSmallWriteLock(v0, &v4);
    if ( !v1 )
      break;
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v1 + 32), *(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 56));
    }
    else if ( !*(_DWORD *)(v1 + 32) )
    {
      IppInspectInjectReceive(*(_DWORD *)(v1 + 24), 1, *(_DWORD *)(v1 + 28), 0, *(_QWORD *)(v1 + 16));
    }
    WfpDerefOrderEntry(v1);
  }
}
