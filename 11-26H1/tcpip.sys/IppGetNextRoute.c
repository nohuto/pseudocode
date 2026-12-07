/*
 * XREFs of IppGetNextRoute
 * Callers:
 *     IpGetAllRouteParameters
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses
 * Callees:
 *     memcmp
 */

__int64 __fastcall IppGetNextRoute(__int64 a1, __int64 a2, int a3, _QWORD *a4, void *Buf1)
{
  KIRQL v8; // al
  unsigned int LockArray_high; // r12d
  volatile signed __int32 *v10; // rbx
  _QWORD *v11; // rsi
  __int64 v12; // r13
  _QWORD *v13; // rbx
  const void *v14; // r14
  __int64 v15; // rbx
  signed __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-90h]
  __int128 v20; // [rsp+40h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  __int128 v22; // [rsp+68h] [rbp-50h] BYREF
  __int64 v23; // [rsp+78h] [rbp-40h]
  KIRQL v24; // [rsp+C0h] [rbp+8h]
  int v25; // [rsp+C8h] [rbp+10h] BYREF
  int v26; // [rsp+D0h] [rbp+18h] BYREF

  v26 = a3;
  v25 = 2;
  v20 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v24 = v8;
  v10 = (volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 264)) << 6) + a1 + 320);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(v10);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 256)) )
  {
    _InterlockedDecrement(v10);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 256), &LockHandle);
    _InterlockedIncrement(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !a2
    || (unsigned int)PtGetExactMatch(*(_QWORD *)(a1 + 576), a2, (unsigned __int16)v26, (__int64)&v22, (__int64)&v20) )
  {
    goto LABEL_9;
  }
  v11 = (_QWORD *)v20;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = (_QWORD *)v20;
  v14 = Buf1;
  while ( a4 && *a4 != *(_QWORD *)(v13[7] + 16LL)
       || v14 && memcmp(v14, v13 + 24, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL)) )
  {
    v13 = (_QWORD *)(v13[1] - 8LL);
    if ( v13 == v11 )
    {
      goto LABEL_9;
    }
  }
  if ( !v13 || (v17 = v13[1], (_QWORD *)v17 == v11 + 1) )
  {
LABEL_9:
    LOWORD(v19) = 0;
    PtEnumOverTable(*(_QWORD *)(a1 + 576), a2, (__int64)&v26, 0LL, 0LL, v19, (__int64)&v25, (__int64)&v20);
    if ( v25 )
    {
      if ( v25 != 1 )
      {
        if ( a2 )
        {
          v15 = *((_QWORD *)&v20 + 1);
LABEL_13:
          v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 32), 1uLL);
          goto LABEL_19;
        }
LABEL_23:
        v15 = v20;
        goto LABEL_13;
      }
      if ( !a2 )
      {
        goto LABEL_23;
      }
    }
    v15 = 0LL;
    goto LABEL_20;
  }
  v15 = v17 - 8;
  v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 1uLL);
LABEL_19:
  if ( v16 + 1 <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 264)) << 6)
                                                  + a1
                                                  + 320));
  KeLowerIrql(v24);
  return v15;
}
