/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0099304
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0099280 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C005D67C (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(__int64 a1)
{
  char *v2; // rbx
  volatile signed __int32 **v3; // rsi
  bool v4; // zf
  volatile signed __int32 *v5; // rdi
  volatile signed __int32 *v6; // rax
  signed __int32 v7; // edx
  volatile signed __int32 *v8; // rax
  char v9; // r9
  signed __int32 v10; // edx
  unsigned __int32 v11; // ecx
  bool v12; // bl
  struct _LOCK_STATE_EX v14; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp+10h]

  WfpAcquireFastWriteLock(&remoteEndpointTableLock, &v14);
  HIDWORD(v15) = 0;
  LODWORD(v15) = 0xF4240 / KeQueryTimeIncrement();
  v2 = (char *)v15 + MEMORY[0xFFFFF78000000320];
  v3 = (volatile signed __int32 **)(a1 + 512);
  while ( 1 )
  {
    v4 = *v3 == (volatile signed __int32 *)v3;
    if ( *v3 == (volatile signed __int32 *)v3 )
      break;
    v5 = *v3;
    v6 = *(volatile signed __int32 **)*v3;
    if ( *((volatile signed __int32 ***)*v3 + 1) != v3 || *((volatile signed __int32 **)v6 + 1) != v5 )
      __fastfail(3u);
    *v3 = v6;
    *((_QWORD *)v6 + 1) = v3;
    _InterlockedOr(v5 - 130, 0x800u);
    _InterlockedAnd(v5 - 130, 0xFFFDFFFF);
    WfpDeleteEntryLru(v5 - 22);
    WfpAleDecrementWaitRef((__int64)(v5 - 112));
    RtlRemoveEntryHashTable(&remoteEndpointTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v5 - 1, 0LL);
    v15 = v5 - 112;
    while ( 1 )
    {
      v7 = *v15;
      if ( (*v15 & 1) == 0 )
        break;
      if ( v7 == _InterlockedCompareExchange(v15, v7 & 0xFFFFFFFE, v7) )
      {
        if ( (v7 & 0xFFFFFFFC) == 0 && (v7 & 2) != 1 )
          (*((void (__fastcall **)(_QWORD))v15 + 2))(*((_QWORD *)v15 + 1));
        break;
      }
    }
    v8 = (volatile signed __int32 *)*((_QWORD *)v5 - 37);
    if ( v8 )
      _InterlockedDecrement(v8);
    v15 = v5 - 112;
    v9 = *((_BYTE *)v5 - 444);
    do
    {
      v11 = *v15 & 3 | (4 * ((unsigned __int32)*v15 >> 2) - 4);
      if ( v9 && ((4 * ((unsigned __int32)*v15 >> 2) - 4) & 0xFFFFFFFC) == 0 )
        v11 |= 2u;
      v10 = *v15;
    }
    while ( v10 != _InterlockedCompareExchange(v15, v11, v10) );
    if ( (v11 & 0xFFFFFFFC) == 0 && (v11 & 3) != 1 )
      (*((void (__fastcall **)(_QWORD))v15 + 2))(*((_QWORD *)v15 + 1));
    if ( MEMORY[0xFFFFF78000000320] > (__int64)v2 )
    {
      v4 = *v3 == (volatile signed __int32 *)v3;
      break;
    }
  }
  v12 = v4;
  WfpReleaseFastWriteLock(&remoteEndpointTableLock, &v14);
  return v12;
}
