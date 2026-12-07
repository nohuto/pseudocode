/*
 * XREFs of StorpAdapterInitializePoFxPower
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     McTemplateK0pqtqqt_EtwWriteTransfer
 *     memmove
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidAdapterValidateStorPoFxComponent
 *     RaidAllocatePool
 *     RaidGetStorPoFxComponent
 *     RaidGetTotalStorPoFxDeviceSize
 *     RaidNotifyPoAboutDFxOptOut
 *     RaidRegisterForRuntimePowerManagement
 *     RaidSetD3Cold
 *     RaidStorPoFxDeviceVersionAndSizeIsValid
 *     RaMiniportGetRaidAdapter
 */

__int64 __fastcall StorpAdapterInitializePoFxPower(__int64 a1, __int64 a2, _BYTE *a3)
{
  _DWORD *v5; // rcx
  __int64 RaidAdapter; // rax
  bool *v8; // r8
  __int64 v9; // rbx
  char v10; // al
  __int64 v11; // rdx
  int *v12; // rcx
  int *StorPoFxComponent; // rax
  int *v14; // rbp
  _DEVICE_OBJECT *v15; // rcx
  unsigned int TotalStorPoFxDeviceSize; // eax
  size_t v17; // r15
  _DWORD *Pool; // rax
  _DWORD *v19; // r14
  int v20; // eax
  unsigned __int8 v21; // r8
  int v22; // eax
  unsigned __int8 v23; // r8
  char v24; // al
  char v25; // cl
  char v26; // al
  char v27; // al
  __int64 v28; // r8
  unsigned int v29; // edx
  __int64 v30; // r8
  __int64 v31; // rdx
  unsigned int v32; // [rsp+28h] [rbp-40h]
  POHANDLE Handle; // [rsp+78h] [rbp+10h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( !a2 )
  {
    return 3238002694LL;
  }
  v5 = *(_DWORD **)(a1 - 16);
  if ( (v5[62] & 1) != 0 )
  {
    return 3238002690LL;
  }
  RaidAdapter = RaMiniportGetRaidAdapter(v5);
  v9 = RaidAdapter;
  if ( !RaidAdapter )
  {
    return 3238002694LL;
  }
  if ( RuntimePowerDisabled )
  {
    *(_BYTE *)(RaidAdapter + 110) |= 4u;
    return 0LL;
  }
  v10 = *(_BYTE *)(RaidAdapter + 107);
  if ( (v10 & 0x20) != 0 )
  {
    return 3221225473LL;
  }
  if ( *(_QWORD *)(v9 + 5024) )
  {
    if ( a3 )
    {
      *v8 = (v10 & 0x10) != 0;
    }
    return 0LL;
  }
  if ( !RaidStorPoFxDeviceVersionAndSizeIsValid((unsigned int *)a2) )
  {
    return 3238002694LL;
  }
  if ( *(_DWORD *)(v11 + 8) != 1 )
  {
    return 3238002694LL;
  }
  StorPoFxComponent = RaidGetStorPoFxComponent(v12, 0);
  v14 = StorPoFxComponent;
  if ( !StorPoFxComponent || !RaidAdapterValidateStorPoFxComponent((unsigned int *)StorPoFxComponent) )
  {
    return 3238002694LL;
  }
  v15 = *(_DEVICE_OBJECT **)(v9 + 8);
  Handle = 0LL;
  if ( (int)RaidRegisterForRuntimePowerManagement(v15, (int *)a2, v9, &Handle) < 0 )
  {
    return 3238002689LL;
  }
  TotalStorPoFxDeviceSize = RaidGetTotalStorPoFxDeviceSize((int *)a2);
  v17 = TotalStorPoFxDeviceSize;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, TotalStorPoFxDeviceSize + 144, 0x4F506152u, *(void **)(v9 + 8));
  v19 = Pool;
  if ( Pool )
  {
    *(_QWORD *)Pool = Handle;
    v20 = Pool[5] | 3;
    v19[4] = 0;
    v19[5] = v20;
    if ( v14[2] == 1 )
    {
      v19[5] = v20 | 0x100;
    }
    *((_QWORD *)v19 + 1) = v19 + 36;
    memmove(v19 + 36, (const void *)a2, v17);
    v21 = *(_BYTE *)(v9 + 107);
    if ( ((v21 >> 3) & ((*(_BYTE *)(a2 + 12) & 4) != 0)) != 0
      && (v22 = RaidSetD3Cold(*(_DEVICE_OBJECT **)(v9 + 8), 1), v21 = *(_BYTE *)(v9 + 107), v22 >= 0) )
    {
      v23 = v21 | 0x10;
      *(_BYTE *)(v9 + 107) = v23;
      if ( a3 )
      {
        *a3 = 1;
        v23 = *(_BYTE *)(v9 + 107);
      }
    }
    else
    {
      v23 = v21 & 0xEF;
      *(_BYTE *)(v9 + 107) = v23;
    }
    if ( (*(_DWORD *)(a2 + 12) & 8) != 0 )
    {
      v23 |= 0x40u;
      *(_BYTE *)(v9 + 107) = v23;
    }
    if ( (*(_DWORD *)(a2 + 12) & 0x200) != 0 )
    {
      *(_BYTE *)(v9 + 108) |= 0x80u;
    }
    v24 = *(_BYTE *)(v9 + 110);
    v25 = v24 | 0x40;
    v26 = v24 & 0xBF;
    if ( ((v23 >> 4) & ((*(_BYTE *)(a2 + 12) & *(_BYTE *)(v9 + 112) & 0x40) != 0)) == 0 )
    {
      v25 = v26;
    }
    *(_BYTE *)(v9 + 110) = v25;
    if ( (v25 & 0x40) != 0 )
    {
      RaidNotifyPoAboutDFxOptOut(*(_QWORD *)(v9 + 32), *(_BYTE *)(a2 + 12) & 0x40);
    }
    if ( (*(_DWORD *)(a2 + 12) & 0x40) != 0 )
    {
      *(_BYTE *)(v9 + 108) |= 8u;
    }
    if ( (*(_BYTE *)(v9 + 110) & 0x40) != 0 )
    {
      v27 = *(_BYTE *)(v9 + 108);
      if ( (v27 & 8) != 0 )
      {
        *(_BYTE *)(v9 + 108) = v27 & 0xF7;
      }
    }
    if ( (*(_DWORD *)(a2 + 12) & 0x400) != 0 )
    {
      *(_BYTE *)(v9 + 109) |= 1u;
    }
    PoFxSetComponentLatency(*(POHANDLE *)v19, 0, 0xFFFFFFFFFFFFFFFFuLL);
    PoFxSetComponentResidency(*(POHANDLE *)v19, 0, 0xFFFFFFFFFFFFFFFFuLL);
    if ( *(char *)(v9 + 107) >= 0 && *(_DWORD *)a2 >= 2u && (*(_DWORD *)(a2 + 12) & 0x10) != 0 )
    {
      *(_DWORD *)(v9 + 5040) = *(_DWORD *)(a2 + 16);
    }
    v29 = *(_DWORD *)(v9 + 5040);
    *(_QWORD *)(v9 + 5024) = v19;
    RaidAdapterPoFxSetDeviceIdleTimeout(v9, v29, v28, 0);
    if ( StorEtwLoggingEnabled )
    {
      v31 = *(unsigned int *)(v9 + 56);
      if ( (_DWORD)v31 != -1 && (byte_1401784B2 & 0x10) != 0 )
      {
        v32 = (*(unsigned __int8 *)(v9 + 107) >> 4) & 1;
        McTemplateK0pqtqqt_EtwWriteTransfer(
          v32,
          v31,
          v30,
          **(_QWORD **)(v9 + 5024),
          v31,
          v32,
          *(_DWORD *)(v9 + 5040),
          v14[2],
          (*(unsigned __int8 *)(v9 + 110) >> 6) & 1);
      }
    }
    PoFxStartDevicePowerManagement(**(POHANDLE **)(v9 + 5024));
    return 0LL;
  }
  PoFxUnregisterDevice(Handle);
  return 3238002691LL;
}
