/*
 * XREFs of LfsFlushToLsnPriv @ 0x1C00F2FA0
 * Callers:
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     LfsFlushToLsn @ 0x1C00F2E20 (LfsFlushToLsn.c)
 *     LfsWriteLfsRestart @ 0x1C00F451C (LfsWriteLfsRestart.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C00F479C (LfsPrepareLfcbForLogRecord.c)
 * Callees:
 *     LfsReleaseLfcb @ 0x1C0011BEC (LfsReleaseLfcb.c)
 *     LfsFlushLfcbOnNewStack @ 0x1C001B300 (LfsFlushLfcbOnNewStack.c)
 */

void __fastcall LfsFlushToLsnPriv(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  KPRIORITY v9; // esi
  BOOLEAN IsResourceAcquiredExclusiveLite; // r12
  __int64 v11; // rcx
  bool v12; // cc
  __int64 v13; // rcx
  char v14; // r14
  _QWORD *i; // rcx
  _QWORD *v16; // rax
  struct _ERESOURCE *v17; // rcx
  _QWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+A8h] [rbp+38h]
  KPRIORITY v22; // [rsp+B0h] [rbp+40h]

  v21 = a2;
  if ( !a3 )
  {
    v7 = a2;
    if ( a2 > **(_QWORD **)(a1 + 200) )
      v7 = **(_QWORD **)(a1 + 200);
    v21 = v7;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v8 = *(struct _ERESOURCE **)(a1 + 456);
  v20 = v21;
  v9 = v22;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(v8);
  while ( 1 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( a3 )
      v11 = *(_QWORD *)(a1 + 288);
    else
      v11 = *(_QWORD *)(a1 + 280);
    v12 = v21 <= v11;
    v13 = *(_QWORD *)(a1 + 456);
    if ( v12 )
    {
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v13 + 120));
      return;
    }
    if ( *(_DWORD *)(v13 + 176) )
    {
      v14 = 0;
      for ( i = *(_QWORD **)(a1 + 472); i != (_QWORD *)(a1 + 472) && i[5] <= v21; i = (_QWORD *)*i )
        ;
      v16 = (_QWORD *)i[1];
      v18[0] = i;
      v18[1] = v16;
      if ( (_QWORD *)*v16 != i )
        __fastfail(3u);
      *v16 = v18;
      i[1] = v18;
    }
    else
    {
      *(_DWORD *)(v13 + 176) = 1;
      v14 = 1;
      *(_QWORD *)(a1 + 504) = KeGetCurrentThread();
      v9 = KeSetPriorityThread(KeGetCurrentThread(), 16);
      PsEnterPriorityRegion();
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    if ( v14 )
      break;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 464));
    LfsReleaseLfcb(a1);
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v17 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v17, 1u);
    else
      ExAcquireResourceSharedLite(v17, 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 464));
  }
  LfsFlushLfcbOnNewStack(a1, v21, a3, a4);
  PsLeavePriorityRegion();
  if ( v9 != 16 )
    KeSetPriorityThread(KeGetCurrentThread(), v9);
}
