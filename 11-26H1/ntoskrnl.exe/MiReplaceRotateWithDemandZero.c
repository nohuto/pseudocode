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
  struct _MDL *p_MemoryDescriptorList; // r14
  struct _MDL *p_P; // r15
  CSHORT v11; // di
  __int16 VadFlags; // ax
  unsigned int VadCacheAttribute; // eax
  unsigned int v14; // eax
  __int64 ByteCount; // rcx
  unsigned int v16; // esi
  __int64 *v17; // rbx
  unsigned __int64 v18; // rdi
  int v20; // ebx
  SIZE_T v21; // rax
  int v22; // ebx
  SIZE_T v23; // rax
  struct _MDL MemoryDescriptorList; // [rsp+40h] [rbp-1D8h] BYREF
  struct _MDL P; // [rsp+100h] [rbp-118h] BYREF

  memset_0(&MemoryDescriptorList, 0, 0xB8uLL);
  memset_0(&P, 0, 0xB8uLL);
  if ( a3 <= 0x10000 )
  {
    goto LABEL_2;
  }
  if ( a3 > 0xFFFFFFFF
    || (v20 = MmGetCurrentProcessorColor() | 0x80000000,
        v21 = MmSizeOfMdl((PVOID)a2, a3),
        (p_MemoryDescriptorList = (struct _MDL *)ExAllocatePoolMm(64LL, v21, 1868983881LL, v20)) == 0LL) )
  {
    a3 = 0x10000LL;
LABEL_2:
    p_MemoryDescriptorList = &MemoryDescriptorList;
LABEL_3:
    p_P = &P;
    goto LABEL_4;
  }
  v22 = MmGetCurrentProcessorColor() | 0x80000000;
  v23 = MmSizeOfMdl((PVOID)a2, a3);
  p_P = (struct _MDL *)ExAllocatePoolMm(64LL, v23, 1868983881LL, v22);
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
  v11 = 8 * ((a3 + (a2 & 0xFFF) + 4095) >> 12) + 48;
  p_MemoryDescriptorList->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  p_MemoryDescriptorList->Size = v11;
  MmBuildMdlForNonPagedPool(p_MemoryDescriptorList);
  p_MemoryDescriptorList->MdlFlags |= 0x2000u;
  p_P->Next = 0LL;
  p_P->Size = v11;
  p_P->StartVa = (PVOID)(a2 & 0xFFFFFFFFFFFFF000uLL);
  p_P->ByteOffset = a2 & 0xFFF;
  p_P->ByteCount = a3;
  p_P->MdlFlags = 0x2000;
  VadFlags = MiReadVadFlags(a1);
  VadCacheAttribute = MiGetVadCacheAttribute(VadFlags);
  v14 = MiSwitchToTransition((ULONG_PTR)p_P, a1, VadCacheAttribute);
  ByteCount = p_P->ByteCount;
  v16 = v14;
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
    v17 = (__int64 *)&p_MemoryDescriptorList[1];
    v18 = (unsigned __int64)p_MemoryDescriptorList->ByteCount >> 12;
    if ( p_MemoryDescriptorList->ByteCount >= 0x1000 )
    {
      do
      {
        if ( !MiIsPfn(*v17) )
        {
          MiDereferenceIoPages(1, *v17, 1uLL);
        }
        ++v17;
        --v18;
      }
      while ( v18 );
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
  return v16;
}
