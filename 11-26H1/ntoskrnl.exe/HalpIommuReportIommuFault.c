/*
 * XREFs of HalpIommuReportIommuFault
 * Callers:
 *     HsaIommuEventLogWorkerRoutine
 *     IvtIommuFaultLogWorkerRoutine
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline
 *     HalpGetCpuInfo
 *     HalpIommuMatchFaultDevice
 *     HalpIommuTraceFault
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall HalpIommuReportIommuFault(__int64 a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  bool matched; // r15
  ULONG_PTR BugCheckParameter4; // r13
  ULONG_PTR v9; // r12
  unsigned __int8 CurrentIrql; // si
  __int64 v11; // r8
  __int64 *i; // r11
  __int64 v13; // rdx
  unsigned int *v14; // r9
  __int64 **v15; // r11
  unsigned __int8 v16; // si
  int IsEnabledDeviceUsageNoInline; // eax
  int v18; // ecx
  LONG *v19; // rcx
  __int64 v20; // r8
  __int64 j; // r11
  __int64 *v22; // r11
  unsigned int v23; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+78h] [rbp+10h]

  BugCheckParameter2 = a2;
  v3 = 0LL;
  if ( HalpHvIommu )
  {
    v6 = HalpIommuRootIommuFaultPolicy;
  }
  else
  {
    v6 = 0;
    LOBYTE(v23) = 0;
    if ( HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&v23) )
    {
      v6 = (_BYTE)v23 == 1;
    }
  }
  matched = 0;
  BugCheckParameter4 = *(unsigned int *)(a3 + 28);
  v9 = *(_QWORD *)(a3 + 16);
  v23 = *(_DWORD *)(a3 + 40);
  if ( a1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
    for ( i = (__int64 *)HalpIommuDeviceCreatedList; i != &HalpIommuDeviceCreatedList; i = *v15 )
    {
      v3 = i[3];
      if ( HalpHvIommu )
      {
        v13 = *(_QWORD *)(v3 + 32);
        v14 = 0LL;
      }
      else
      {
        v14 = *(unsigned int **)(v3 + 48);
        v13 = 0LL;
      }
      matched = HalpIommuMatchFaultDevice(a1, v13, v11, v14);
      if ( matched )
      {
        break;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( matched )
    {
      v16 = KeGetCurrentIrql();
      if ( v16 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v16, 15);
      }
      if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 416)) )
      {
        goto LABEL_51;
      }
      IsEnabledDeviceUsageNoInline = Feature_IommuStage1FaultSuppresion__private_IsEnabledDeviceUsageNoInline();
      v18 = *(_DWORD *)(v3 + 412);
      if ( IsEnabledDeviceUsageNoInline )
      {
        if ( v18 == 1 || v18 == 2 && *(_BYTE *)(a3 + 4) )
        {
          v6 = 2;
        }
      }
      else if ( v18 == 1 )
      {
        v6 = 2;
      }
      if ( *(_QWORD *)(v3 + 96) )
      {
        v6 = 2;
        if ( !*(_BYTE *)(v3 + 420) && _InterlockedExchange((volatile __int32 *)(v3 + 16), 2) != 1 )
        {
          *(_OWORD *)(v3 + 112) = *(_OWORD *)a3;
          *(_OWORD *)(v3 + 128) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v3 + 144) = *(_OWORD *)(a3 + 32);
          *(_QWORD *)(v3 + 160) = *(_QWORD *)(a3 + 48);
          *(_BYTE *)(v3 + 420) = KiInsertQueueDpc(v3 + 168, 0LL, 0LL, 0LL, 0);
        }
      }
      v19 = (LONG *)(v3 + 416);
LABEL_50:
      ExReleaseSpinLockExclusiveFromDpcLevel(v19);
LABEL_51:
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8(v16);
      goto LABEL_54;
    }
  }
  if ( v6 )
  {
    goto LABEL_55;
  }
  if ( a1 )
  {
    v16 = KeGetCurrentIrql();
    if ( v16 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = 15;
      KiRaiseIrqlProcessIrqlFlags(v16, a2);
    }
    if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuFaultIgnoreListSpinLock) )
    {
      goto LABEL_51;
    }
    for ( j = HalpIommuFaultIgnoreList; (__int64 *)j != &HalpIommuFaultIgnoreList; j = *v22 )
    {
      if ( HalpIommuMatchFaultDevice(a1, *(_QWORD *)(j + 24), v20, *(unsigned int **)(j + 32)) )
      {
        v6 = 2;
        break;
      }
    }
    v19 = &HalpIommuFaultIgnoreListSpinLock;
    goto LABEL_50;
  }
LABEL_54:
  if ( !v6 )
  {
    if ( matched )
    {
      KeBugCheckEx(0xE6u, 0x27uLL, *(_QWORD *)(v3 + 8), v9, BugCheckParameter4);
    }
    KeBugCheckEx(0xE6u, 0x28uLL, BugCheckParameter2, v9, BugCheckParameter4);
  }
LABEL_55:
  if ( v6 == 1 )
  {
    HalpIommuTraceFault(BugCheckParameter2, v9, BugCheckParameter4, v23);
  }
}
