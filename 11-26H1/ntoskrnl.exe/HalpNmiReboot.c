/*
 * XREFs of HalpNmiReboot
 * Callers:
 *     HalpReboot
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     HalpInterruptRebootService
 *     HalpIsHvPresent
 *     HalSendNMI
 *     KeRemoveProcessorAffinityEx
 *     KeStallExecutionProcessor
 *     memset_0
 */

__int64 HalpNmiReboot()
{
  struct _KPRCB *CurrentPrcb; // rbx
  __int64 result; // rax
  int v2; // edi
  struct _KAFFINITY_EX v3; // [rsp+20h] [rbp-128h] BYREF

  memset_0(&v3, 0, sizeof(v3));
  CurrentPrcb = KeGetCurrentPrcb();
  result = (unsigned __int8)CurrentPrcb->CpuType << 16;
  if ( ((unsigned int)result | CurrentPrcb->CpuStep & 0xFF00) > 0x50100 )
  {
    v2 = HalpInterruptProcessorsStarted;
    *(_QWORD *)&v3.Count = 2097153LL;
    HalpInterruptNmiRebootInProgress = 1;
    memset_0(&v3.8, 0, sizeof(v3.8));
    RtlpCopyAffinityEx(&v3, v3.Size, &KeActiveProcessors);
    KeRemoveProcessorAffinityEx(&v3.Count, CurrentPrcb->Number, (unsigned int)KeNumberProcessors_0);
    HalSendNMI(&v3);
    KeStallExecutionProcessor(0x1F4u);
    if ( HalpIsHvPresent() )
    {
      while ( HalpInterruptProcessorsStarted > 1 )
      {
        _mm_pause();
      }
    }
    result = (unsigned int)HalpInterruptProcessorsStarted;
    if ( HalpInterruptProcessorsStarted != v2 )
    {
      HalpInterruptRebootService(0LL, 0LL);
    }
  }
  return result;
}
