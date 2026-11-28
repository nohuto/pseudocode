/*
 * XREFs of IppGetNextRoute @ 0x1400C9B80
 * Callers:
 *     IpGetAllRouteParameters @ 0x140145A40 (IpGetAllRouteParameters.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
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
  __int128 v19; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  __int128 v21; // [rsp+68h] [rbp-50h] BYREF
  __int64 v22; // [rsp+78h] [rbp-40h]
  KIRQL v23; // [rsp+C0h] [rbp+8h]
  int v24; // [rsp+C8h] [rbp+10h] BYREF
  int v25; // [rsp+D0h] [rbp+18h] BYREF

  v25 = a3;
  v24 = 2;
  v19 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v8 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v23 = v8;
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
  if ( !a2 || (unsigned int)PtGetExactMatch(*(_QWORD *)(a1 + 576), a2, (unsigned __int16)v25, &v21, &v19) )
    goto LABEL_9;
  v11 = (_QWORD *)v19;
  v12 = *(_QWORD *)(a1 + 40);
  v13 = (_QWORD *)v19;
  v14 = Buf1;
  while ( a4 && *a4 != *(_QWORD *)(v13[7] + 16LL)
       || v14 && memcmp(v14, v13 + 24, *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL)) )
  {
    v13 = (_QWORD *)(v13[1] - 8LL);
    if ( v13 == v11 )
      goto LABEL_9;
  }
  if ( !v13 || (v17 = v13[1], (_QWORD *)v17 == v11 + 1) )
  {
LABEL_9:
    PtEnumOverTable(*(_QWORD *)(a1 + 576), a2, &v25, 0LL, 0LL, 0, &v24, &v19);
    if ( v24 )
    {
      if ( v24 != 1 )
      {
        if ( a2 )
        {
          v15 = *((_QWORD *)&v19 + 1);
LABEL_13:
          v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 32), 1uLL);
          goto LABEL_19;
        }
LABEL_23:
        v15 = v19;
        goto LABEL_13;
      }
      if ( !a2 )
        goto LABEL_23;
    }
    v15 = 0LL;
    goto LABEL_20;
  }
  v15 = v17 - 8;
  v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 24), 1uLL);
LABEL_19:
  if ( v16 + 1 <= 1 )
    __fastfail(0xEu);
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)(((unsigned __int64)(LockArray_high & *(_DWORD *)(a1 + 264)) << 6)
                                                  + a1
                                                  + 320));
  KeLowerIrql(v23);
  return v15;
}
