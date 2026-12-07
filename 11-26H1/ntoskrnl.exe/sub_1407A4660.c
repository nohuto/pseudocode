/*
 * XREFs of sub_1407A4660
 * Callers:
 *     <none>
 * Callees:
 *     CcAdjustBcbDepth
 *     ExGenRandom
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeExitRetpoline
 *     KeSetCoalescableTimer
 *     VslVerifyPage
 */

BOOLEAN __fastcall sub_1407A4660(PKDPC Dpc)
{
  __int64 ProcessorHistory_low; // r8
  _QWORD *v3; // r10
  char SystemArgument1; // r14
  int v5; // ebx
  __int64 v6; // rbp
  _QWORD *v7; // r9
  const char *v8; // rax
  unsigned __int64 v9; // r13
  unsigned int v10; // r11d
  unsigned __int64 i; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  _QWORD *v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rcx
  unsigned int v17; // r8d
  unsigned __int64 v18; // rax
  __int64 v19; // rax
  const char *v20; // rax
  PKDEFERRED_ROUTINE v21; // rdi
  int v22; // edx
  unsigned __int8 *v23; // r10
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  unsigned int v26; // eax
  BOOLEAN result; // al
  int SystemArgument1_high; // r12d
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r14
  int v32; // eax
  unsigned __int64 v33; // rsi
  struct _KPRCB *CurrentPrcb; // rdx
  char *ExceptionStack; // rbx
  char *DpcStack; // r8
  _KTHREAD *CurrentThread; // r9
  _BYTE v38[16]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v39; // [rsp+80h] [rbp+8h]

  KeExitRetpoline();
  ProcessorHistory_low = LODWORD(Dpc[2].ProcessorHistory);
  v3 = *(_QWORD **)&Dpc[2].TargetInfoAsUlong;
  SystemArgument1 = (char)Dpc[2].SystemArgument1;
  LOBYTE(v5) = SystemArgument1;
  v39 = ProcessorHistory_low;
  v6 = (__int64)Dpc[2].DpcListEntry.Next + *(unsigned int *)v3;
  v7 = (_QWORD *)v6;
  v8 = (const char *)v6;
  v9 = ProcessorHistory_low + v6;
  if ( v6 < (unsigned __int64)(ProcessorHistory_low + v6) )
  {
    do
    {
      _mm_prefetch(v8, 0);
      v8 += 64;
    }
    while ( (unsigned __int64)v8 < v9 );
  }
  v10 = (unsigned int)ProcessorHistory_low >> 7;
  for ( i = (unsigned __int64)Dpc[2].DeferredContext; v10; --v10 )
  {
    v12 = 8LL;
    do
    {
      v13 = *v7 ^ i;
      v14 = v7 + 1;
      v15 = *v14 ^ __ROL8__(v13, v5);
      v7 = v14 + 1;
      i = __ROL8__(v15, v5);
      --v12;
    }
    while ( v12 );
    v16 = __ROL8__((unsigned __int64)Dpc[2].DeferredContext ^ ((unsigned __int64)v7 - v6), 17) ^ (unsigned __int64)Dpc[2].DeferredContext ^ ((unsigned __int64)v7 - v6);
    v5 = ((unsigned __int8)((((unsigned __int64)v16 * (unsigned __int128)0x7010008004002001uLL) >> 64) ^ v16) ^ (unsigned __int8)v5) & 0x3F;
    if ( !v5 )
    {
      LOBYTE(v5) = 1;
    }
  }
  v17 = Dpc[2].ProcessorHistory & 0x7F;
  if ( v17 >= 8 )
  {
    v18 = (unsigned __int64)v17 >> 3;
    do
    {
      i = __ROL8__(*v7++ ^ i, v5);
      v17 -= 8;
      --v18;
    }
    while ( v18 );
  }
  for ( ; v17; --v17 )
  {
    v19 = *(unsigned __int8 *)v7;
    v7 = (_QWORD *)((char *)v7 + 1);
    i = __ROL8__(v19 ^ i, v5);
  }
  v20 = *(const char **)&Dpc[2].TargetInfoAsUlong;
  if ( v3 < (_QWORD *)((char *)v3 + 12) )
  {
    do
    {
      _mm_prefetch(v20, 0);
      v20 += 64;
    }
    while ( v20 < (const char *)v3 + 12 );
  }
  v21 = (PKDEFERRED_ROUTINE)__ROL8__(*v3 ^ i, SystemArgument1);
  v22 = 4;
  v23 = (unsigned __int8 *)(v3 + 1);
  do
  {
    v24 = *v23++;
    v21 = (PKDEFERRED_ROUTINE)__ROL8__(v24 ^ (unsigned __int64)v21, SystemArgument1);
    --v22;
  }
  while ( v22 );
  v25 = -1200000000LL - (unsigned int)ExGenRandom(1) % 0x5F5E100uLL;
  v26 = ExGenRandom(1);
  result = KeSetCoalescableTimer((PKTIMER)&Dpc[1], (LARGE_INTEGER)v25, 0, v26 % 0x2710, Dpc);
  if ( v21 != Dpc[2].DeferredRoutine )
  {
    if ( LODWORD(Dpc[2].SystemArgument2) )
    {
      SystemArgument1_high = HIDWORD(Dpc[2].SystemArgument1);
      if ( v39 )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        v30 = v6 & 0xFFFFFFFFFFFFF000uLL;
        v31 = (v6 & 0xFFFFFFFFFFFFF000uLL) - 1;
        while ( 1 )
        {
          v32 = VslVerifyPage(v30, 0);
          if ( v32 == -1073741267 )
          {
            break;
          }
LABEL_27:
          if ( v32 < 0 )
          {
            __writecr8(CurrentIrql);
            goto LABEL_33;
          }
LABEL_28:
          v30 += 4096LL;
          v31 += 4096LL;
          if ( v31 == ((v9 - 1) | 0xFFF) )
          {
            result = CurrentIrql;
            __writecr8(CurrentIrql);
            return result;
          }
        }
        v33 = CurrentIrql;
        while ( SystemArgument1_high )
        {
          if ( CurrentIrql > 1u )
          {
            goto LABEL_28;
          }
          v33 = CurrentIrql;
          __writecr8(CurrentIrql);
          KeGetCurrentIrql();
          __writecr8(2uLL);
          v32 = VslVerifyPage(v30, 0);
          if ( v32 != -1073741267 )
          {
            goto LABEL_27;
          }
        }
        __writecr8(v33);
      }
    }
LABEL_33:
    _disable();
    CurrentPrcb = KeGetCurrentPrcb();
    ExceptionStack = (char *)CurrentPrcb->ExceptionStack;
    DpcStack = (char *)CurrentPrcb->DpcStack;
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( v38 > ExceptionStack || v38 < &ExceptionStack[-(unsigned int)KeExceptionStackSize] )
    {
      if ( CurrentPrcb->DpcRoutineActive && v38 <= DpcStack && v38 >= &DpcStack[-KeDpcStackSize] )
      {
        ExceptionStack = (char *)CurrentPrcb->DpcStack;
      }
      else
      {
        ExceptionStack = (char *)CurrentThread->InitialStack;
      }
    }
    CurrentThread[1].QuantumTarget = 0LL;
    CurrentThread[1].ApcState.ApcListHead[0].Blink = 0LL;
    ExTryAcquireSpinLockExclusiveAtDpcLevel(&PsLoadedModuleSpinLock);
    CcAdjustBcbDepth(
      (unsigned int)__ROR4__(1085440, 204),
      __ROR8__(0x169D147407EB1239LL, 109),
      0LL,
      v6,
      (unsigned int)__ROR4__(1098907648, 118),
      (__int64 (__fastcall *)(__int64))KeBugCheckEx,
      (_QWORD *)ExceptionStack - 1);
    JUMPOUT(0x1407A4A27LL);
  }
  return result;
}
