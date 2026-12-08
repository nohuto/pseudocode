/*
 * XREFs of KxFlushEntireTb
 * Callers:
 *     KeFlushEntireTb
 *     KeFlushTb
 *     MiFlushEntireTbDueToAttributeChange
 *     MiIssueFlushTbEntire
 *     MiManageUltraSpacePageTable
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     KeRemoveProcessorAffinityEx
 *     KiAffinityContainsProcessorsOtherThanSelf
 *     KiIpiSendRequest
 *     KiIpiWaitForRequestBarrier
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     KxSetTimeStampBusy
 *     memset_0
 */

__int64 __fastcall KxFlushEntireTb(int a1)
{
  bool v1; // bl
  __int64 v2; // rsi
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned __int64 v5; // rcx
  __int64 result; // rax
  struct _KPRCB *v7; // rbp
  struct _KAFFINITY_EX *ActiveProcessors; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  signed __int32 v20[8]; // [rsp+0h] [rbp-68h] BYREF

  v1 = 1;
  if ( a1 == 1 )
  {
    v2 = 2147483651LL;
  }
  else
  {
    v2 = 3LL;
    if ( !a1 )
    {
      v1 = KiKvaShadow == 0;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  if ( v1 )
  {
    if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      if ( (unsigned int)KeNumberProcessors_0 <= 1 )
      {
        if ( KiFlushPcid )
        {
          v15 = __readcr3();
          __writecr3(v15);
          if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
          {
            KiSetUserTbFlushPending();
          }
        }
        else
        {
          v14 = __readcr4();
          if ( (v14 & 0x20080) != 0 )
          {
            __writecr4(v14 ^ 0x80);
            __writecr4(v14);
          }
          else
          {
            v16 = __readcr3();
            __writecr3(v16);
          }
        }
      }
      else
      {
        KiIpiSendRequest(CurrentPrcb, 1, 0LL, 0LL, v2);
        if ( KiFlushPcid )
        {
          v10 = __readcr3();
          __writecr3(v10);
          if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
          {
            KiSetUserTbFlushPending();
          }
        }
        else
        {
          v5 = __readcr4();
          if ( (v5 & 0x20080) != 0 )
          {
            __writecr4(v5 ^ 0x80);
            __writecr4(v5);
          }
          else
          {
            v12 = __readcr3();
            __writecr3(v12);
          }
        }
        KiIpiWaitForRequestBarrier(CurrentPrcb);
      }
      _InterlockedAdd(&KiTbFlushTimeStamp, 1u);
    }
  }
  else
  {
    _InterlockedOr(v20, 0);
    v7 = KeGetCurrentPrcb();
    ActiveProcessors = (struct _KAFFINITY_EX *)v7->CurrentThread->ApcState.Process->ActiveProcessors;
    *(_QWORD *)&v7->StaticAffinity.KeFlushTbAffinity.Count = 2097153LL;
    memset_0(&v7->StaticAffinity.KeRcuAffinity.8, 0, sizeof(v7->StaticAffinity.KeRcuAffinity.8));
    RtlpCopyAffinityEx(
      &v7->StaticAffinity.KeFlushTbAffinity,
      v7->StaticAffinity.KeFlushTbAffinity.Size,
      ActiveProcessors);
    KeRemoveProcessorAffinityEx(&v7->StaticAffinity.KeFlushTbAffinity.Count, v7->Number);
    if ( (unsigned int)KiAffinityContainsProcessorsOtherThanSelf(v7, &v7->StaticAffinity.KeFlushTbAffinity.Count) )
    {
      KiIpiSendRequest(v7, 0, &v7->StaticAffinity.KeFlushTbAffinity.Count, 0LL, v2);
      if ( KiFlushPcid )
      {
        v11 = __readcr3();
        __writecr3(v11);
        if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          KiSetUserTbFlushPending();
        }
      }
      else
      {
        v9 = __readcr4();
        if ( (v9 & 0x20080) != 0 )
        {
          __writecr4(v9 ^ 0x80);
          __writecr4(v9);
        }
        else
        {
          v13 = __readcr3();
          __writecr3(v13);
        }
      }
      KiIpiWaitForRequestBarrier(v7);
    }
    else if ( KiFlushPcid )
    {
      v18 = __readcr3();
      __writecr3(v18);
      if ( !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        KiSetUserTbFlushPending();
      }
    }
    else
    {
      v17 = __readcr4();
      if ( (v17 & 0x20080) != 0 )
      {
        __writecr4(v17 ^ 0x80);
        __writecr4(v17);
      }
      else
      {
        v19 = __readcr3();
        __writecr3(v19);
      }
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
