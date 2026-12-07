/*
 * XREFs of ExpStopSvmWithDevice
 * Callers:
 *     ExpStopSharingAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExpSvmDereferenceDevice
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpStopSvmWithDevice(__int64 a1, KSPIN_LOCK *a2)
{
  _QWORD *v2; // r13
  char v3; // r14
  unsigned __int8 CurrentIrql; // bp
  KSPIN_LOCK i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v9; // rdx
  KSPIN_LOCK v10; // rax
  KSPIN_LOCK *v11; // rcx
  unsigned int v12; // esi
  _QWORD *v13; // rdi
  __int64 v14; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a2 + 195, &LockHandle);
  for ( i = a2[196]; (KSPIN_LOCK *)i != a2 + 196; i = *(_QWORD *)i )
  {
    v2 = (_QWORD *)i;
    IsEnabledDeviceUsageNoInline = Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline();
    v9 = *(_QWORD *)(*(_QWORD *)(i + 16) + 24LL);
    if ( IsEnabledDeviceUsageNoInline )
    {
      if ( v9 == a1 && *(_BYTE *)(i + 24) == 1 )
      {
        *(_DWORD *)(i + 28) = 0;
LABEL_10:
        v10 = *(_QWORD *)i;
        if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v11 = *(KSPIN_LOCK **)(i + 8), *v11 != i) )
        {
          __fastfail(3u);
        }
        *v11 = v10;
        v3 = 1;
        *(_QWORD *)(v10 + 8) = v11;
        break;
      }
    }
    else if ( v9 == a1 )
    {
      goto LABEL_10;
    }
  }
  v12 = -1073741275;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v3 )
  {
    v13 = (_QWORD *)v2[2];
    v14 = a2[253];
    v12 = guard_dispatch_icall_no_overrides(v14, v13[22]);
    ExpSvmDereferenceDevice(v13, v14);
    ExFreePoolWithTag(v2, 0);
  }
  return v12;
}
