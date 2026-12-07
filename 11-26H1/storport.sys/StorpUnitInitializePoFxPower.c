/*
 * XREFs of StorpUnitInitializePoFxPower
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     memmove
 *     RaidAdapterFindUnit
 *     RaidAllocatePool
 *     RaidGetStorPoFxComponent
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidRegisterForRuntimePowerManagement
 *     RaidStorPoFxComponentVersionAndSizeIsValid
 *     RaidStorPoFxDeviceVersionAndSizeIsValid
 *     RaidUnitIsRegisteredForIdleDetection
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpUnitInitializePoFxPower(__int64 a1, __int64 a2, unsigned int *a3, _BYTE *a4)
{
  _DWORD *v6; // rcx
  __int64 v8; // rdx
  __int64 RaidAdapter; // r8
  char v10; // cl
  char v11; // al
  __int64 *Unit; // rax
  __int64 v13; // rbx
  int *v14; // rcx
  int *StorPoFxComponent; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  _DEVICE_OBJECT *v19; // rcx
  unsigned int TotalStorPoFxDeviceSize; // eax
  size_t v21; // rbp
  char *Pool; // rsi
  POHANDLE v23; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  POHANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  LODWORD(Handle) = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 )
  {
    return 3238002694LL;
  }
  v6 = *(_DWORD **)(a1 - 16);
  if ( (v6[62] & 1) != 0 )
  {
    return 3238002690LL;
  }
  RaidAdapter = RaMiniportGetRaidAdapter(v6);
  if ( !RaidAdapter )
  {
    return 3238002694LL;
  }
  if ( !v8 )
  {
    return 3238002694LL;
  }
  if ( *(_WORD *)v8 != 1 )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(v8 + 4) < 4u )
  {
    return 3238002694LL;
  }
  v10 = *(_BYTE *)(v8 + 8);
  BYTE1(Handle) = *(_BYTE *)(v8 + 9);
  v11 = *(_BYTE *)(v8 + 10);
  LOBYTE(Handle) = v10;
  BYTE2(Handle) = v11;
  Unit = RaidAdapterFindUnit(RaidAdapter, (int)Handle);
  v13 = (__int64)Unit;
  if ( !Unit )
  {
    return 3238002694LL;
  }
  if ( RuntimePowerDisabled )
  {
    *((_BYTE *)Unit + 507) |= 0x20u;
    return 0LL;
  }
  if ( RaidUnitIsRegisteredForIdleDetection((__int64)Unit) )
  {
    return 3238002689LL;
  }
  if ( !RaidStorPoFxDeviceVersionAndSizeIsValid(a3) )
  {
    return 3238002694LL;
  }
  if ( a3[2] != 1 )
  {
    return 3238002694LL;
  }
  StorPoFxComponent = RaidGetStorPoFxComponent(v14, 0);
  if ( !StorPoFxComponent
    || !RaidStorPoFxComponentVersionAndSizeIsValid((unsigned int *)StorPoFxComponent)
    || (unsigned int)(*(_DWORD *)(v17 + 8) - 1) > 1 )
  {
    return 3238002694LL;
  }
  v18 = *(_QWORD *)(v16 + 16) - 0x40880B3A585D326BLL;
  if ( *(_QWORD *)(v16 + 16) == 0x40880B3A585D326BLL )
  {
    v18 = *(_QWORD *)(v16 + 24) + 0x41A796F04F77C677LL;
  }
  if ( v18 )
  {
    return 3238002694LL;
  }
  v19 = *(_DEVICE_OBJECT **)(v13 + 8);
  Handle = 0LL;
  if ( (int)RaidRegisterForRuntimePowerManagement(v19, (int *)a3, v13, &Handle) < 0 )
  {
    return 3238002689LL;
  }
  TotalStorPoFxDeviceSize = RaidGetTotalStorPoFxDeviceSize((int *)a3);
  v21 = TotalStorPoFxDeviceSize;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, TotalStorPoFxDeviceSize + 184, 0x4F506152u, *(void **)(v13 + 8));
  if ( Pool )
  {
    v23 = Handle;
    *((_DWORD *)Pool + 8) |= 0xEu;
    *(_QWORD *)Pool = v23;
    *((_DWORD *)Pool + 4) = 0;
    *((_QWORD *)Pool + 11) = Pool + 80;
    *((_QWORD *)Pool + 10) = Pool + 80;
    KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
    if ( (a3[3] & 8) != 0 )
    {
      *(_BYTE *)(v13 + 505) |= 0x40u;
    }
    if ( (a3[3] & 0x200) != 0 )
    {
      *(_BYTE *)(v13 + 506) |= 4u;
    }
    *((_QWORD *)Pool + 1) = Pool + 184;
    memmove(Pool + 184, a3, v21);
    if ( a4 )
    {
      *a4 = 1;
    }
    if ( *a3 == 3 && (a3[3] & 0x20) != 0 )
    {
      *((_DWORD *)Pool + 8) |= 0x100u;
    }
    v24 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(v13 + 1864);
    *(_QWORD *)(v13 + 1872) = Pool;
    ExReInitializeRundownProtectionCacheAware(v24);
    *(_BYTE *)(v13 + 505) |= 0x80u;
    return 0LL;
  }
  PoFxUnregisterDevice(Handle);
  return 3238002691LL;
}
