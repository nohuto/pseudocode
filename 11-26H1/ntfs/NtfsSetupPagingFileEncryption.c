/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1400CC12C
 * Callers:
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall @ 0x14005A2D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  unsigned int v11; // r8d
  int v12; // eax
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF

  v5 = 0;
  v14 = 0LL;
  if ( *(_QWORD *)(a2 + 5672) && *(_QWORD *)(a2 + 5680) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xA0357u);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xA035Cu);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5688));
  if ( !*(_QWORD *)(a2 + 5672) )
  {
    *(_QWORD *)(a2 + 5672) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5680) )
  {
    *(_QWORD *)(a2 + 5680) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5688));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( (v5 & 0x80000000) == 0 )
  {
LABEL_23:
    v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, __int64 *))qword_140099958)(
            a4,
            a5,
            *(_QWORD *)(a2 + 224),
            a2 + 24,
            a3 + 516,
            &v14);
    v5 = v12;
    if ( v12 >= 0 )
    {
      *(_QWORD *)(a3 + 504) = v14;
      return v5;
    }
    if ( NtfsStatusDebugFlags
      && (unsigned int)v12 < 0xFFFFFFED
      && v12 != -1073741802
      && v12 != -1073741807
      && (unsigned int)(v12 + 2147483643) > 1
      && v12 != -1073741608 )
    {
      v11 = 656260;
      goto LABEL_22;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v11 = 656250;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v11);
  }
  return v5;
}
