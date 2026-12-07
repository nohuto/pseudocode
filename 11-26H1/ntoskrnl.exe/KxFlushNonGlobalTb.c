/*
 * XREFs of KxFlushNonGlobalTb
 * Callers:
 *     KeFlushTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiIssueFlushTbEntire
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiIpiSendRequest
 *     KiIpiSendRequestEx
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 *     memset_0
 */

__int64 __fastcall KxFlushNonGlobalTb(int a1)
{
  unsigned __int8 CurrentIrql; // bp
  __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int16 *p_Count; // rsi
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  unsigned int v7; // edx
  __int64 v8; // rcx
  int v9; // r11d
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 result; // rax
  signed __int32 v13[8]; // [rsp+0h] [rbp-68h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  v3 = 12LL;
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !a1 )
  {
    _InterlockedOr(v13, 0);
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    ActiveProcessors = (struct _KAFFINITY_EX *)CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
    *(_QWORD *)&CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    RtlpCopyAffinityEx(
      &CurrentPrcb->StaticAffinity.KeFlushTbAffinity,
      CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    v7 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    v8 = v7 >> 6;
    if ( CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count > (unsigned int)v8 )
    {
      *(_QWORD *)&p_Count[4 * v8 + 4] &= ~(1LL << (v7 & 0x3F));
    }
    if ( !(unsigned int)KiAffinityContainsProcessorsOtherThanSelf(
                          (__int64)CurrentPrcb,
                          &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count) )
    {
      goto LABEL_9;
    }
LABEL_14:
    KiIpiSendRequest((__int64)CurrentPrcb, v9, p_Count, 0LL, 1LL);
    v11 = __readcr3();
    __writecr3(v11);
    KiIpiWaitForRequestBarrier((__int64)CurrentPrcb);
    goto LABEL_15;
  }
  if ( !KiKvaShadow )
  {
    p_Count = 0LL;
    v9 = 1;
    if ( (unsigned int)KeNumberProcessors_0 <= 1 )
    {
LABEL_9:
      v10 = __readcr3();
      __writecr3(v10);
      goto LABEL_15;
    }
    goto LABEL_14;
  }
  if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
  {
    KiIpiSendRequestEx((__int64)CurrentPrcb, 1, 0LL, 0LL, 1LL, (__int64)KiFlushProcessTbWorker, 0LL);
    _InterlockedAdd(&KiTbFlushTimeStamp, 1u);
  }
LABEL_15:
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
