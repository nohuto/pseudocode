/*
 * XREFs of CcUninitializePartitionVacbs
 * Callers:
 *     CcDeletePartition
 * Callees:
 *     CcSetVacbInFreeList
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmFreeSystemCacheReserveView
 */

void __fastcall CcUninitializePartitionVacbs(__int64 a1)
{
  _QWORD **v2; // r14
  _QWORD *v3; // rdi
  __int64 v4; // rax
  _QWORD *v5; // rcx
  KIRQL v6; // bl
  int v7; // eax

  v2 = (_QWORD **)(a1 + 1232);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    v4 = *v3;
    if ( *(_QWORD **)(*v3 + 8LL) != v3 || (v5 = (_QWORD *)v3[1], (_QWORD *)*v5 != v3) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    MmFreeSystemCacheReserveView(*(v3 - 2));
    *(v3 - 2) = 0LL;
    v6 = KeAcquireQueuedSpinLock(4uLL);
    CcSetVacbInFreeList(a1, v3 - 2, 0);
    KeReleaseQueuedSpinLock(4uLL, v6);
    v7 = *(_DWORD *)(a1 + 1248);
    if ( !v7 )
    {
      KeBugCheckEx(0x34u, 0x78FuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(a1 + 1248) = v7 - 1;
  }
  if ( *(_DWORD *)(a1 + 1248) )
  {
    KeBugCheckEx(0x34u, 0x797uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
}
