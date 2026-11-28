/*
 * XREFs of IppMfeSetTimeOut @ 0x14001F238
 * Callers:
 *     IppCompartmentSetTimeout @ 0x14001EDD0 (IppCompartmentSetTimeout.c)
 * Callees:
 *     TtFireTimerEx @ 0x14001D3D0 (TtFireTimerEx.c)
 *     TtInitializeTimer @ 0x14001D5A0 (TtInitializeTimer.c)
 *     IppDereferenceMfe @ 0x1400D8E7C (IppDereferenceMfe.c)
 *     IppRemoveMfeUnderLock @ 0x1401562F4 (IppRemoveMfeUnderLock.c)
 *     IppNotifyMfeChange @ 0x140196194 (IppNotifyMfeChange.c)
 */

void __fastcall IppMfeSetTimeOut(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  int v5; // r14d
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 ***v9; // rdi
  _QWORD *v10; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // [rsp+40h] [rbp-19h] BYREF
  __int64 **v14; // [rsp+48h] [rbp-11h]
  __int128 v15; // [rsp+50h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a1 + 808);
  v14 = &v13;
  v5 = 0;
  v13 = (__int64 *)&v13;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = 0LL;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16), &LockHandle);
  while ( *(_DWORD *)(v2 + 24) )
    ;
  v6 = TtFireTimerEx(*(_QWORD *)(v2 + 32), a2, &v15);
  while ( 1 )
  {
    v7 = v15;
    if ( (__int128 *)v15 == &v15 )
      break;
    if ( *(__int128 **)(v15 + 8) != &v15 )
      goto LABEL_13;
    v8 = *(_QWORD *)v15;
    if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != (_QWORD)v15 )
      goto LABEL_13;
    *(_QWORD *)&v15 = *(_QWORD *)v15;
    *(_QWORD *)(v8 + 8) = &v15;
    v9 = (__int64 ***)(v7 - 64);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v7 - 48)) <= 1 )
      __fastfail(0xEu);
    TtInitializeTimer(v7);
    IppRemoveMfeUnderLock(v7 - 64);
    v10 = v14;
    if ( *v14 != (__int64 *)&v13 )
LABEL_13:
      __fastfail(3u);
    *(_QWORD *)(v7 - 56) = v14;
    *v9 = &v13;
    ++v5;
    *v10 = v9;
    v14 = (__int64 **)(v7 - 64);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( v5 )
  {
    IppNotifyMfeChange(a1, 1, 0, 0);
    while ( 1 )
    {
      v11 = v13;
      if ( v13 == (__int64 *)&v13 )
        break;
      if ( (__int64 **)v13[1] != &v13 )
        goto LABEL_13;
      v12 = (__int64 *)*v13;
      if ( *(__int64 **)(*v13 + 8) != v13 )
        goto LABEL_13;
      v13 = (__int64 *)*v13;
      v12[1] = (__int64)&v13;
      v11[1] = (__int64)v11;
      *v11 = (__int64)v11;
      IppDereferenceMfe();
    }
  }
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 22884LL) += v6;
    IppTimerProtocolTimersProcessed += v6;
  }
}
