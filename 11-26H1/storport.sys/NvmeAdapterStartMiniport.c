/*
 * XREFs of NvmeAdapterStartMiniport
 * Callers:
 *     NvmeAdapterStartDevice
 * Callees:
 *     _guard_dispatch_icall
 *     NvmeAdapterAcquireInterruptLock
 *     NvmeAdapterConnectInterrupt
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterReleaseInterruptLock
 *     NvmeAdapterStartRegistryWatch
 *     NvmeCallMiniportAdapterControlSafe
 *     NvmeControllerAdvancedInitialize
 *     NvmeControllerEssentialInitialize
 *     NvmePreInitializePerfOpts
 *     RaCallMiniportFindAdapter
 *     RaCallMiniportHwInitialize
 *     RaInitializeMiniport
 */

__int64 __fastcall NvmeAdapterStartMiniport(unsigned __int64 a1, _DWORD *a2)
{
  _QWORD *v2; // rsi
  __int64 v4; // rbp
  char v5; // r15
  __int64 result; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdi
  char v9; // r14
  __int64 v10; // r8
  char v11; // cl
  unsigned __int64 v12; // rdx
  KIRQL v13; // bp
  int v14; // eax
  __int64 v15; // rcx
  KIRQL v16; // al
  __int64 v17; // rdx
  signed int v18; // esi
  char v19; // al

  v2 = (_QWORD *)(a1 + 144);
  v4 = *(_QWORD *)(a1 + 144) & 0x200LL;
  v5 = (*(_QWORD *)(a1 + 144) & 0x200) != 0;
  if ( !a2 )
  {
    return 3221225486LL;
  }
  result = RaInitializeMiniport(
             a1 + 168,
             a2,
             a1,
             (__int64 *)((*(_QWORD *)(a1 + 600) + 88LL) & -(__int64)(*(_QWORD *)(a1 + 600) != 0LL)));
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 1028) = 6;
    return result;
  }
  v8 = v2;
  if ( EnableRegistryWatch && !*(_QWORD *)(a1 + 1008) )
  {
    NvmeAdapterStartRegistryWatch(a1);
    v8 = (_QWORD *)(a1 + 144);
  }
  *v2 |= 0x1000uLL;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 )
  {
    v9 = 1;
    if ( !v4 )
    {
      result = NvmeAdapterCreateNvmeController(a1, 0LL, 1, 0LL, (_QWORD *)(a1 + 1152));
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    result = NvmeControllerEssentialInitialize(*(PHYSICAL_ADDRESS **)(a1 + 1152), v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    *(_DWORD *)(a1 + 376) |= 2u;
    v8 = (_QWORD *)(a1 + 144);
  }
  else
  {
    v9 = 0;
  }
  result = RaCallMiniportFindAdapter(a1 + 168, *(char **)(a1 + 912), v7);
  v10 = *(_QWORD *)(a1 + 144) | 0x40LL;
  *v8 = v10;
  if ( (int)result < 0 )
  {
    *(_DWORD *)(a1 + 1028) = 7;
    return result;
  }
  v11 = *(_BYTE *)(a1 + 372);
  v12 = v10 & 0xFFFFFFFFFFFFEFFFuLL | -(__int64)(v11 == 0) & 0x1000;
  *v8 = v12;
  if ( !v11 )
  {
    if ( (*(_DWORD *)(a1 + 416) & 0x200) == 0 )
    {
      v14 = *(_DWORD *)(a1 + 336);
      v15 = *(_QWORD *)(a1 + 600);
      *v8 = v12 & 0xFFFFFFFFFFFFFF7FuLL;
      *(_DWORD *)(v15 + 104) = v14;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 600) + 104LL) )
      {
        *v8 |= 0x400uLL;
        v8 = (_QWORD *)(a1 + 144);
      }
      result = NvmeAdapterConnectInterrupt(a1);
      if ( (int)result < 0 )
      {
        *(_DWORD *)(a1 + 1028) = 8;
        return result;
      }
      result = NvmePreInitializePerfOpts(a1);
      if ( (int)result < 0 )
      {
        *(_DWORD *)(a1 + 1028) = 9;
        return result;
      }
      v16 = NvmeAdapterAcquireInterruptLock(a1);
      *v8 |= 0x80uLL;
      v13 = v16;
      goto LABEL_27;
    }
    v8 = (_QWORD *)(a1 + 144);
  }
  v13 = 0;
LABEL_27:
  if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
  {
    *(_WORD *)(a1 + 500) = 1;
    *(_DWORD *)(a1 + 496) = 48;
    *(_QWORD *)(a1 + 512) = NvmeControllerStorMQCompletionNotifyWithCallback;
    result = NvmeCallMiniportAdapterControlSafe(a1 + 168, 0x1Du, a1 + 496);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 1028) = 15;
      return result;
    }
  }
  *v8 |= 0x20uLL;
  v18 = RaCallMiniportHwInitialize(a1 + 168);
  if ( v18 >= 0 )
  {
    *v8 |= 2uLL;
  }
  if ( (*(_DWORD *)v8 & 0x1000LL) != 0 )
  {
    NvmeAdapterReleaseInterruptLock(a1, v13);
  }
  if ( v18 < 0 )
  {
    *(_DWORD *)(a1 + 1028) = 10;
    return (unsigned int)v18;
  }
  if ( !*(_QWORD *)(a1 + 984) )
  {
LABEL_41:
    *(_QWORD *)(a1 + 144) &= ~0x20uLL;
    NvmeCallMiniportAdapterControlSafe(a1 + 168, 0x17u, 0LL);
    return (unsigned int)v18;
  }
  if ( !v9 || (result = NvmeControllerAdvancedInitialize(*(_SLIST_HEADER **)(a1 + 1152), v17), (int)result >= 0) )
  {
    v19 = (*(__int64 (__fastcall **)(__int64))(a1 + 984))(*(_QWORD *)(a1 + 408) + 16LL);
    v18 = v19 == 0 ? 0xC0000001 : 0;
    if ( !v19 )
    {
      *(_DWORD *)(a1 + 1028) = 11;
      return (unsigned int)v18;
    }
    goto LABEL_41;
  }
  return result;
}
