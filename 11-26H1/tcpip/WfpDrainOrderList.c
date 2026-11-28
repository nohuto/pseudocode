/*
 * XREFs of WfpDrainOrderList @ 0x140170F24
 * Callers:
 *     WfpCompleteOrderEntry @ 0x140170D5C (WfpCompleteOrderEntry.c)
 *     WfpDerefOrderEntry @ 0x140170E88 (WfpDerefOrderEntry.c)
 * Callees:
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     WfpReleaseSmallWriteLock @ 0x140093674 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpDerefOrderEntry @ 0x140170E88 (WfpDerefOrderEntry.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void WfpDrainOrderList()
{
  __int64 v0; // rcx
  __int64 v1; // rbx
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rax
  int v4; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_140233F58, &LockHandle);
    v1 = qword_140233F48;
    if ( (__int64 *)qword_140233F48 == &qword_140233F48 || !*(_DWORD *)(qword_140233F48 + 36) )
    {
      v1 = 0LL;
    }
    else
    {
      if ( *(__int64 **)(qword_140233F48 + 8) != &qword_140233F48
        || (v2 = *(_QWORD *)qword_140233F48, *(_QWORD *)(*(_QWORD *)qword_140233F48 + 8LL) != qword_140233F48) )
      {
        __fastfail(3u);
      }
      qword_140233F48 = *(_QWORD *)qword_140233F48;
      *(_QWORD *)(v2 + 8) = &qword_140233F48;
      *(_DWORD *)(v1 + 44) = 0;
    }
    WfpReleaseSmallWriteLock(v0, &LockHandle);
    if ( !v1 )
      break;
    v3 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 48);
    if ( v3 )
    {
      v3(*(unsigned int *)(v1 + 32), *(_QWORD *)(v1 + 16), *(_QWORD *)(v1 + 56));
    }
    else if ( !*(_DWORD *)(v1 + 32) )
    {
      IppInspectInjectReceiveEx(*(_DWORD *)(v1 + 24), 1, *(_DWORD *)(v1 + 28), 0, *(_QWORD *)(v1 + 16), 0, v4, 0, 0);
    }
    WfpDerefOrderEntry(v1);
  }
}
