/*
 * XREFs of VfIrpDatabaseEntryReleaseLock
 * Callers:
 *     IovCancelIrp
 *     IovpCallDriver1
 *     IovpCallDriver2
 *     IovpCheckIrpForCriticalTracking
 *     IovpCompleteRequest1
 *     IovpCompleteRequest2
 *     IovpCompleteRequest3
 *     IovpCompleteRequest4
 *     IovpCompleteRequest5
 *     VfIoAllocateIrp1
 *     VfIoAllocateIrp2
 *     VfIoFreeIrp
 *     VfIoInitializeIrp
 *     VfIrpDatabaseEntryFindAndLock
 *     VfIrpWatermark
 *     VfPacketReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeReleaseSpinLock
 *     VfUtilAddressRangeRemoveCheckEmpty
 *     ViIrpDatabaseAcquireLockExclusive
 *     ViIrpDatabaseReleaseLockExclusive
 */

void __fastcall VfIrpDatabaseEntryReleaseLock(_QWORD *a1)
{
  int v1; // esi
  unsigned __int64 v3; // rdi
  char *v4; // rcx
  char *v5; // rax
  char **v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  KIRQL v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v9 = 0;
  if ( !*((_DWORD *)a1 + 6) )
  {
    ViIrpDatabaseAcquireLockExclusive(&v9);
    v3 = *a1;
    if ( *a1 )
    {
      guard_dispatch_icall_no_overrides((__int64)a1, *a1, 1LL);
      *a1 = 0LL;
      VfUtilAddressRangeRemoveCheckEmpty(
        (_QWORD *)(ViIrpDatabaseAddressRanges + 16LL * (unsigned __int8)(-125 * (v3 >> 12))),
        v3);
    }
    ViIrpDatabaseReleaseLockExclusive(v9);
  }
  if ( !*((_DWORD *)a1 + 5) )
  {
    ViIrpDatabaseAcquireLockExclusive(&v9);
    if ( !*((_DWORD *)a1 + 5) )
    {
      v4 = (char *)(a1 + 4);
      v5 = (char *)a1[4];
      if ( *((_QWORD **)v5 + 1) != a1 + 4 || (v6 = (char **)a1[5], *v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      v1 = 1;
      *((_QWORD *)v5 + 1) = v6;
      a1[5] = v4;
      *(_QWORD *)v4 = v4;
      if ( *(char **)v5 == v5 )
      {
        v7 = (unsigned int)((v5 - (_BYTE *)ViIrpDatabase) >> 4);
        v8 = ViIrpDatabaseAddressRanges;
        v7 *= 2LL;
        *(_QWORD *)(ViIrpDatabaseAddressRanges + 8 * v7) = 0LL;
        *(_QWORD *)(v8 + 8 * v7 + 8) = 0LL;
      }
    }
    ViIrpDatabaseReleaseLockExclusive(v9);
  }
  KeReleaseSpinLock(a1 + 1, *((_BYTE *)a1 + 16));
  if ( v1 )
  {
    *((_DWORD *)a1 + 7) |= 0x80000000;
    guard_dispatch_icall_no_overrides((__int64)a1, *a1, 2LL);
  }
}
