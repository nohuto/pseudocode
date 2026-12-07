/*
 * XREFs of IommuDomainAttachDeviceEx
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeviceGetDomainTypes
 *     HalpIommuJoinDmaDomain
 *     HalpIommuLeaveDmaDomain
 *     HalpMmAllocCtxAlloc
 *     IommupDeviceGetPasidDevice
 *     IommupDomainAttachPasidDevice
 *     IommupDomainDetachPasidDevice
 *     IommupFindAndPopCachedDevice
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDomainAttachDeviceEx(ULONG_PTR a1, __int64 a2)
{
  __int64 *v3; // rbx
  _QWORD *v4; // r14
  int DomainTypes; // eax
  __int64 v7; // rdx
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int8 CurrentIrql; // di
  __int64 **v12; // rax
  char v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v15; // [rsp+60h] [rbp+18h] BYREF
  _QWORD *v16; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  v3 = 0LL;
  v4 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  DomainTypes = HalpIommuDeviceGetDomainTypes(a2);
  if ( !_bittest(&DomainTypes, *(_DWORD *)(a1 + 8)) )
  {
    return (unsigned int)-1073741790;
  }
  v9 = *(_QWORD *)(a2 + 24);
  if ( v9 )
  {
    if ( v9 == a1 )
    {
      return 0;
    }
    IommupFindAndPopCachedDevice(a2, &v15);
    v3 = v15;
  }
  if ( !*(_BYTE *)(a2 + 266) )
  {
    v8 = HalpIommuJoinDmaDomain(a2, a1, &v14);
    if ( v8 < 0 )
    {
      goto LABEL_20;
    }
    goto LABEL_14;
  }
  if ( !IommupDeviceGetPasidDevice(a2, v7, 0, (struct _KLOCK_ENTRIES *)&v16) )
  {
    v8 = -1073741823;
    goto LABEL_20;
  }
  v4 = v16;
  v8 = IommupDomainAttachPasidDevice(a1, v16);
  if ( v8 >= 0 )
  {
    *(_QWORD *)(a2 + 24) = a1;
LABEL_14:
    if ( v3 || (v3 = (__int64 *)HalpMmAllocCtxAlloc(v10, 56LL)) != 0LL )
    {
      *(_OWORD *)v3 = 0LL;
      *((_OWORD *)v3 + 1) = 0LL;
      *((_OWORD *)v3 + 2) = 0LL;
      v3[6] = 0LL;
      v3[4] = a2;
      v3[2] = *(_QWORD *)(a2 + 8);
      *((_DWORD *)v3 + 6) = 0;
      *((_DWORD *)v3 + 7) = 1;
      v3[5] = a1;
      v3[6] = *(_QWORD *)a2;
    }
    else
    {
      v8 = -1073741670;
      if ( *(_BYTE *)(a2 + 266) )
      {
        IommupDomainDetachPasidDevice((__int64)v4);
      }
      else
      {
        HalpIommuLeaveDmaDomain(a2, a1);
      }
    }
  }
LABEL_20:
  if ( v3 )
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
    v12 = (__int64 **)qword_140F88CE8;
    if ( *(__int64 **)qword_140F88CE8 != &HalpIommuParaVirtDeviceCache )
    {
      __fastfail(3u);
    }
    *v3 = (__int64)&HalpIommuParaVirtDeviceCache;
    v3[1] = (__int64)v12;
    *v12 = v3;
    qword_140F88CE8 = (__int64)v3;
    KxReleaseSpinLock(&HalpIommuParaVirtDeviceCacheLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return (unsigned int)v8;
}
