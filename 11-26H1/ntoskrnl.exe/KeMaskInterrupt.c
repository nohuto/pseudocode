/*
 * XREFs of KeMaskInterrupt
 * Callers:
 *     IopMaskInterrupt
 *     KeDisconnectInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeGetProcessorIndexFromNumber
 *     KeRemoveQueueDpcEx
 *     KeRevertToUserGroupAffinityThread
 *     KiAcquireInterruptConnectLock
 *     KiInsertQueueDpc
 *     KiIsInterruptTypeSecondary
 *     KiLowerIrqlProcessIrqlFlags
 *     KiMaskInterruptInternal
 *     KiMaskSecondaryInterruptInternal
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeMaskInterrupt(__int64 *a1, unsigned __int8 a2, _DWORD *a3, _KDPC *a4)
{
  char IsInterruptTypeSecondary; // r9
  unsigned __int8 i; // r8
  __int64 v10; // rdx
  unsigned int v11; // ebx
  char v12; // r15
  __int64 result; // rax
  __int64 v14; // rbp
  unsigned __int8 CurrentIrql; // si
  unsigned int Number; // edx
  unsigned __int8 v17; // cl
  __int64 v18; // r8
  __int64 v19; // rsi
  unsigned int v20; // eax
  unsigned int v21; // edx
  ULONG ProcessorIndexFromNumber; // eax
  unsigned __int8 v23[4]; // [rsp+30h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+34h] [rbp-54h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+38h] [rbp-50h] BYREF

  ProcNumber = 0;
  PreviousAffinity = 0LL;
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary(a3);
  for ( i = 0; i < a2; ++i )
  {
    v10 = a1[i];
    _m_prefetchw((const void *)(v10 + 104));
    if ( (_InterlockedOr((volatile signed __int32 *)(v10 + 104), 1u) & 1) != 0 )
    {
      v11 = -2147483611;
      goto LABEL_10;
    }
  }
  if ( a3[2] )
  {
    return 0LL;
  }
  v14 = (unsigned int)a3[16];
  if ( IsInterruptTypeSecondary )
  {
    v11 = KiMaskSecondaryInterruptInternal(*(_DWORD *)(*a1 + 88), v14);
    goto LABEL_10;
  }
  v11 = 0;
  v12 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  Number = KeGetPcr()->Prcb.Number;
  v17 = 0;
  v23[0] = CurrentIrql;
  while ( v17 < a2 )
  {
    v18 = a1[v17];
    if ( *(_DWORD *)(v18 + 96) == Number )
    {
      v11 = KiMaskInterruptInternal(*(unsigned int *)(v18 + 88), v14);
      v12 = 1;
      break;
    }
    ++v17;
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v12 )
  {
    goto LABEL_10;
  }
  v19 = *a1;
  if ( KeGetCurrentIrql() < 2u )
  {
    KiAcquireInterruptConnectLock(*(_DWORD *)(v19 + 96), v23, &PreviousAffinity);
    v11 = KiMaskInterruptInternal(*(unsigned int *)(v19 + 88), v14);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23[0]);
    }
    __writecr8(v23[0]);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    goto LABEL_10;
  }
  if ( a4 )
  {
    v20 = *(_DWORD *)(v19 + 96);
    if ( !v20 )
    {
      goto LABEL_34;
    }
    if ( v20 < KeMaximumProcessors )
    {
      v21 = *((_DWORD *)KiGlobalState + v20);
      if ( v21 )
      {
        ProcNumber.Group = v21 >> 6;
        ProcNumber.Number = v21 & 0x3F;
LABEL_34:
        KeRemoveQueueDpcEx(a4, 0);
        a4->TargetInfoAsUlong = 275;
        a4->DeferredRoutine = (PKDEFERRED_ROUTINE)KiMaskInterruptDpc;
        a4->DeferredContext = 0LL;
        a4->DpcData = 0LL;
        a4->ProcessorHistory = 0LL;
        ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
        if ( ProcessorIndexFromNumber != -1 )
        {
          if ( !a4->DpcData )
          {
            a4->Number = ProcessorIndexFromNumber + 2048;
          }
          v11 = 0;
          KiInsertQueueDpc((ULONG_PTR)a4, *(unsigned int *)(v19 + 88), v14, 0LL, 0);
          goto LABEL_10;
        }
      }
    }
  }
  v11 = -1073741811;
LABEL_10:
  result = 0LL;
  if ( v11 != 296 )
  {
    return v11;
  }
  return result;
}
