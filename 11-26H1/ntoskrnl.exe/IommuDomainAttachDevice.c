/*
 * XREFs of IommuDomainAttachDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuGetDeviceId
 *     HalpIommuJoinDmaDomain
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupFindAndPopCachedDevice
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDomainAttachDevice(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 *v5; // rbx
  int DeviceId; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  void *v12; // r14
  int v13; // edi
  char v14; // r13
  __int64 *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 **v19; // rax
  __int64 v21; // [rsp+30h] [rbp-28h] BYREF
  void *Src; // [rsp+38h] [rbp-20h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-18h] BYREF

  Src = 0LL;
  v21 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  DeviceId = HalpIommuGetDeviceId(a2, (__int64 *)&Src);
  v12 = Src;
  v13 = DeviceId;
  if ( DeviceId >= 0 )
  {
    v14 = 0;
    if ( a3 || a4 != 1 )
    {
      v13 = -1073741583;
    }
    else
    {
      v13 = HalpIommuCreateDevice((__int64)Src, a2, 0LL, 0LL, &v21);
      if ( v13 < 0 )
      {
        goto LABEL_28;
      }
      v15 = (__int64 *)v21;
      v16 = *(_QWORD *)(v21 + 24);
      if ( v16 )
      {
        if ( v16 == a1 )
        {
          v13 = 0;
          goto LABEL_29;
        }
        v14 = 1;
        IommupFindAndPopCachedDevice(v21, &v23);
        v15 = (__int64 *)v21;
        v5 = v23;
      }
      v13 = HalpIommuJoinDmaDomain((__int64)v15, a1, 0LL);
      if ( v13 >= 0 )
      {
        if ( v5 || (v5 = (__int64 *)HalpMmAllocCtxAlloc(v17, 56LL)) != 0LL )
        {
          *(_OWORD *)v5 = 0LL;
          *((_OWORD *)v5 + 1) = 0LL;
          *((_OWORD *)v5 + 2) = 0LL;
          v5[6] = 0LL;
          v5[4] = v21;
          v5[2] = (__int64)a2;
          *((_DWORD *)v5 + 6) = 0;
          *((_DWORD *)v5 + 7) = 1;
          v5[5] = a1;
          v5[6] = (__int64)v12;
        }
        else
        {
          v13 = -1073741670;
        }
      }
    }
    if ( v5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 12 )
      {
        __writecr8(0xCuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
      }
      KeAcquireSpinLockAtDpcLevel(&HalpIommuParaVirtDeviceCacheLock);
      v19 = (__int64 **)qword_140F88CE8;
      if ( *(__int64 **)qword_140F88CE8 != &HalpIommuParaVirtDeviceCache )
      {
        __fastfail(3u);
      }
      *v5 = (__int64)&HalpIommuParaVirtDeviceCache;
      v5[1] = (__int64)v19;
      *v19 = v5;
      qword_140F88CE8 = (__int64)v5;
      KxReleaseSpinLock(&HalpIommuParaVirtDeviceCacheLock);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    if ( v13 >= 0 )
    {
      if ( !v14 )
      {
        return (unsigned int)v13;
      }
      v15 = (__int64 *)v21;
      goto LABEL_29;
    }
  }
LABEL_28:
  v15 = (__int64 *)v21;
  if ( v21 )
  {
LABEL_29:
    HalpIommuDeleteDevice(v15, v9, v10, v11);
    if ( v13 >= 0 )
    {
      return (unsigned int)v13;
    }
  }
  if ( v12 )
  {
    HalpMmAllocCtxFree((__int64)v15, (__int64)v12);
  }
  return (unsigned int)v13;
}
