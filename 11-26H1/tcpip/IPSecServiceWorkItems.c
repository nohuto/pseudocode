/*
 * XREFs of IPSecServiceWorkItems @ 0x140281EF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireSpinLock @ 0x1400BC354 (WfpAcquireSpinLock.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecServiceWorkItems(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edi
  _QWORD *v4; // rax
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  PVOID v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0LL;
  v7 = 0LL;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  while ( 1 )
  {
    WfpAcquireSpinLock(&qword_1402302C0, &LockHandle);
    if ( (__int64 *)qword_1402302C8 == &qword_1402302C8 )
    {
      v3 = 1;
      HIDWORD(qword_1402302D8) = 0;
    }
    else
    {
      v2 = (PVOID)qword_1402302D0;
      if ( *(__int64 **)qword_1402302D0 != &qword_1402302C8
        || (v4 = *(_QWORD **)(qword_1402302D0 + 8), *v4 != qword_1402302D0) )
      {
        __fastfail(3u);
      }
      qword_1402302D0 = *(_QWORD *)(qword_1402302D0 + 8);
      *v4 = &qword_1402302C8;
      LODWORD(qword_1402302D8) = qword_1402302D8 - 1;
      v7 = v2;
    }
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v3 )
      break;
    (*((void (__fastcall **)(_QWORD))v2 + 2))(*((_QWORD *)v2 + 3));
    WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, &v7);
    _InterlockedDecrement(&dword_140230104);
    v2 = v7;
  }
}
