/*
 * XREFs of MiReplaceRotateWithDemandZero
 * Callers:
 *     MmRotatePhysicalView
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     memset_0
 *     MiDereferenceIoPages
 *     MiGetVadCacheAttribute
 *     MiIsPfn
 *     MiLogVirtualRotateEvent
 *     MiMarkMdlComplete
 *     MiReadVadFlags
 *     MiSlowRotateCopy
 *     MiSwitchToTransition
 *     MmBuildMdlForNonPagedPool
 *     MmGetCurrentProcessorColor
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall MiReplaceRotateWithDemandZero(__int64 a1, __int64 a2, SIZE_T a3, __int64 a4, __int64 a5, SIZE_T *a6)
{
  __int64 v9; // rcx
  struct _MDL *p_MemoryDescriptorList; // r14
  struct _MDL *p_P; // r15
  CSHORT v12; // di
  __int16 VadFlags; // ax
  unsigned int VadCacheAttribute; // eax
  unsigned int v15; // eax
  __int64 ByteCount; // rcx
  unsigned int v17; // esi
  __int64 *v18; // rbx
  unsigned __int64 v19; // rdi
  int v21; // ebx
  SIZE_T v22; // rax
  __int64 v23; // rcx
  int v24; // ebx
  SIZE_T v25; // rax
  struct _MDL MemoryDescriptorList; // [rsp+40h] [rbp-1D8h] BYREF
  struct _MDL P; // [rsp+100h] [rbp-118h] BYREF

  memset_0(&MemoryDescriptorList, 0, 0xB8uLL);
  memset_0(&P, 0, 0xB8uLL);
  if ( a3 <= 0x10000 )
  {
    goto LABEL_2;
  }
  if ( a3 > 0xFFFFFFFF
    || (v21 = MmGetCurrentProcessorColor(v9) | 0x80000000,
        v22 = MmSizeOfMdl((PVOID)a2, a3),
        (p_MemoryDescriptorList = (struct _MDL *)ExAllocatePoolMm(64LL, v22, 1868983881LL, v21)) == 0LL) )
  {
    a3 = 0x10000LL;
LABEL_2:
    p_MemoryDescriptorList = &MemoryDescriptorList;
LABEL_3:
    p_P = &P;
    goto LABEL_4;
  }
  v24 = MmGetCurrentProcessorColor(v23) | 0x80000000;
  v25 = MmSizeOfMdl((PVOID)a2, a3);
  p_P = (struct _MDL *)ExAllocatePoolMm(64LL, v25, 1868983881LL, v24);
  if ( !p_P )
  {
    a3 = 0x10000LL;
    goto LABEL_3;
  }
LABEL_4:
  p_MemoryDescriptorList->Next = 0LL;
  p_MemoryDescriptorList->ByteCount = a3;
  p_MemoryDescriptorList->MdlFlags = 0;
  p_MemoryDescriptorList->ByteOffset = a2 & 0xFFF;
  v12 = 8 * ((a3 + (a2 & 0xFFF) + 4095) >> 12) + 48;
  p_MemoryDescriptorList->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  p_MemoryDescriptorList->Size = v12;
  MmBuildMdlForNonPagedPool(p_MemoryDescriptorList);
  p_MemoryDescriptorList->MdlFlags |= 0x2000u;
  p_P->Next = 0LL;
  p_P->Size = v12;
  p_P->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  p_P->ByteOffset = a2 & 0xFFF;
  p_P->ByteCount = a3;
  p_P->MdlFlags = 0x2000;
  VadFlags = MiReadVadFlags(a1);
  VadCacheAttribute = MiGetVadCacheAttribute(VadFlags);
  v15 = MiSwitchToTransition((ULONG_PTR)p_P, a1, VadCacheAttribute);
  ByteCount = p_P->ByteCount;
  v17 = v15;
  if ( ByteCount != a3 )
  {
    a3 = p_P->ByteCount;
    p_MemoryDescriptorList->ByteCount = ByteCount;
  }
  if ( p_P->ByteCount )
  {
    if ( (int)guard_dispatch_icall_no_overrides((__int64)p_P, p_MemoryDescriptorList, a5) < 0 )
    {
      MiSlowRotateCopy((__int64)p_P, (__int64)p_MemoryDescriptorList, a1);
    }
    MiMarkMdlComplete((__int64)p_P, a1);
    v18 = (__int64 *)&p_MemoryDescriptorList[1];
    v19 = (unsigned __int64)p_MemoryDescriptorList->ByteCount >> 12;
    if ( p_MemoryDescriptorList->ByteCount >= 0x1000 )
    {
      do
      {
        if ( !MiIsPfn(*v18) )
        {
          MiDereferenceIoPages(1, *v18, 1uLL);
        }
        ++v18;
        --v19;
      }
      while ( v19 );
    }
  }
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 && a3 )
  {
    MiLogVirtualRotateEvent(a2, a3, 2);
  }
  if ( p_MemoryDescriptorList != &MemoryDescriptorList )
  {
    ExFreePoolWithTag(p_MemoryDescriptorList, 0);
  }
  if ( p_P->ByteCount )
  {
    MmUnlockPages(p_P);
  }
  if ( p_P != &P )
  {
    ExFreePoolWithTag(p_P, 0);
  }
  *a6 = a3;
  return v17;
}
