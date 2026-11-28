/*
 * XREFs of IppSetDhcpOperationalStatus @ 0x140189EC0
 * Callers:
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppSetSubInterfaceLinkStatusUnderLock @ 0x140022AE0 (IppSetSubInterfaceLinkStatusUnderLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 *     IppResetAutoConfiguredSettings @ 0x1400CC2BC (IppResetAutoConfiguredSettings.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppSetDhcpOperationalStatus(__int64 a1, char a2)
{
  _QWORD *v4; // r14
  _QWORD *v5; // rbx
  char v6; // si
  _QWORD *v7; // rdi
  _QWORD *i; // [rsp+20h] [rbp-79h]
  __int128 v9; // [rsp+28h] [rbp-71h] BYREF
  __int64 v10; // [rsp+38h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+58h] [rbp-41h] BYREF
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+70h] [rbp-29h] BYREF
  _OWORD v14[2]; // [rsp+88h] [rbp-11h] BYREF

  v10 = 0LL;
  memset(&v13, 0, sizeof(v13));
  memset(&v12, 0, sizeof(v12));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v14, 0, sizeof(v14));
  v9 = 0LL;
  RtlAcquireWriteLock(a1 + 19896, &v13);
  if ( *(_BYTE *)(a1 + 19716) != a2 )
  {
    v4 = (_QWORD *)(a1 + 19912);
    *(_BYTE *)(a1 + 19716) = a2;
    v5 = *(_QWORD **)(a1 + 19912);
    v6 = 0;
    for ( i = v4; v5 != v4; v5 = (_QWORD *)*v5 )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(v5 + 27), &v12);
      RtlAcquireWriteLockAtDpcLevel((__int64)(v5 + 17), &LockHandle);
      v7 = (_QWORD *)v5[24];
      if ( v7 != v5 + 24 )
      {
        do
        {
          if ( a2 )
          {
            if ( IppSetSubInterfaceLinkStatusUnderLock((__int64)(v7 - 9), 1LL, 0) )
              v6 = 1;
          }
          else
          {
            *(_QWORD *)&v9 = *(v7 - 5);
            *((_QWORD *)&v9 + 1) = v14;
            LODWORD(v10) = 32;
            if ( (*(int (__fastcall **)(__int128 *))(*(_QWORD *)(*(v5 - 5) + 24LL) + 24LL))(&v9) >= 0
              && IppSetSubInterfaceLinkStatusUnderLock((__int64)(v7 - 9), LODWORD(v14[0]), SDWORD1(v14[0])) )
            {
              v6 = 1;
            }
          }
          v7 = (_QWORD *)*v7;
        }
        while ( v7 != v5 + 24 );
        v4 = i;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( v6 )
        IppResetAutoConfiguredSettings((__int64)(v5 - 20), 8LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v12);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v13);
}
