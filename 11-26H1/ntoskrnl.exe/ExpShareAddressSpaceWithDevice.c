/*
 * XREFs of ExpShareAddressSpaceWithDevice
 * Callers:
 *     ExShareAddressSpaceWithDevice
 *     ExShareSystemAddressSpaceWithDevice
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExpAllocateAsid
 *     ExpAssignPasid
 *     ExpConvertSvmDevice
 *     ExpPrepareNewSvmDevice
 *     ExpSvmDereferenceDevice
 *     ExReleaseRundownProtection_0
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLeaveCriticalRegionUnsafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MmEnableProcessSvm
 */

__int64 __fastcall ExpShareAddressSpaceWithDevice(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, char a2, int *a3)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 Process; // r14
  int v9; // edi
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  volatile unsigned __int8 *v12; // rdx
  AutoBoost *v13; // rbx
  int v14; // edx
  __int64 v15; // r8
  struct _KLOCK_ENTRIES *v16; // r9
  __int64 *v17; // rsi
  unsigned __int8 CurrentIrql; // bl
  __int64 *i; // rcx
  int v20; // eax
  int v21; // eax
  signed __int32 v22; // ebx
  signed __int32 Asid; // eax
  unsigned __int8 v24; // si
  __int64 v25; // rax
  __int64 v26; // rbx
  _QWORD *v27; // rbx
  AutoBoost *v28; // rax
  volatile unsigned __int8 *v29; // rdx
  AutoBoost *v30; // rsi
  PVOID *v31; // rax
  struct _NAMED_PIPE_CREATE_PARAMETERS *v32; // rcx
  PVOID *v33; // rsi
  _QWORD *v34; // r13
  int v35; // edx
  char v36; // al
  _QWORD *Pool2; // rax
  unsigned __int8 v38; // si
  __int64 v39; // rcx
  _QWORD *v40; // rax
  unsigned __int8 v41; // di
  _QWORD *v42; // rax
  __int64 v43; // rcx
  _QWORD *v44; // rax
  unsigned __int8 v45; // r15
  _QWORD *v46; // rdx
  __int64 v47; // r8
  _QWORD *v48; // rcx
  char v49; // si
  __int64 v50; // [rsp+48h] [rbp-69h] BYREF
  PVOID P; // [rsp+50h] [rbp-61h] BYREF
  int v52; // [rsp+58h] [rbp-59h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-51h] BYREF
  struct _KTHREAD *v54; // [rsp+78h] [rbp-39h]
  USHORT v55; // [rsp+88h] [rbp-29h] BYREF
  __int64 v56; // [rsp+90h] [rbp-21h]

  memset_0(&v55, 0, 0x50uLL);
  *a3 = -1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  P = 0LL;
  v50 = 0LL;
  if ( !ExpSvmIommuSystemContext )
  {
    return 3221225659LL;
  }
  if ( !a1 )
  {
    return 3221225711LL;
  }
  if ( !(unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() && a2 )
  {
    return 3221225659LL;
  }
  CurrentThread = KeGetCurrentThread();
  v54 = CurrentThread;
  Process = (__int64)CurrentThread->ApcState.Process;
  if ( (*(_DWORD *)(Process + 1532) & 0x1000) != 0 && !a2 )
  {
    return 3221225659LL;
  }
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(Process + 488)) )
  {
    return 3221225738LL;
  }
  v9 = IoQueryInterface(a1, 0, (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE, 0x50u, 1u, a1, &v55);
  if ( v9 >= 0 )
  {
    --CurrentThread->KernelApcDisable;
    v11 = (AutoBoost *)KeAbPreAcquire(Process + 1552, 0LL, 0LL, v10);
    v13 = v11;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 1552), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 1552), v11, (struct _KTHREAD *)(Process + 1552));
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v12) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v13 + 33), v12, 1);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
    {
      v17 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v14) = 15;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v14);
      }
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
      for ( i = *(__int64 **)(Process + 1568); i != (__int64 *)(Process + 1568); i = (__int64 *)*i )
      {
        if ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(i[2] + 24) == a1 && *((_BYTE *)i + 24) == a2 )
        {
          v20 = *((_DWORD *)i + 7);
          if ( v20 == -1 )
          {
            v9 = -1073741808;
          }
          else
          {
            v17 = i;
            *((_DWORD *)i + 7) = v20 + 1;
          }
          break;
        }
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( v9 < 0 )
      {
        goto LABEL_106;
      }
      if ( v17 )
      {
        v21 = *(_DWORD *)(Process + (a2 != 0 ? 0x1E4 : 0) + 1536) - 1;
        v9 = 0;
LABEL_140:
        *a3 = v21;
        goto LABEL_106;
      }
    }
    v22 = *(_DWORD *)(Process + (a2 != 0 ? 0x1E4 : 0) + 1536);
    if ( !v22 )
    {
      Asid = ExpAllocateAsid(a2, Process);
      v22 = Asid;
      if ( !Asid )
      {
        v9 = -1073741709;
LABEL_106:
        guard_dispatch_icall_no_overrides(v56);
        CurrentThread = v54;
        goto LABEL_107;
      }
      if ( !(unsigned int)ExpAssignPasid((char *)Process, Asid, a2) )
      {
        if ( a2 )
        {
          v22 = *(_DWORD *)(Process + 2020);
        }
        else
        {
          v22 = *(_DWORD *)(Process + 1536);
        }
      }
    }
    v52 = v22 - 1;
    v50 = *(_QWORD *)(Process + (a2 != 0 ? 0x1E0 : 0) + 1544);
    if ( v50 )
    {
LABEL_60:
      v27 = 0LL;
      v28 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpAtsSvmDeviceListLock, 0LL, 0LL, v16);
      v30 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, v28, (struct _KTHREAD *)&ExpAtsSvmDeviceListLock);
      }
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v29) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v30 + 33), v29, 1);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      v31 = (PVOID *)ExpAtsSvmDevices;
      if ( ExpAtsSvmDevices == &ExpAtsSvmDevices )
      {
        goto LABEL_72;
      }
      do
      {
        v32 = (struct _NAMED_PIPE_CREATE_PARAMETERS *)v31[3];
        v33 = v31;
        P = v31;
        v34 = v31;
        if ( v32 == a1 )
        {
          break;
        }
        v31 = (PVOID *)*v31;
      }
      while ( v31 != &ExpAtsSvmDevices );
      if ( !v33 )
      {
        goto LABEL_72;
      }
      if ( v32 != a1 )
      {
        P = 0LL;
LABEL_72:
        v9 = ExpPrepareNewSvmDevice((__int64)a1, v50, (__int64)&v55, a2, &P);
        if ( v9 < 0 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
          }
          KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
          v34 = P;
LABEL_81:
          v36 = 0;
LABEL_93:
          if ( v34 && v36 )
          {
            ExpSvmDereferenceDevice(v34, v50);
          }
          if ( !v27 )
          {
            goto LABEL_106;
          }
          v38 = KeGetCurrentIrql();
          if ( v38 != 15 )
          {
            __writecr8(0xFuLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v35) = 15;
            KiRaiseIrqlProcessIrqlFlags(v38, v35);
          }
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
          v39 = *v27;
          if ( *(_QWORD **)(*v27 + 8LL) == v27 )
          {
            v40 = (_QWORD *)v27[1];
            if ( (_QWORD *)*v40 == v27 )
            {
              *v40 = v39;
              *(_QWORD *)(v39 + 8) = v40;
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v38);
              }
              __writecr8(v38);
              ExFreePoolWithTag(v27, 0);
              goto LABEL_106;
            }
          }
LABEL_141:
          __fastfail(3u);
        }
        v34 = P;
LABEL_87:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
        if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'dPxE');
          v27 = Pool2;
          if ( !Pool2 )
          {
LABEL_91:
            v9 = -1073741670;
LABEL_92:
            v36 = 1;
            goto LABEL_93;
          }
          Pool2[2] = v34;
          *((_BYTE *)Pool2 + 24) = a2;
          *((_DWORD *)Pool2 + 7) = 1;
          v41 = KeGetCurrentIrql();
          if ( v41 != 15 )
          {
            __writecr8(0xFuLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v35) = 15;
            KiRaiseIrqlProcessIrqlFlags(v41, v35);
          }
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
          v42 = (_QWORD *)(Process + 1568);
          v43 = *(_QWORD *)(Process + 1568);
          if ( *(_QWORD *)(v43 + 8) != Process + 1568 )
          {
            goto LABEL_141;
          }
          *v27 = v43;
          v27[1] = v42;
          *(_QWORD *)(v43 + 8) = v27;
          *v42 = v27;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
          }
          __writecr8(v41);
        }
        else
        {
          v44 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'dPxE');
          v27 = v44;
          if ( !v44 )
          {
            goto LABEL_91;
          }
          v44[2] = v34;
          v45 = KeGetCurrentIrql();
          if ( v45 != 15 )
          {
            __writecr8(0xFuLL);
          }
          if ( KiIrqlFlags )
          {
            LOBYTE(v35) = 15;
            KiRaiseIrqlProcessIrqlFlags(v45, v35);
          }
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
          v46 = (_QWORD *)(Process + 1568);
          v47 = *(_QWORD *)(Process + 1568);
          v48 = (_QWORD *)v47;
          if ( v47 == Process + 1568 )
          {
LABEL_130:
            v49 = 0;
            if ( *(_QWORD **)(v47 + 8) != v46 )
            {
              goto LABEL_141;
            }
            *v27 = v47;
            v27[1] = v46;
            *(_QWORD *)(v47 + 8) = v27;
            *v46 = v27;
          }
          else
          {
            while ( *(struct _NAMED_PIPE_CREATE_PARAMETERS **)(v48[2] + 24LL) != a1 )
            {
              v48 = (_QWORD *)*v48;
              if ( v48 == v46 )
              {
                goto LABEL_130;
              }
            }
            v49 = 1;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v45);
          }
          __writecr8(v45);
          if ( v49 )
          {
            ExFreePoolWithTag(v27, 0);
            v27 = 0LL;
            goto LABEL_138;
          }
        }
        MmEnableProcessSvm();
        v9 = guard_dispatch_icall_no_overrides(v50, v34[22]);
        if ( v9 < 0 )
        {
          goto LABEL_92;
        }
        if ( a2
          && !(unsigned int)Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline() )
        {
          v9 = -1073741637;
          goto LABEL_92;
        }
        v9 = guard_dispatch_icall_no_overrides(v50, *(_QWORD *)(Process + 40) & 0xFFFFFFFFFFFFF000uLL);
LABEL_138:
        v36 = 1;
        if ( v9 >= 0 )
        {
          v21 = v52;
          goto LABEL_140;
        }
        goto LABEL_93;
      }
      if ( *((_BYTE *)v33 + 17) )
      {
        v9 = -1073741637;
LABEL_78:
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
        }
        KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
        goto LABEL_81;
      }
      if ( *((_BYTE *)v33 + 16) )
      {
        v9 = ExpConvertSvmDevice(v50, v34, a2);
        if ( v9 < 0 )
        {
          goto LABEL_78;
        }
        *((_BYTE *)v33 + 16) = 0;
      }
      ++*((_DWORD *)v33 + 8);
      ++*((_DWORD *)v33 + 9);
      goto LABEL_87;
    }
    LOBYTE(v15) = 1;
    v9 = guard_dispatch_icall_no_overrides((unsigned int)(v22 - 1), 0LL, v15, &v50);
    if ( v9 < 0 )
    {
      goto LABEL_106;
    }
    v24 = KeGetCurrentIrql();
    if ( v24 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v24, 15);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(Process + 1560), &LockHandle);
    if ( a2 )
    {
      v25 = *(_QWORD *)(Process + 2024);
      if ( !v25 )
      {
        *(_QWORD *)(Process + 2024) = v50;
LABEL_55:
        v26 = 0LL;
        goto LABEL_56;
      }
    }
    else
    {
      v25 = *(_QWORD *)(Process + 1544);
      if ( !v25 )
      {
        *(_QWORD *)(Process + 1544) = v50;
        goto LABEL_55;
      }
    }
    v26 = v50;
    v50 = v25;
LABEL_56:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    __writecr8(v24);
    if ( v26 )
    {
      guard_dispatch_icall_no_overrides(v26);
    }
    goto LABEL_60;
  }
LABEL_107:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(Process + 1552), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(Process + 1552));
  }
  KeAbPostRelease(Process + 1552);
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(Process + 488));
  return (unsigned int)v9;
}
