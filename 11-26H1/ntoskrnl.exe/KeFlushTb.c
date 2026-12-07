/*
 * XREFs of KeFlushTb
 * Callers:
 *     MI_FLUSH_ENTIRE_TB
 *     MiDecommitAddToList
 *     MiFlushTbList
 *     MiManageUltraSpacePageTable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvlpFastFlushAddressSpaceTb
 *     HvlpFastFlushAddressSpaceTbEx
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushAddressSpaceTbEx
 *     HvlpUseExtendedProcessorSetHypercalls
 *     KiIsFlushEntire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetUserTbFlushPending
 *     KxFlushEntireTb
 *     KxFlushNonGlobalTb
 *     KxSetTimeStampBusy
 *     VmpFlushTb
 *     VslpEnterIumSecureMode
 */

void __fastcall KeFlushTb(int a1, int a2)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r9
  volatile _KAFFINITY_EX *ActiveProcessors; // rdx
  unsigned __int16 i; // cx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  _KPROCESS *v10; // rbx
  unsigned __int8 v11; // si
  unsigned __int8 v12; // bl
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  unsigned __int64 v17; // rax
  char v18; // bp
  unsigned __int64 v19; // r10
  volatile _KAFFINITY_EX *v20; // r9
  unsigned __int8 v21; // bl
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rax
  _KPROCESS *Process; // rcx
  _KPROCESS_SECURE_STATE v25; // rax
  signed __int32 v26[8]; // [rsp+0h] [rbp-A8h] BYREF
  _OWORD v27[6]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v28; // [rsp+80h] [rbp-28h]

  if ( (HvlEnlightenments & 4) == 0 )
  {
    goto LABEL_43;
  }
  if ( (HvlEnlightenments & 2) != 0 || (HvlEnlightenments & 0x800000) != 0 && KiIsFlushEntire(a1) )
  {
    goto LABEL_51;
  }
  if ( (_DWORD)KeNumberProcessors_0 == 1 )
  {
LABEL_43:
    if ( !KiKvaShadow )
    {
      if ( a1 != 1 )
      {
        KxFlushEntireTb(a2);
        goto LABEL_28;
      }
      KxFlushNonGlobalTb(a2);
LABEL_25:
      if ( KeGetCurrentThread()->ApcState.Process->SecureState.EntireField )
      {
        memset(v27, 0, sizeof(v27));
        v28 = 0LL;
        if ( KeGetCurrentIrql() <= 2u )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          v25.EntireField = (unsigned __int64)Process->SecureState;
          LOBYTE(Process) = 2;
          *((_QWORD *)&v27[0] + 1) = v25.EntireField & 0xFFFFFFFFFFFFFFFCuLL;
          ((void (__fastcall *)(_KPROCESS *, __int64, _QWORD, _OWORD *))VslpEnterIumSecureMode)(
            Process,
            256LL,
            0LL,
            v27);
        }
      }
      goto LABEL_28;
    }
    if ( a1 == 2 || a1 == 1 )
    {
      KxFlushEntireTb(a2);
    }
    else
    {
      KxFlushNonGlobalTb(a2);
    }
    goto LABEL_24;
  }
  if ( !a2 )
  {
    _InterlockedOr(v26, 0);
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
        goto LABEL_51;
      }
    }
    if ( KiKvaShadow )
    {
      if ( a1 != 3 && !a1 )
      {
        goto LABEL_47;
      }
      if ( !KiFlushPcid )
      {
        goto LABEL_19;
      }
      v22 = __readcr3();
      __writecr3(v22);
      if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        goto LABEL_21;
      }
    }
    else
    {
      if ( a1 == 1 )
      {
        goto LABEL_47;
      }
      if ( !KiFlushPcid )
      {
LABEL_19:
        v9 = __readcr4();
        if ( (v9 & 0x20080) != 0 )
        {
          __writecr4(v9 ^ 0x80);
          __writecr4(v9);
LABEL_21:
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
          }
          __writecr8(CurrentIrql);
          goto LABEL_24;
        }
LABEL_47:
        v17 = __readcr3();
        __writecr3(v17);
        goto LABEL_21;
      }
      v23 = __readcr3();
      __writecr3(v23);
      if ( KeGetCurrentThread()->ApcState.Process->AddressPolicy )
      {
        goto LABEL_21;
      }
    }
    KiSetUserTbFlushPending();
    goto LABEL_21;
  }
LABEL_51:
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
    _InterlockedOr(v26, 0);
    v20 = KeGetCurrentThread()->ApcState.Process->ActiveProcessors;
  }
  if ( v19 )
  {
    if ( v20 )
    {
      goto LABEL_57;
    }
    goto LABEL_58;
  }
  if ( v20 )
  {
LABEL_57:
    if ( !HvlpUseExtendedProcessorSetHypercalls() )
    {
      goto LABEL_58;
    }
    if ( ((HvlpFlags >> 8) & 0xF) + 5 > 0xE || (HvlEnlightenments & 0x80u) == 0 )
    {
      HvlpSlowFlushAddressSpaceTbEx(v19, (__int64)v20, v18);
    }
    else
    {
      HvlpFastFlushAddressSpaceTbEx(v19, (__int64)v20, v18);
    }
LABEL_24:
    if ( a1 != 1 )
    {
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  if ( a1 == 1 )
  {
LABEL_58:
    if ( (HvlEnlightenments & 0x80u) == 0 )
    {
      HvlpSlowFlushAddressSpaceTb(v19, (unsigned __int64)v20, v18);
    }
    else
    {
      HvlpFastFlushAddressSpaceTb(v19, (__int64)v20, v18);
    }
    goto LABEL_24;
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
LABEL_28:
  if ( a1 == 1 )
  {
    if ( VmTbFlushEnabled )
    {
      v10 = KeGetCurrentThread()->ApcState.Process;
      if ( v10[3].ProcessListEntry.Blink )
      {
        v11 = KeGetCurrentIrql();
        if ( v11 > 2u )
        {
          __int2c();
          VmpFlushTb((LONG *)v10[3].ProcessListEntry.Blink, 0, 0LL);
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
          VmpFlushTb((LONG *)v10[3].ProcessListEntry.Blink, 0, 0LL);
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
      goto LABEL_77;
    }
    v14 = CurrentThread->ApcState.Process;
    v15 = v14[3].ActiveGroupPadding[1];
    v16 = v14[4].Padding[1];
    if ( v15 )
    {
      guard_dispatch_icall_no_overrides(v15, 0LL, 0LL);
      if ( v16 )
      {
        goto LABEL_76;
      }
    }
    else if ( v16 )
    {
LABEL_76:
      guard_dispatch_icall_no_overrides(v16, 0LL, 0LL);
    }
LABEL_77:
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(v12);
  }
}
