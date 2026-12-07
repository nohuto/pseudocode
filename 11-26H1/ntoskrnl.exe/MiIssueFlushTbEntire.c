/*
 * XREFs of MiIssueFlushTbEntire
 * Callers:
 *     MiApplyLazyStampToAwePtes
 *     MiCalibrateTbFlush
 *     MiDecrementAweMapCount
 *     MiDeleteUnmappedSystemCacheViews
 *     MiGeneratePteDeleteLazyStamp
 *     MiGetHighestUltraLevel
 *     MiGetWsAndMakePageTablesNx
 *     MiInitNucleus
 *     MiInitSystem
 *     MiInsertCachedPte
 *     MiTransformValidPteInPlace
 *     MxInitializePfnsForValidMappings
 *     MxSwitchToPfns
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KeFlushCurrentTbOnly
 *     KiIsFlushEntire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     KxSetTimeStampBusy
 *     memset_0
 *     VmpFlushTb
 *     VslpEnterIumSecureMode
 */

void __fastcall MiIssueFlushTbEntire(int a1, int a2)
{
  volatile _KAFFINITY_EX *ActiveProcessors; // rdx
  unsigned __int8 CurrentIrql; // si
  struct _KPRCB *CurrentPrcb; // r9
  unsigned __int16 i; // cx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  _KPROCESS *Process; // rdi
  unsigned __int8 v11; // si
  unsigned __int8 v12; // di
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  unsigned __int64 v17; // rax
  char v18; // si
  unsigned __int64 v19; // r10
  volatile _KAFFINITY_EX *v20; // r9
  unsigned __int8 v21; // di
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  signed __int32 v24[8]; // [rsp+0h] [rbp-A8h] BYREF
  char v25[8]; // [rsp+20h] [rbp-88h] BYREF
  unsigned __int64 v26; // [rsp+28h] [rbp-80h]

  if ( a2 == -1 )
  {
    KeFlushCurrentTbOnly(a1);
    return;
  }
  if ( (HvlEnlightenments & 4) == 0 )
  {
    goto LABEL_3;
  }
  if ( (HvlEnlightenments & 2) == 0 && ((HvlEnlightenments & 0x800000) == 0 || !KiIsFlushEntire(a1)) )
  {
    if ( (_DWORD)KeNumberProcessors_0 == 1 )
    {
LABEL_3:
      if ( !KiKvaShadow )
      {
        if ( a1 != 1 )
        {
          KxFlushEntireTb(a2);
          goto LABEL_39;
        }
        KxFlushNonGlobalTb(a2);
LABEL_36:
        if ( KeGetCurrentThread()->ApcState.Process->SecureState.EntireField )
        {
          memset_0(v25, 0, 0x68uLL);
          if ( KeGetCurrentIrql() <= 2u )
          {
            v26 = KeGetCurrentThread()->ApcState.Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
            VslpEnterIumSecureMode(2u, 256, 0, (__int64)v25);
          }
        }
        goto LABEL_39;
      }
      if ( a1 == 2 || a1 == 1 )
      {
        KxFlushEntireTb(a2);
      }
      else
      {
        KxFlushNonGlobalTb(a2);
      }
LABEL_35:
      if ( a1 != 1 )
      {
        goto LABEL_39;
      }
      goto LABEL_36;
    }
    if ( !a2 )
    {
      _InterlockedOr(v24, 0);
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 12 )
      {
        __writecr8(0xCuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      ActiveProcessors = CurrentPrcb->CurrentThread->ApcState.Process->ActiveProcessors;
      for ( i = 0; i < ActiveProcessors->Count; ++i )
      {
        v8 = ActiveProcessors->Bitmap[i];
        if ( v8 && (i != CurrentPrcb->Group || v8 != CurrentPrcb->GroupSetMember) )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          goto LABEL_59;
        }
      }
      if ( KiKvaShadow )
      {
        if ( a1 != 3 && !a1 )
        {
          goto LABEL_55;
        }
        if ( !KiFlushPcid )
        {
          goto LABEL_30;
        }
        v22 = __readcr3();
        __writecr3(v22);
        if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          goto LABEL_32;
        }
      }
      else
      {
        if ( a1 == 1 )
        {
          goto LABEL_55;
        }
        if ( !KiFlushPcid )
        {
LABEL_30:
          v9 = __readcr4();
          if ( (v9 & 0x20080) != 0 )
          {
            __writecr4(v9 ^ 0x80);
            __writecr4(v9);
LABEL_32:
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
            goto LABEL_35;
          }
LABEL_55:
          v17 = __readcr3();
          __writecr3(v17);
          goto LABEL_32;
        }
        v23 = __readcr3();
        __writecr3(v23);
        if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy )
        {
          goto LABEL_32;
        }
      }
      KiSetUserTbFlushPending();
      goto LABEL_32;
    }
  }
LABEL_59:
  if ( KiKvaShadow )
  {
    v18 = a1 != 0;
    v19 = 0LL;
  }
  else if ( a1 == 1 )
  {
    v19 = KeGetCurrentThread()->ApcState.Process->DirectoryTableBase & 0xFFFFFFFFFFFFF000uLL;
    v18 = 0;
  }
  else
  {
    v19 = 0LL;
    v18 = 1;
  }
  if ( a2 )
  {
    v20 = 0LL;
  }
  else
  {
    _InterlockedOr(v24, 0);
    v20 = KeGetCurrentThread()->ApcState.Process->ActiveProcessors;
  }
  if ( v19 )
  {
    if ( !v20 )
    {
      goto LABEL_66;
    }
    goto LABEL_65;
  }
  if ( v20 )
  {
LABEL_65:
    if ( HvlpUseExtendedProcessorSetHypercalls() )
    {
      if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
      {
        HvlpSlowFlushAddressSpaceTbEx(v19, (__int64)v20, v18);
      }
      else
      {
        HvlpFastFlushAddressSpaceTbEx(v19, (__int64)v20, v18);
      }
      goto LABEL_35;
    }
LABEL_66:
    if ( (HvlEnlightenments & 0x80u) == 0 )
    {
      HvlpSlowFlushAddressSpaceTb(v19, (unsigned __int64)v20, v18);
    }
    else
    {
      HvlpFastFlushAddressSpaceTb(v19, (__int64)v20, v18);
    }
    goto LABEL_35;
  }
  if ( a1 == 1 )
  {
    goto LABEL_66;
  }
  v21 = KeGetCurrentIrql();
  if ( v21 != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v21, 12);
  }
  if ( KxSetTimeStampBusy(&KiTbFlushTimeStamp) )
  {
    if ( (HvlEnlightenments & 0x80u) == 0 )
    {
      HvlpSlowFlushAddressSpaceTb(0LL, 0LL, v18);
    }
    else
    {
      HvlpFastFlushAddressSpaceTb(0LL, 0LL, v18);
    }
    _InterlockedIncrement(&KiTbFlushTimeStamp);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
  }
  __writecr8(v21);
LABEL_39:
  if ( a1 == 1 )
  {
    if ( VmTbFlushEnabled )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process[3].ProcessListEntry.Blink )
      {
        v11 = KeGetCurrentIrql();
        if ( v11 > 2u )
        {
          __int2c();
          VmpFlushTb((LONG *)Process[3].ProcessListEntry.Blink, 0, 0LL);
        }
        else
        {
          if ( v11 < 2u )
          {
            v11 = KeGetCurrentIrql();
            if ( v11 != 2 )
            {
              __writecr8(2uLL);
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(ActiveProcessors) = 2;
              KiRaiseIrqlProcessIrqlFlags(v11, (int)ActiveProcessors);
            }
          }
          VmpFlushTb((LONG *)Process[3].ProcessListEntry.Blink, 0, 0LL);
          if ( v11 < 2u )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
            }
            __writecr8(v11);
          }
        }
      }
    }
  }
  if ( ExTbFlushActive )
  {
    v12 = KeGetCurrentIrql();
    if ( v12 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(ActiveProcessors) = 15;
      KiRaiseIrqlProcessIrqlFlags(v12, (int)ActiveProcessors);
    }
    CurrentThread = KeGetCurrentThread();
    if ( a1 != 1 )
    {
      guard_dispatch_icall_no_overrides(ExpSvmIommuSystemContext, 0LL, 0LL);
      goto LABEL_9;
    }
    v14 = CurrentThread->ApcState.Process;
    v15 = v14[3].ActiveGroupPadding[1];
    v16 = v14[4].Padding[1];
    if ( v15 )
    {
      guard_dispatch_icall_no_overrides(v15, 0LL, 0LL);
      if ( !v16 )
      {
        goto LABEL_9;
      }
    }
    else if ( !v16 )
    {
LABEL_9:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(v12);
      return;
    }
    guard_dispatch_icall_no_overrides(v16, 0LL, 0LL);
    goto LABEL_9;
  }
}
