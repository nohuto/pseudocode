/*
 * XREFs of PciDestroyHotPlugController @ 0x14001EE90
 * Callers:
 *     ExpressDestroyVirtualBridge @ 0x140032C04 (ExpressDestroyVirtualBridge.c)
 * Callees:
 *     PciDebugDumpHotPlugAction @ 0x140014AB0 (PciDebugDumpHotPlugAction.c)
 *     PciDebugDumpHotPlugEvent @ 0x140015768 (PciDebugDumpHotPlugEvent.c)
 */

void __fastcall PciDestroyHotPlugController(__int64 *a1)
{
  __int64 v1; // rdi
  KIRQL v3; // al
  unsigned int i; // ebx
  unsigned int j; // esi
  __int64 v6; // rbp
  _QWORD **v7; // r14
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD **v10; // rsi
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-30h] BYREF

  v1 = *a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v13, 0, sizeof(v13));
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 168));
  *(_BYTE *)(v1 + 176) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 168), v3);
  for ( i = 0; i < *(_DWORD *)(v1 + 240); ++i )
    KeCancelTimer((PKTIMER)(v1 + 272LL * i + 320));
  KeCancelTimer((PKTIMER)(v1 + 40));
  KeFlushQueuedDpcs();
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 24), &LockHandle);
  for ( j = 0; j < *(_DWORD *)(v1 + 240); ++j )
  {
    v6 = 272LL * j;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + v1 + 304), &v13);
    v7 = (_QWORD **)(v6 + v1 + 288);
    while ( 1 )
    {
      v8 = *v7;
      if ( *v7 == v7 )
        break;
      if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_15:
        __fastfail(3u);
      *v7 = v9;
      v9[1] = v7;
      PciDebugDumpHotPlugEvent(v6 + v1 + 248, (size_t)v8, "FlushSlotEvent");
      ExFreePoolWithTag(v8, 0x42696350u);
    }
    KeReleaseInStackQueuedSpinLock(&v13);
  }
  v10 = (_QWORD **)(v1 + 8);
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == v10 )
      break;
    if ( (_QWORD **)v11[1] != v10 )
      goto LABEL_15;
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      goto LABEL_15;
    *v10 = v12;
    v12[1] = v10;
    PciDebugDumpHotPlugAction((__int64)v11, "FlushHotplugAction");
    ExFreePoolWithTag(v11, 0x42696350u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag((PVOID)v1, 0x42696350u);
  *a1 = 0LL;
}
