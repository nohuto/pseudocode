/*
 * XREFs of IppNotifyInterfaceChangeToNlClients @ 0x1400B4D18
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x1400B3560 (IppNotifyInterfaceChangeAtPassive.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1400CE490 (IppCleanupInterfaceWorkerRoutine.c)
 *     IpFlcDeleteInterface @ 0x1400CE920 (IpFlcDeleteInterface.c)
 *     IpFlcPnpEvent @ 0x14011C730 (IpFlcPnpEvent.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     IppQueryInterface @ 0x1400B37D0 (IppQueryInterface.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall IppNotifyInterfaceChangeToNlClients(__int64 *a1, int a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  KIRQL v7; // di
  void (__fastcall *v8)(__int128 *, _OWORD *, __int64); // rax
  __int64 v9; // r8
  void (__fastcall *v10)(__int128 *); // rax
  void (__fastcall *v11)(__int128 *, _OWORD *); // rax
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v13[3]; // [rsp+30h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+48h] BYREF

  v2 = *a1;
  NewIrql = 0;
  v5 = *(_QWORD *)(v2 + 40);
  v12 = 0LL;
  memset(v13, 0, sizeof(v13));
  IppQueryInterface((__int64)a1, (__int64)v13);
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 464), &NewIrql);
  v6 = *(_QWORD **)(v5 + 480);
  v7 = NewIrql;
  while ( v6 != (_QWORD *)(v5 + 480) )
  {
    if ( !(unsigned __int8)RoReferenceEx(*(v6 - 2) + 556LL + 72LL * *(unsigned __int16 *)(v6[3] + 4LL)) )
      goto LABEL_9;
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
    KeLowerIrql(v7);
    *(_QWORD *)&v12 = v6[2];
    *((_QWORD *)&v12 + 1) = a1;
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          v11 = *(void (__fastcall **)(__int128 *, _OWORD *))(v6[3] + 40LL);
          if ( v11 )
            v11(&v12, v13);
          goto LABEL_8;
        case 2:
          v10 = *(void (__fastcall **)(__int128 *))(v6[3] + 48LL);
LABEL_15:
          if ( v10 )
            v10(&v12);
          goto LABEL_8;
        case 3:
          v10 = *(void (__fastcall **)(__int128 *))(v6[3] + 56LL);
          goto LABEL_15;
        case 4:
          v8 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(v6[3] + 64LL);
          if ( !v8 )
            goto LABEL_8;
          v9 = 1LL;
          break;
        case 5:
          v8 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(v6[3] + 64LL);
          if ( !v8 )
            goto LABEL_8;
          v9 = 2LL;
          break;
        default:
          goto LABEL_8;
      }
      goto LABEL_7;
    }
    v8 = *(void (__fastcall **)(__int128 *, _OWORD *, __int64))(v6[3] + 64LL);
    if ( v8 )
    {
      v9 = 0LL;
LABEL_7:
      v8(&v12, v13, v9);
    }
LABEL_8:
    v7 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 464));
    IppDereferenceNlClient((PIO_WORKITEM *)v6 - 2);
LABEL_9:
    v6 = (_QWORD *)*v6;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 472));
  KeLowerIrql(v7);
}
