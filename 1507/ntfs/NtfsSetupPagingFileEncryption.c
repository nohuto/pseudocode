/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C0171BA4
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  int v11; // r8d
  NTSTATUS v12; // edx
  int v13; // eax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = a1;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 5728) && *(_QWORD *)(a2 + 5736) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 656223);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 656228);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5744));
  if ( !*(_QWORD *)(a2 + 5728) )
  {
    *(_QWORD *)(a2 + 5728) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5736) )
  {
    *(_QWORD *)(a2 + 5736) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5744));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( v5 >= 0 )
  {
LABEL_23:
    v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *))qword_1C0071008)(
            a4,
            a5,
            *(_QWORD *)(a2 + 208),
            &v15);
    v5 = v13;
    if ( v13 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v15;
      return (unsigned int)v5;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = 656266;
      v12 = v13;
      goto LABEL_22;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v11 = 656258;
    v12 = v5;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v11);
  }
  return (unsigned int)v5;
}
