/*
 * XREFs of HvlpInitializeBootProcessor
 * Callers:
 *     HvlPhase0Initialize
 * Callees:
 *     HvlEnlightenProcessor
 *     HvlGetLpIndexFromProcessorIndex
 *     HvlpAllocateEarlyPages
 *     HvlpGetLpcbByLpIndex
 *     HvlpGetRegister64
 *     HvlpMapEarlyPages
 *     HvlpMapStatisticsPage
 *     memset_0
 */

__int64 __fastcall HvlpInitializeBootProcessor(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rdi
  __int64 EarlyPages; // rax
  unsigned __int64 v5; // rcx
  __int64 v6; // rdx
  unsigned int LpIndexFromProcessorIndex; // eax
  __int128 *LpcbByLpIndex; // rbx
  __int64 v9; // rdx
  void *v10; // rax
  void *v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rdx
  signed __int32 v14[8]; // [rsp+0h] [rbp-40h] BYREF
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+28h] [rbp-18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF
  __int64 v18; // [rsp+80h] [rbp+40h] BYREF
  __int64 v19; // [rsp+88h] [rbp+48h] BYREF

  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  if ( HvlHypervisorConnected )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    _InterlockedOr(v14, 0);
    v19 = 0LL;
    v15 = 0LL;
    if ( (HvlpFlags & 0x80000) != 0 )
    {
      if ( (HvlpFlags & 2) != 0 )
      {
        HvlpGetRegister64(589843, &v17);
        v5 = v17 & 0xFFFFFFFFFFFFF000uLL;
        CurrentPrcb->VirtualApicAssistPage.QuadPart = v17 & 0xFFFFFFFFFFFFF000uLL;
        CurrentPrcb->VirtualApicAssist = (void *)HvlpMapEarlyPages(v5, v6, 4LL);
      }
      else
      {
        EarlyPages = HvlpAllocateEarlyPages(a1, 1LL, (__int64)&CurrentPrcb->VirtualApicAssistPage, 4LL);
        CurrentPrcb->VirtualApicAssist = (void *)EarlyPages;
        if ( !EarlyPages )
        {
          return 3221225626LL;
        }
      }
    }
    if ( (HvlpFlags & 2) != 0 && (HvlpFlags & 0x20) != 0 )
    {
      HvlpGetRegister64(655379, &v18);
      LpIndexFromProcessorIndex = HvlGetLpIndexFromProcessorIndex(CurrentPrcb->Number);
      LpcbByLpIndex = HvlpGetLpcbByLpIndex(LpIndexFromProcessorIndex);
      *((_QWORD *)LpcbByLpIndex + 4) = HvlpMapEarlyPages(v18 & 0xFFFFFFFFFFFFF000uLL, v9, 4LL);
    }
    if ( (HvlpFlags & 2) == 0 && (HvlpFlags & 0x8000) != 0 )
    {
      v10 = (void *)HvlpAllocateEarlyPages(a1, 1LL, (__int64)&v19, 4LL);
      v11 = v10;
      if ( v10 )
      {
        memset_0(v10, 0, 0x80uLL);
        CurrentPrcb->SchedulerAssist = v11;
      }
    }
    if ( (HvlpRootFlags & 0x10) != 0 )
    {
      v12 = 0LL;
      v16 = 0LL;
      if ( (int)HvlpMapStatisticsPage(2, &v16, &v15) >= 0 )
      {
        v12 = HvlpMapEarlyPages(v15, v13, 4LL);
      }
      CurrentPrcb->StatisticsPage = (unsigned __int64 *)v12;
    }
    HvlEnlightenProcessor(0);
  }
  return 0LL;
}
