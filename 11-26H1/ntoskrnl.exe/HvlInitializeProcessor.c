/*
 * XREFs of HvlInitializeProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlGetRootVpSharedPages
 *     HvlpAllocateOverlayPages
 *     HvlpEnableRootVirtualProcessor
 *     HvlpFreeOverlayPages
 *     HvlpGetLpcbByLpIndex
 *     HvlpSetupCachedHypercallPages
 *     KeGetProcessorNodeNumber
 *     memset_0
 *     MmAllocateIndependentPagesEx
 *     MmGetPhysicalAddress
 *     MmMapIoSpaceEx
 */

__int64 __fastcall HvlInitializeProcessor(__int64 a1, unsigned int a2, int a3)
{
  PHYSICAL_ADDRESS v3; // rdi
  __int64 result; // rax
  void *v7; // rbp
  PHYSICAL_ADDRESS *v8; // r14
  SIZE_T v9; // rdx
  MEMORY_CACHING_TYPE v10; // r8d
  PVOID OverlayPages; // rax
  char v12; // bl
  unsigned int LpIndexFromProcessorIndex; // eax
  __int128 *LpcbByLpIndex; // r15
  PVOID v15; // rax
  unsigned __int16 ProcessorNodeNumber; // ax
  __int64 IndependentPages; // rax
  PHYSICAL_ADDRESS *v18; // rbx
  void *v19; // rcx
  int v20; // edi
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+78h] [rbp+20h] BYREF

  v3.QuadPart = 0LL;
  PhysicalAddress.QuadPart = 0LL;
  if ( !HvlHypervisorConnected )
  {
    return 0LL;
  }
  if ( (HvlpFlags & 2) != 0 )
  {
    result = HvlpEnableRootVirtualProcessor(a1, a3);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v7 = 0LL;
  if ( (HvlpFlags & 2) != 0 && ((HvlpFlags & 0x20) != 0 || (HvlpFlags & 0x80000) != 0) )
  {
    v8 = (PHYSICAL_ADDRESS *)(a1 + 36000);
    if ( (int)HvlGetRootVpSharedPages(a2, (_QWORD *)(a1 + 36000), &PhysicalAddress) < 0 )
    {
      goto LABEL_23;
    }
    v3 = PhysicalAddress;
  }
  else
  {
    *(_QWORD *)(a1 + 36000) = 0LL;
  }
  v8 = (PHYSICAL_ADDRESS *)(a1 + 36000);
  if ( (HvlpFlags & 0x80000) != 0 )
  {
    if ( (HvlpFlags & 2) != 0 )
    {
      *(_QWORD *)(a1 + 36040) = MmMapIoSpaceEx(*v8, 0x1000uLL, 4u);
    }
    else
    {
      OverlayPages = HvlpAllocateOverlayPages();
      *(_QWORD *)(a1 + 36040) = OverlayPages;
      if ( !OverlayPages )
      {
        goto LABEL_23;
      }
      *v8 = MmGetPhysicalAddress(OverlayPages);
    }
  }
  v12 = HvlpFlags;
  if ( (HvlpFlags & 2) != 0 )
  {
    LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(*(_DWORD *)(a1 + 36));
    LpcbByLpIndex = HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
    if ( (v12 & 0x20) != 0 )
    {
      *((_QWORD *)LpcbByLpIndex + 4) = MmMapIoSpaceEx(v3, 0x1000uLL, 4u);
    }
  }
  if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x8000) != 0 )
  {
    v15 = HvlpAllocateOverlayPages();
    v7 = v15;
    if ( !v15 )
    {
      goto LABEL_23;
    }
    memset_0(v15, 0, 0x80uLL);
    *(_QWORD *)(a1 + 36728) = v7;
  }
  ProcessorNodeNumber = KeGetProcessorNodeNumber(a1);
  IndependentPages = MmAllocateIndependentPagesEx(0x6000uLL, ProcessorNodeNumber, 0LL, 0);
  v18 = (PHYSICAL_ADDRESS *)IndependentPages;
  if ( IndependentPages )
  {
    *(_QWORD *)(a1 + 36032) = IndependentPages;
    v20 = 2;
    do
    {
      v18[2] = MmGetPhysicalAddress(v18);
      v18 += 512;
      --v20;
    }
    while ( v20 );
    HvlpSetupCachedHypercallPages((_SLIST_HEADER *)a1);
    return 0LL;
  }
LABEL_23:
  if ( (HvlpFlags & 2) == 0 )
  {
    v19 = *(void **)(a1 + 36040);
    if ( v19 )
    {
      HvlpFreeOverlayPages(v19, v9, v10);
      *(_QWORD *)(a1 + 36040) = 0LL;
      v8->QuadPart = 0LL;
    }
  }
  if ( v7 )
  {
    HvlpFreeOverlayPages(v7, v9, v10);
    *(_QWORD *)(a1 + 36728) = 0LL;
  }
  return 3221225626LL;
}
