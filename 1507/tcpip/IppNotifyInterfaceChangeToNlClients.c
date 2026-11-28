/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1C0089C84
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C007FD10 (IpFlcDeleteInterface.c)
 *     IpFlcAddInterface @ 0x1C0089430 (IpFlcAddInterface.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0089AA0 (IppNotifyInterfaceChangeAtPassive.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A2740 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpFlcPnpEvent @ 0x1C00A4A10 (IpFlcPnpEvent.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppQueryInterface @ 0x1C0089E54 (IppQueryInterface.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C00A33E0 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 a1, int a2)
{
  _DWORD *v2; // rbx
  __int64 v4; // rdi
  KIRQL v5; // si
  _QWORD *i; // r14
  _QWORD *v7; // rbx
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  signed __int32 v10; // eax
  void (__fastcall *v11)(_QWORD *, _DWORD *, __int64); // rax
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD *, _DWORD *); // rax
  void (__fastcall *v14)(_QWORD *); // rax
  _QWORD v15[2]; // [rsp+20h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v17[10]; // [rsp+48h] [rbp-28h] BYREF

  v2 = *(_DWORD **)a1;
  v4 = *(_QWORD *)(*(_QWORD *)a1 + 120LL);
  memset(v17, 0, sizeof(v17));
  if ( *v2 == 1 )
  {
    IppQueryInterface(a1, v17);
    v5 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v4 + 456));
    for ( i = *(_QWORD **)(v4 + 472); i != (_QWORD *)(v4 + 472); i = (_QWORD *)*i )
    {
      v7 = i - 2;
      v8 = *(i - 2);
      v9 = (unsigned __int64)*(unsigned __int16 *)(i[3] + 4LL) << 6;
      while ( 1 )
      {
        v10 = *(_DWORD *)(v9 + v8 + 540);
        if ( (v10 & 1) != 0 )
          break;
        if ( v10 == _InterlockedCompareExchange((volatile signed __int32 *)(v9 + v8 + 540), v10 + 2, v10) )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
          KeLowerIrql(v5);
          v15[0] = v7[4];
          v15[1] = a1;
          if ( !a2 )
          {
            v11 = *(void (__fastcall **)(_QWORD *, _DWORD *, __int64))(v7[5] + 64LL);
            if ( v11 )
            {
              v12 = 0LL;
              goto LABEL_9;
            }
            goto LABEL_10;
          }
          if ( a2 == 1 )
          {
            v13 = *(void (__fastcall **)(_QWORD *, _DWORD *))(v7[5] + 40LL);
            if ( v13 )
              v13(v15, v17);
            goto LABEL_10;
          }
          if ( a2 == 2 )
          {
            v14 = *(void (__fastcall **)(_QWORD *))(v7[5] + 48LL);
          }
          else
          {
            if ( a2 != 3 )
            {
              if ( a2 == 4 )
              {
                v11 = *(void (__fastcall **)(_QWORD *, _DWORD *, __int64))(v7[5] + 64LL);
                if ( !v11 )
                  goto LABEL_10;
                v12 = 1LL;
              }
              else
              {
                if ( a2 != 5 )
                  goto LABEL_10;
                v11 = *(void (__fastcall **)(_QWORD *, _DWORD *, __int64))(v7[5] + 64LL);
                if ( !v11 )
                  goto LABEL_10;
                v12 = 2LL;
              }
LABEL_9:
              v11(v15, v17, v12);
LABEL_10:
              v5 = KfRaiseIrql(2u);
              _InterlockedIncrement((volatile signed __int32 *)(v4 + 464));
              if ( !KeTestSpinLock((PKSPIN_LOCK)(v4 + 456)) )
              {
                _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
                KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 456), &LockHandle);
                _InterlockedIncrement((volatile signed __int32 *)(v4 + 464));
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              }
              if ( _InterlockedExchangeAdd(
                     (volatile signed __int32 *)(((unsigned __int64)*(unsigned __int16 *)(v7[5] + 4LL) << 6) + *v7 + 540),
                     0xFFFFFFFE) == 3 )
              {
                if ( KeGetCurrentIrql() )
                  IoQueueWorkItem((PIO_WORKITEM)v7[8], IppDetachNlClientCompleteWorkerRoutine, DelayedWorkQueue, i - 2);
                else
                  IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, i - 2);
              }
              break;
            }
            v14 = *(void (__fastcall **)(_QWORD *))(v7[5] + 56LL);
          }
          if ( v14 )
            v14(v15);
          goto LABEL_10;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 464));
    KeLowerIrql(v5);
  }
}
