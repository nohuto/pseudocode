/*
 * XREFs of IpGetAllResolveNeighborParameters @ 0x1C008B100
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppFillNeighborParameters @ 0x1C005A684 (IppFillNeighborParameters.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     IppResolveNeighbor @ 0x1C00602E0 (IppResolveNeighbor.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     IppFindInterfaceByLuid @ 0x1C0086D08 (IppFindInterfaceByLuid.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008AE10 (IppFindOrCreateNeighborAtDpc.c)
 *     IppResetNeighborUnderLock @ 0x1C008B3A4 (IppResetNeighborUnderLock.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IpGetAllResolveNeighborParameters(LARGE_INTEGER **a1)
{
  LARGE_INTEGER *v2; // rsi
  LARGE_INTEGER *v3; // r13
  __int64 v4; // r14
  LARGE_INTEGER *v5; // r12
  __int64 v6; // rbp
  unsigned int v7; // edi
  unsigned int v8; // r15d
  volatile signed __int32 *InterfaceByLuid; // rax
  __int64 v10; // rbx
  __int64 AddressOnInterfaceUnderLock; // rsi
  __int64 NeighborAtDpc; // rax
  __int64 v13; // rsi
  char v14; // bp
  unsigned int v15; // ebp
  __m128i *p_si128; // r15
  int v17; // eax
  bool v19; // dl
  KIRQL NewIrql[8]; // [rsp+20h] [rbp-78h] BYREF
  LARGE_INTEGER Interval; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  __m128i si128; // [rsp+48h] [rbp-50h] BYREF
  int v24; // [rsp+58h] [rbp-40h]
  int v25; // [rsp+5Ch] [rbp-3Ch]

  v2 = a1[2];
  v3 = a1[5];
  v4 = (__int64)a1[7];
  v5 = a1[9];
  v6 = (__int64)&v2[2];
  Interval = (*a1)[4];
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(LARGE_INTEGER *))(Interval.QuadPart + 176))(v2 + 2);
  v24 = 1000;
  v25 = 1000;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( *((_DWORD *)a1 + 8) )
    return 3221225659LL;
  if ( v8 - 1 > 3 )
    return 3221225485LL;
  InterfaceByLuid = IppFindInterfaceByLuid(Interval.QuadPart, v2);
  v10 = (__int64)InterfaceByLuid;
  if ( !InterfaceByLuid )
    return 3221226021LL;
  RtlAcquireReadLock(InterfaceByLuid + 94, NewIrql);
  AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(v10, &v2[2]);
  if ( AddressOnInterfaceUnderLock )
  {
    if ( v4 )
    {
      *(_QWORD *)v4 = 6LL;
      v19 = (*(_BYTE *)(v10 + 392) & 2) != 0;
      *(_BYTE *)(v4 + 9) = 0;
      *(_BYTE *)(v4 + 8) = v19;
      *(_WORD *)(v4 + 10) = *(unsigned __int8 *)(*(_QWORD *)(v10 + 40) + 10LL);
    }
    if ( v3 )
      memmove(v3, (const void *)(*(_QWORD *)(v10 + 40) + 288LL), *(unsigned __int8 *)(*(_QWORD *)(v10 + 40) + 10LL));
    if ( v5 )
      v5->LowPart = *(_DWORD *)(v10 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 384));
    KeLowerIrql(NewIrql[0]);
    IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
  }
  else
  {
    NeighborAtDpc = IppFindOrCreateNeighborAtDpc(v10, 0LL, v6, v8);
    _InterlockedDecrement((volatile signed __int32 *)(v10 + 384));
    v13 = NeighborAtDpc;
    KeLowerIrql(NewIrql[0]);
    if ( v13 )
    {
      v14 = 0;
      RtlAcquireWriteLock(v10 + 288, &LockHandle);
      if ( *(_DWORD *)(v13 + 64) == 1 )
      {
        *(_BYTE *)(v13 + 71) = 3;
      }
      else
      {
        IppResetNeighborUnderLock(v13, 0LL, 0LL);
        v14 = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v14 )
        IppResolveNeighbor(v13, 0LL, 0);
      v15 = 0;
      p_si128 = &si128;
      while ( 1 )
      {
        v17 = *(_DWORD *)(v13 + 64);
        if ( v17 >= 5 || !v17 )
        {
LABEL_15:
          IppFillNeighborParameters(v13, v3, v4, v5);
          IppDereferenceNeighbor(v13);
          goto LABEL_16;
        }
        if ( KeGetCurrentIrql() )
          break;
        Interval.QuadPart = -10000 * p_si128->m128i_i32[0];
        KeDelayExecutionThread(0, 0, &Interval);
        ++v15;
        p_si128 = (__m128i *)((char *)p_si128 + 4);
        if ( v15 >= 6 )
          goto LABEL_15;
      }
      IppDereferenceNeighbor(v13);
      v7 = -1073741496;
    }
    else
    {
      v7 = -1073741823;
    }
  }
LABEL_16:
  IppDereferenceInterface((PVOID)v10);
  return v7;
}
