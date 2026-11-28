/*
 * XREFs of IppGetNextNeighborOnInterface @ 0x1400D08BC
 * Callers:
 *     IpGetAllNeighborParameters @ 0x14008A000 (IpGetAllNeighborParameters.c)
 *     IppGetNextNeighbor @ 0x1400D0824 (IppGetNextNeighbor.c)
 *     IppProtocolNeighborRundown @ 0x14018ABD4 (IppProtocolNeighborRundown.c)
 * Callees:
 *     IppReferenceNeighborEx @ 0x14001B280 (IppReferenceNeighborEx.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppGetNextNeighborOnInterface(__int64 a1, const void *a2, const void *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rbx
  _QWORD *v9; // r13
  _QWORD *v10; // r15
  void *v12; // rbp
  int v13; // eax
  int v14; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int16 v17; // [rsp+A0h] [rbp+8h]
  void *v20; // [rsp+B8h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 344);
  v5 = 0LL;
  v20 = 0LL;
  v17 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 16LL) + 6LL);
  memset(&v16, 0, sizeof(v16));
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 296), &v16);
  while ( *(_DWORD *)(a1 + 304) )
    ;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v6 = *(_QWORD *)(a1 + 344);
  v7 = (_QWORD *)(v6 + 56);
  v8 = *(_QWORD **)(v6 + 56);
  if ( v8 != (_QWORD *)(v6 + 56) )
  {
    v9 = (_QWORD *)(v6 + 72);
    do
    {
      v10 = (_QWORD *)*v8;
      if ( v8 != v9 && *(v8 - 7) == a1 )
      {
        v12 = (void *)(*(v8 - 6) + 16LL);
        if ( !a3
          || (v13 = memcmp((const void *)(*(v8 - 6) + 16LL), a2, 8uLL), v13 >= 0)
          && (v13 || memcmp(v8 + 13, a3, v17) > 0) )
        {
          if ( !v5
            || (v14 = memcmp(v12, v20, 8uLL), v14 <= 0) && (v14 || memcmp(v8 + 13, (const void *)(v5 + 168), v17) < 0) )
          {
            v5 = (__int64)(v8 - 8);
            v20 = v12;
          }
        }
      }
      v8 = v10;
    }
    while ( v10 != v7 );
    if ( v5 )
      IppReferenceNeighborEx(v5, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseInStackQueuedSpinLock(&v16);
  return v5;
}
