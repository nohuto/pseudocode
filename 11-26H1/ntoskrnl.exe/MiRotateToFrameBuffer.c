/*
 * XREFs of MiRotateToFrameBuffer
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiChargeCommit
 *     MiDeleteRotateAndStopFaults
 *     MiDereferenceIoPages
 *     MiGetVadCacheAttribute
 *     MiIsPfn
 *     MiLegitimatePageForDriversToMap
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiProbeAndLockPages
 *     MiReadVadFlags
 *     MiReferenceIoPages
 *     MiReturnCommit
 *     MiRotateComplete
 *     MiSanitizePage
 *     MiSlowRotateCopy
 *     MmGetCurrentProcessorColor
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall MiRotateToFrameBuffer(
        ULONG_PTR *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7)
{
  SIZE_T v9; // r15
  __int16 VadFlags; // ax
  int v11; // esi
  __int64 v12; // r9
  __int64 *v13; // r14
  unsigned int v14; // r13d
  unsigned __int64 *v15; // rbx
  int v16; // edi
  __int64 v17; // rax
  int v18; // edi
  __int64 v19; // rcx
  int v20; // ebx
  SIZE_T v21; // rax
  struct _MDL *PoolMm; // rax
  struct _MDL *v23; // rbx
  __int128 v24; // xmm0
  __int64 result; // rax
  __int128 v26; // [rsp+40h] [rbp-68h] BYREF
  __int128 v27; // [rsp+50h] [rbp-58h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-48h]
  int VadCacheAttribute; // [rsp+D0h] [rbp+28h]

  v27 = 0LL;
  CurrentThread = 0LL;
  v9 = a5 << 12;
  v26 = 0LL;
  if ( a5 << 12 > 0xFFFFFFFF )
  {
    return 3221225990LL;
  }
  VadFlags = MiReadVadFlags(a2);
  v11 = 0;
  VadCacheAttribute = MiGetVadCacheAttribute(VadFlags);
  v13 = (__int64 *)(v12 + 48);
  v14 = 0;
  v15 = (unsigned __int64 *)(v12 + 48);
  v16 = VadCacheAttribute;
  while ( v14 < a5 )
  {
    if ( MiIsPfn(*v15) )
    {
      result = MiLegitimatePageForDriversToMap(48 * *v15 - 0x220000000000LL);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    else
    {
      v17 = MiSanitizePage(*v15);
      v18 = MiReferenceIoPages(1, v17, 1LL, v16, 0LL, 0LL);
      if ( v18 < 0 )
      {
        goto LABEL_14;
      }
      v16 = VadCacheAttribute;
      ++v11;
    }
    ++v14;
    ++v15;
  }
  if ( !(unsigned int)MiChargeCommit(a1, a5, 0) )
  {
    goto LABEL_20;
  }
  v20 = MmGetCurrentProcessorColor(v19) | 0x80000000;
  v21 = MmSizeOfMdl((PVOID)a3, v9);
  PoolMm = (struct _MDL *)ExAllocatePoolMm(64LL, v21, 1868983881LL, v20);
  v23 = PoolMm;
  if ( !PoolMm )
  {
    MiReturnCommit((__int64)a1, a5, 0);
LABEL_20:
    v18 = -1073741670;
LABEL_14:
    while ( v11 )
    {
      if ( !MiIsPfn(*v13) )
      {
        MiDereferenceIoPages(1, *v13, 1uLL);
        --v11;
      }
      ++v13;
    }
    return (unsigned int)v18;
  }
  PoolMm->Next = 0LL;
  *(_QWORD *)&v26 = 1LL;
  v24 = v26;
  PoolMm->ByteCount = v9;
  v26 = v24;
  PoolMm->ByteOffset = a3 & 0xFFF;
  PoolMm->Size = 8 * (((v9 | a3 & 0xFFF) + 4095) >> 12) + 48;
  PoolMm->MdlFlags = 0;
  PoolMm->StartVa = (PVOID)(a3 & 0xFFFFFFFFFFFFF000uLL);
  v18 = MiProbeAndLockPages((__int64)PoolMm, &v26);
  if ( v18 < 0 )
  {
    MiReturnCommit((__int64)a1, a5, 0);
    ExFreePoolWithTag(v23, 0);
    goto LABEL_14;
  }
  *((_QWORD *)&v27 + 1) = a2;
  CurrentThread = KeGetCurrentThread();
  MiDeleteRotateAndStopFaults(a3, v9 + a3 - 1, &v27);
  v23->MdlFlags |= 0x2000u;
  if ( (int)guard_dispatch_icall_no_overrides(a4, v23, a7) < 0 )
  {
    MiSlowRotateCopy(a4, (__int64)v23, a2);
  }
  MiMapLockedPagesInUserSpaceHelper(a3, v13, &v23[1].Next, VadCacheAttribute, a5, a2, 16);
  MiRotateComplete((unsigned __int64 *)&v27);
  MmUnlockPages(v23);
  ExFreePoolWithTag(v23, 0);
  return 0LL;
}
