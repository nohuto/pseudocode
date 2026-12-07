/*
 * XREFs of MiAllocateProtoPool
 * Callers:
 *     MiAllocateCombineBlock
 *     MiAllocatePerSessionProtos
 *     MiAllocateSubsectionProtos
 *     MiBuildImageControlArea
 *     MiBuildNewCloneDescriptor
 *     MiCreatePagingFileControlArea
 *     MiCreatePrototypePtes
 *     MiInitializeSharedUserData
 * Callees:
 *     ExAllocatePoolMm
 *     MiGetVirtualAddressState
 */

ULONG_PTR __fastcall MiAllocateProtoPool(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v5; // rdx
  PVOID PoolMm; // rax
  ULONG_PTR v8; // rdi
  ULONG_PTR BugCheckParameter4; // rbx
  ULONG_PTR v11; // rsi
  ULONG_PTR i; // rbp
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]

  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 24LL;
  if ( a2 >= 0x18 )
  {
    v5 = a2;
  }
  PoolMm = ExAllocatePoolMm(a1, v5, a3, CurrentPrcb->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v8 = (ULONG_PTR)PoolMm;
  if ( a1 == 64 && PoolMm )
  {
    BugCheckParameter4 = (ULONG_PTR)PoolMm;
    v11 = (((unsigned __int16)PoolMm & 0xFFF) + a2 + 4095) >> 12;
    for ( i = 0LL; i < v11; ++i )
    {
      v14 = 0LL;
      v13 = 0LL;
      if ( (int)MiGetVirtualAddressState((__int64)&v13, BugCheckParameter4, 0) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x530BuLL, v8, v11, BugCheckParameter4);
      }
      BugCheckParameter4 += 4096LL;
    }
  }
  return v8;
}
