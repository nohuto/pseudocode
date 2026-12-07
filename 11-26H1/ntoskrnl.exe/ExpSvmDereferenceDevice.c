/*
 * XREFs of ExpSvmDereferenceDevice
 * Callers:
 *     ExFreeSvmAsid
 *     ExpShareAddressSpaceWithDevice
 *     ExpStopSvmWithDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall ExpSvmDereferenceDevice(PVOID P, __int64 a2)
{
  unsigned int v2; // r14d
  struct _KTHREAD *CurrentThread; // rbp
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rdi
  bool v10; // zf
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  _QWORD *v14; // rax
  PVOID *v15; // rcx
  int v17; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0;
  v2 = 0;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpAtsSvmDeviceListLock, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, v6, (struct _KTHREAD *)&ExpAtsSvmDeviceListLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  --*((_DWORD *)P + 8);
  v10 = (*((_DWORD *)P + 9))-- == 1;
  v11 = *((_DWORD *)P + 9);
  v12 = *((_DWORD *)P + 8);
  if ( v10 || !v12 )
  {
    v13 = 0;
    v17 = 0;
    if ( !v12 )
    {
      v17 = 1;
      v13 = 1;
    }
    if ( !v11 && !*((_BYTE *)P + 18) )
    {
      v13 |= 6u;
      v17 = v13;
    }
    if ( v13 )
    {
      v2 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6), &v17);
    }
    if ( !*((_DWORD *)P + 9) )
    {
      v2 = guard_dispatch_icall_no_overrides(a2, *((_QWORD *)P + 22));
      _InterlockedAdd(&ExTbFlushActive, 0xFFFFFFFF);
      *((_BYTE *)P + 16) = 1;
    }
    if ( !*((_DWORD *)P + 8) )
    {
      v14 = *(_QWORD **)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v15 = (PVOID *)*((_QWORD *)P + 1), *v15 != P) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      v14[1] = v15;
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
  v10 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v10 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v2;
}
