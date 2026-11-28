/*
 * XREFs of IppFindNextBestRouteAtDpc @ 0x1C00704CC
 * Callers:
 *     IpNlpSuspectPathReachability @ 0x1C0070390 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppCompareRoutes @ 0x1C015BB60 (IppCompareRoutes.c)
 *     IppGetNeighborReachability @ 0x1C015E7EC (IppGetNeighborReachability.c)
 */

volatile signed __int32 *__fastcall IppFindNextBestRouteAtDpc(__int64 a1, volatile signed __int32 **a2, _DWORD *a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v5; // rbp
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // r13d
  volatile signed __int32 *v10; // rdi
  _DWORD *v11; // r12
  __int64 v12; // rsi
  __int64 Data; // rcx
  _QWORD *v14; // r15
  char v16; // al
  _QWORD *v17; // rsi
  __int64 v18; // rcx
  int NeighborReachability; // r12d
  int v20; // eax
  int v21; // [rsp+30h] [rbp-98h]
  unsigned int LockArray_high; // [rsp+34h] [rbp-94h]
  __int64 v23; // [rsp+38h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+60h] [rbp-68h] BYREF
  char v26; // [rsp+D0h] [rbp+8h]
  int v29; // [rsp+E8h] [rbp+20h]

  v3 = 0LL;
  v21 = 0;
  v5 = **(_QWORD **)(a1 + 48) + 192LL;
  v6 = *(_QWORD *)(a1 + 136);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = *(_QWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v7 + 8);
  _InterlockedAdd((volatile signed __int32 *)(v8 + 296), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v8 + 288)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v8 + 296));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 288), &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)(v8 + 296), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( *(_DWORD *)(v7 + 88) == 1 )
    v9 = 2 - (*(_BYTE *)(v6 + 68) != 0);
  else
    v9 = 0;
  _InterlockedDecrement((volatile signed __int32 *)(v8 + 296));
  v10 = (volatile signed __int32 *)a1;
  v11 = a3;
  v12 = ((LockArray_high & *(_DWORD *)(v5 + 8)) + 1LL) << 6;
  v29 = v9;
  *a3 = *(_DWORD *)(a1 + 116);
  _InterlockedAdd((volatile signed __int32 *)(v12 + v5), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + v5));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v25);
    _InterlockedAdd((volatile signed __int32 *)(v12 + v5), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
  }
  if ( *(char *)(a1 + 28) >= 0 )
    goto LABEL_9;
  Data = PtGetData(a1);
  v23 = Data;
  v14 = *(_QWORD **)(a1 + 8);
  if ( v14 == (_QWORD *)(a1 + 8) )
    goto LABEL_9;
  v16 = 0;
  do
  {
    v17 = v14 - 1;
    if ( v14 - 1 == (_QWORD *)Data )
      v16 = 1;
    v26 = v16;
    if ( (*((_BYTE *)v17 + 28) & 1) == 0 )
    {
      v18 = v17[17];
      if ( !v18 )
        goto LABEL_28;
      *v11 += *((_DWORD *)v17 + 29);
      NeighborReachability = IppGetNeighborReachability(v18, 1LL);
      if ( !v10 || (int)IppCompareRoutes((int)v14 - 8, NeighborReachability, 0, (_DWORD)v10, v29, 0) > 0 )
      {
        v10 = (volatile signed __int32 *)(v14 - 1);
        v29 = NeighborReachability;
      }
      v20 = IppCompareRoutes((int)v14 - 8, NeighborReachability, 0, a1, v9, 0);
      if ( v20 <= 0 )
      {
        if ( !v20 )
        {
          v16 = v26;
          if ( v26 )
            goto LABEL_27;
        }
        if ( !v3 || (int)IppCompareRoutes((int)v14 - 8, NeighborReachability, 0, (_DWORD)v3, v21, 0) > 0 )
        {
          v3 = (volatile signed __int32 *)(v14 - 1);
          v21 = NeighborReachability;
        }
      }
      v16 = v26;
LABEL_27:
      v11 = a3;
LABEL_28:
      Data = v23;
    }
    v14 = (_QWORD *)*v14;
  }
  while ( v14 != (_QWORD *)(a1 + 8) );
  if ( v3 )
  {
    _InterlockedAdd(v3 + 8, 1u);
    goto LABEL_10;
  }
  if ( v10 != (volatile signed __int32 *)a1 )
  {
    _InterlockedAdd(v10 + 8, 1u);
    v3 = v10;
    goto LABEL_10;
  }
LABEL_9:
  v3 = 0LL;
LABEL_10:
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v5 + 8)) + 1LL) << 6) + v5));
  *a2 = v10;
  return v3;
}
