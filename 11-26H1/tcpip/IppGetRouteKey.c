/*
 * XREFs of IppGetRouteKey @ 0x1400836C0
 * Callers:
 *     IppProcessInternetConnectivityFlags @ 0x14003BCB0 (IppProcessInternetConnectivityFlags.c)
 *     IppFillSortingElement @ 0x14008307C (IppFillSortingElement.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1401936E8 (IppIpsFindNextHopWithRestrictions.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1401A66C4 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppGetRouteKey(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // rsi
  KIRQL v6; // al
  __int64 LockArray_high; // r12
  __int64 v8; // rbx
  char v9; // cl
  unsigned int v10; // r14d
  _QWORD *v11; // rbx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rbx
  int v15; // ecx
  int *v16; // rax
  int v17; // ecx
  __int128 v19; // xmm0
  __int128 *v20; // rax
  __int128 v21; // xmm0
  unsigned __int16 v22; // [rsp+40h] [rbp-40h] BYREF
  int *v23; // [rsp+48h] [rbp-38h] BYREF
  int *v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-20h] BYREF
  char v27; // [rsp+C0h] [rbp+40h] BYREF
  char v28; // [rsp+D0h] [rbp+50h] BYREF
  KIRQL v29; // [rsp+D8h] [rbp+58h]

  v5 = **(_QWORD **)(a1 + 56);
  v6 = KfRaiseIrql(2u);
  LODWORD(v2) = *(_DWORD *)(v5 + 264);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v29 = v6;
  v8 = (LockArray_high & v2) << 6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + v8 + 320));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v5 + 256)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + v8 + 320));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 256), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + v8 + 320));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v9 = *(_BYTE *)(a1 + 28);
  v10 = 0;
  v27 = 0;
  v28 = 0;
  v25 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v22 = 0;
  if ( v9 >= 0 )
  {
    v10 = -1073741275;
  }
  else
  {
    v11 = *(_QWORD **)(a1 + 56);
    v12 = *(_QWORD *)(*v11 + 40LL);
    if ( (v9 & 1) == 0 )
    {
      v13 = *(_QWORD *)(a1 + 160);
      if ( v13 )
        v11 = *(_QWORD **)(v13 + 16);
    }
    v14 = v11[2];
    PtGetKey(a1, &v25, &v22);
    (*(void (__fastcall **)(__int64, _QWORD, int **, char *, int **, char *))(v12 + 192))(
      v25,
      v22,
      &v23,
      &v27,
      &v24,
      &v28);
    if ( (int *)v12 == &Ipv4Global )
    {
      v15 = *v23;
      *(_BYTE *)(a2 + 8) = v27;
      v16 = v24;
      *(_DWORD *)(a2 + 4) = v15;
      v17 = *v16;
      *(_BYTE *)(a2 + 16) = v28;
      *(_DWORD *)(a2 + 12) = v17;
      *(_QWORD *)(a2 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
      *(_QWORD *)(a2 + 32) = v14;
      *(_DWORD *)(a2 + 40) = *(_DWORD *)(a1 + 192);
    }
    else
    {
      v19 = *(_OWORD *)v23;
      *(_BYTE *)(a2 + 20) = v27;
      v20 = (__int128 *)v24;
      *(_OWORD *)(a2 + 4) = v19;
      v21 = *v20;
      *(_BYTE *)(a2 + 38) = v28;
      *(_OWORD *)(a2 + 22) = v21;
      *(_QWORD *)(a2 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 16LL);
      *(_QWORD *)(a2 + 48) = v14;
      *(_OWORD *)(a2 + 56) = *(_OWORD *)(a1 + 192);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5
                                                  + ((unsigned __int64)((unsigned int)LockArray_high & *(_DWORD *)(v5 + 264)) << 6)
                                                  + 320));
  KeLowerIrql(v29);
  return v10;
}
