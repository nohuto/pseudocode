/*
 * XREFs of HvlDeleteProcessor
 * Callers:
 *     KeStartAllProcessors
 *     KiStartDynamicProcessor
 * Callees:
 *     HvlpFreeOverlayPages
 *     HvlpGetRegister64
 *     HvlpSetRegister64
 *     MmFreeIndependentPages
 *     MmUnmapIoSpace
 */

void __fastcall HvlDeleteProcessor(struct _KPRCB *a1, SIZE_T a2, MEMORY_CACHING_TYPE a3)
{
  bool v3; // zf
  void *VirtualApicAssist; // rcx
  void *SchedulerAssist; // rcx
  __int64 HypercallCachedPages; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1->VirtualApicAssist == 0LL;
  v8 = 0LL;
  if ( !v3 )
  {
    if ( a1 == KeGetCurrentPrcb() )
    {
      HvlpGetRegister64(589843, &v8);
      HvlpSetRegister64(589843, v8 & 0xFFFFFFFFFFFFFFFEuLL);
    }
    VirtualApicAssist = a1->VirtualApicAssist;
    if ( (HvlpFlags & 2) != 0 )
    {
      MmUnmapIoSpace(VirtualApicAssist, 1uLL);
    }
    else
    {
      HvlpFreeOverlayPages(VirtualApicAssist, 1uLL, a3);
    }
    a1->VirtualApicAssist = 0LL;
  }
  SchedulerAssist = a1->SchedulerAssist;
  if ( SchedulerAssist )
  {
    HvlpFreeOverlayPages(SchedulerAssist, a2, a3);
  }
  HypercallCachedPages = (__int64)a1->HypercallCachedPages;
  if ( HypercallCachedPages )
  {
    MmFreeIndependentPages(HypercallCachedPages, 0x5000uLL);
  }
}
