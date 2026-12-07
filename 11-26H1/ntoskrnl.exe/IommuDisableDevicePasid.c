/*
 * XREFs of IommuDisableDevicePasid
 * Callers:
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupDeviceEnablePasidTaggedDma
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExtEnvFreeMemory
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     HalpMmAllocCtxFree
 *     IommuHvSetAddressSpace
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDisableDevicePasid(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rbp
  __int64 v4; // r13
  unsigned __int8 CurrentIrql; // al
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  _QWORD *i; // rax
  _QWORD *v9; // rsi
  _QWORD *v10; // r14
  _QWORD *j; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  bool v14; // zf
  unsigned int *v15; // r12
  ULONG_PTR v16; // r12
  ULONG_PTR v17; // r13
  __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rsi
  __int64 v21; // r9
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  KSPIN_LOCK *v24; // rdi
  __int64 k; // rdx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-68h]
  unsigned __int8 v32; // [rsp+30h] [rbp-58h]
  __int64 v33; // [rsp+38h] [rbp-50h]
  bool v36; // [rsp+A0h] [rbp+18h]
  KIRQL NewIrql; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 88);
  v3 = *(_QWORD *)(a1 + 8);
  v36 = *(_DWORD *)(a2 + 384) == 1;
  v4 = *(_QWORD *)(v2 + 24);
  v33 = v4;
  NewIrql = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  CurrentIrql = KeGetCurrentIrql();
  v32 = CurrentIrql;
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 32));
  v6 = (_QWORD *)(v3 + 40);
  v7 = 0LL;
  for ( i = *(_QWORD **)(v3 + 40); i != v6; i = (_QWORD *)*i )
  {
    v7 = i;
    if ( i[2] == v4 )
    {
      break;
    }
  }
  v9 = v7 + 3;
  v10 = 0LL;
  for ( j = (_QWORD *)v7[3]; j != v9; j = (_QWORD *)*j )
  {
    v10 = j;
    if ( j[5] == v2 )
    {
      break;
    }
  }
  v12 = *v10;
  if ( *(_QWORD **)(*v10 + 8LL) != v10 )
  {
    goto LABEL_51;
  }
  v13 = (_QWORD *)v10[1];
  if ( (_QWORD *)*v13 != v10 )
  {
    goto LABEL_51;
  }
  v14 = HalpHvIommu == 0;
  v15 = (unsigned int *)(v3 + 16);
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  if ( !v14 )
  {
    v16 = *v15;
    v17 = *(_QWORD *)(v2 + 40);
    if ( (unsigned int)guard_dispatch_icall_no_overrides(v17, (unsigned int)v16) == 3473497 )
    {
      KeBugCheckEx(0x159u, 0x3001uLL, v17, v16, 0LL);
    }
    v4 = v33;
    v15 = (unsigned int *)(v3 + 16);
  }
  if ( (_QWORD *)*v9 != v9 )
  {
    v7 = 0LL;
    goto LABEL_25;
  }
  if ( !HalpHvIommu )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 16), *(_QWORD *)(a2 + 40), 0LL, *v15, 0LL);
  }
  v18 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v19 = (_QWORD *)v7[1], (_QWORD *)*v19 != v7) )
  {
LABEL_51:
    __fastfail(3u);
  }
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
LABEL_25:
  v20 = 0LL;
  if ( HalpHvIommu && (_QWORD *)*v6 == v6 )
  {
    IommuHvSetAddressSpace(a1, 0LL);
  }
  if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline()
    && !HalpHvIommu
    && (_QWORD *)*v6 == v6
    && *(_BYTE *)(v3 + 57) )
  {
    v20 = *(_QWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 24) = 0LL;
    *(_BYTE *)(v3 + 57) = 0;
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16));
  --*(_DWORD *)(v2 + 36);
  v22 = v10[2];
  if ( *(_QWORD **)(v22 + 8) != v10 + 2 )
  {
    goto LABEL_51;
  }
  v23 = (_QWORD *)v10[3];
  if ( (_QWORD *)*v23 != v10 + 2 )
  {
    goto LABEL_51;
  }
  *v23 = v22;
  *(_QWORD *)(v22 + 8) = v23;
  if ( !*(_DWORD *)(v2 + 36) && !HalpHvIommu )
  {
    LOBYTE(v21) = 1;
    LOBYTE(BugCheckParameter4) = v36;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 16), *(_QWORD *)(a2 + 40), 0LL, v21, BugCheckParameter4);
  }
  KxReleaseSpinLock((PKSPIN_LOCK)(v2 + 16));
  KxReleaseSpinLock((PKSPIN_LOCK)(v3 + 32));
  v24 = (KSPIN_LOCK *)(v4 + (-(__int64)(HalpHvIommu != 0) & 0xFFFFFFFFFFFFFE90uLL) + 400);
  KeAcquireSpinLockAtDpcLevel(v24);
  for ( k = 0LL; k != 512; ++k )
  {
    v26 = *(_DWORD *)(v2 + 8 * k + 92);
    if ( (v26 & 1) != 0 && ((v26 >> 1) & 0xFFFFF) == *v15 )
    {
      *(_QWORD *)(v2 + 8 * k + 88) = 0LL;
    }
  }
  KxReleaseSpinLock(v24);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
  }
  __writecr8(v32);
  HalpMmAllocCtxFree(v27, (__int64)v10);
  KeReleaseSpinLock(&IommupPasidTableLock, NewIrql);
  if ( v7 )
  {
    HalpMmAllocCtxFree(v28, (__int64)v7);
  }
  if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() && v20 )
  {
    ExtEnvFreeMemory(v29, v20);
  }
  return 0LL;
}
