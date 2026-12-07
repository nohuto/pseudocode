/*
 * XREFs of NvmeNamespaceRegisterForIdleDetection
 * Callers:
 *     NvmeNamespaceEnableIdlePower
 * Callees:
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespacePoFxSetDeviceIdleTimeout
 *     NvmeNamespaceReleasePoFx
 *     NvmeRegisterForRuntimePowerManagement
 *     RaidAllocatePool
 *     RaidSetD3Cold
 */

__int64 __fastcall NvmeNamespaceRegisterForIdleDetection(__int64 a1, __int64 a2)
{
  char *Pool; // r14
  char v3; // r12
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rax
  BOOLEAN v9; // al
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  int v16; // edx
  unsigned int v17; // eax
  SIZE_T v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // rax
  _EX_RUNDOWN_REF_CACHE_AWARE *v24; // rcx
  _BYTE *v25; // rdx

  Pool = 0LL;
  v3 = 0;
  if ( RuntimePowerDisabled )
  {
LABEL_2:
    v6 = 0;
LABEL_48:
    v25 = *(_BYTE **)(a1 + 128);
    if ( v25[1] == 1 || **(_BYTE **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) == 1 )
    {
      *v25 = 0;
    }
    return (unsigned int)v6;
  }
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 400) + 184LL) & 0x40000000) == 0
    || (v8 = *(_QWORD *)(v7 + 160), *(_BYTE *)v8 == 1) && (*(_DWORD *)(v8 + 176) & 0x100) != 0 )
  {
    v6 = -1073741823;
    goto LABEL_41;
  }
  v9 = NvmeNamespaceCheckAndAcquirePoFx(a1);
  v10 = *(_QWORD *)(a1 + 128);
  if ( !v9 )
  {
    if ( *(_BYTE *)(v10 + 1) == 1 )
    {
      return 3221225558LL;
    }
    v16 = *(_DWORD *)(v10 + 136);
    if ( (v16 & 4) != 0 )
    {
      v17 = v16 ^ (v16 ^ (*(_DWORD *)(a2 + 8) >> 1)) & 1;
    }
    else
    {
      v17 = v16 & 0xFFFFFFFE;
    }
    *(_DWORD *)(v10 + 136) = v17;
    v18 = 272LL;
    v19 = *(_QWORD *)(v7 + 160);
    if ( (*(_DWORD *)(v19 + 176) & 0x20) != 0
      && *(_BYTE *)v19 == 1
      && (*(_DWORD *)(*(_QWORD *)(v19 + 8) + 20LL) & 0x80u) == 0 )
    {
      v3 = 1;
      v18 = 304LL;
    }
    Pool = (char *)RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v18, 0x4F506152u, *(void **)(a1 + 8));
    if ( Pool
      && (v20 = *(_QWORD *)(a1 + 128),
          *(_QWORD *)(v20 + 40) = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'OPaR'),
          (v21 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 128) + 40LL)) != 0LL) )
    {
      ExWaitForRundownProtectionReleaseCacheAware(v21);
      v22 = *((_DWORD *)Pool + 8) & 0xFFFFFFFD;
      Pool[64] = 1;
      *((_DWORD *)Pool + 4) = 0;
      *((_DWORD *)Pool + 8) = v22 | 4;
      *((_DWORD *)Pool + 5) = -1;
      *((_QWORD *)Pool + 11) = Pool + 80;
      *((_QWORD *)Pool + 10) = Pool + 80;
      KeInitializeSpinLock((PKSPIN_LOCK)Pool + 12);
      *((_QWORD *)Pool + 1) = Pool + 192;
      *((_DWORD *)Pool + 48) = 1;
      *((_DWORD *)Pool + 49) = 16;
      *((_DWORD *)Pool + 50) = 1;
      *((_DWORD *)Pool + 53) = 32;
      *((_DWORD *)Pool + 52) = 1;
      *((_DWORD *)Pool + 54) = 1;
      *((_OWORD *)Pool + 14) = xmmword_140162D50;
      *((_DWORD *)Pool + 60) = 1;
      *((_DWORD *)Pool + 61) = 32;
      *((_QWORD *)Pool + 31) = 0LL;
      *((_QWORD *)Pool + 32) = 0LL;
      *((_DWORD *)Pool + 66) = -1;
      if ( (*(_DWORD *)(*(_QWORD *)(v7 + 400) + 184LL) & 0x40000000) != 0 )
      {
        v23 = *(_QWORD *)(v7 + 160);
        if ( *(_BYTE *)v23 == 1 && (*(_DWORD *)(*(_QWORD *)(v23 + 8) + 20LL) & 0x200) != 0 )
        {
          *((_DWORD *)Pool + 51) |= 2u;
        }
      }
      if ( v3 )
      {
        *((_DWORD *)Pool + 51) |= 0x100u;
        *((_DWORD *)Pool + 54) = 2;
        *((_DWORD *)Pool + 68) = 1;
        *((_DWORD *)Pool + 69) = 32;
        *((_QWORD *)Pool + 35) = 0LL;
        *((_QWORD *)Pool + 36) = 0LL;
        *((_DWORD *)Pool + 74) = -1;
        *((_DWORD *)Pool + 8) |= 0x200u;
      }
      v6 = NvmeRegisterForRuntimePowerManagement(
             *(_DEVICE_OBJECT **)(a1 + 8),
             (int *)Pool + 48,
             (int *)a1,
             (POHANDLE *)Pool);
      if ( v6 >= 0 )
      {
        PoFxSetComponentLatency(*(POHANDLE *)Pool, 0, 0xFFFFFFFFFFFFFFFFuLL);
        PoFxSetComponentResidency(*(POHANDLE *)Pool, 0, 0xFFFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) = Pool;
        ExReInitializeRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(a1 + 128) + 40LL));
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 32LL) ^= (*(_DWORD *)(a2 + 8) ^ *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 32LL)) & 1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 24LL) = 0;
        if ( *((_DWORD *)Pool + 48) >= 2u && (*((_DWORD *)Pool + 51) & 0x10) != 0 )
        {
          *((_DWORD *)Pool + 6) = *((_DWORD *)Pool + 52);
        }
        if ( (*((_DWORD *)Pool + 51) & 2) != 0 )
        {
          *((_DWORD *)Pool + 8) |= 0x400u;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL) + 20LL) = *(_DWORD *)(a2 + 12);
        NvmeNamespacePoFxSetDeviceIdleTimeout(a1, *(_DWORD *)(a2 + 12), 1);
        *(_BYTE *)(*(_QWORD *)(a1 + 128) + 1LL) = 1;
        if ( **(_BYTE **)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) == 1
          && !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 128) + 96LL), 1, 0) )
        {
          PoFxActivateComponent(
            **(POHANDLE **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 160LL) + 8LL),
            0,
            0);
        }
        PoFxStartDevicePowerManagement(**(POHANDLE **)(*(_QWORD *)(a1 + 128) + 8LL));
        RaidSetD3Cold(*(_DEVICE_OBJECT **)(a1 + 8), *(_BYTE *)(*(_QWORD *)(a1 + 128) + 136LL) & 1);
        goto LABEL_2;
      }
    }
    else
    {
      v6 = -1073741670;
    }
LABEL_41:
    v24 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(a1 + 128) + 40LL);
    if ( v24 )
    {
      ExFreeCacheAwareRundownProtection(v24);
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 40LL) = 0LL;
    }
    if ( Pool )
    {
      if ( *(_QWORD *)Pool )
      {
        PoFxUnregisterDevice(*(POHANDLE *)Pool);
      }
      ExFreePoolWithTag(Pool, 'OPaR');
    }
    if ( v6 == -1073741738 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_48;
  }
  v11 = *(_QWORD *)(v10 + 8);
  v12 = *(_DWORD *)(a2 + 12);
  if ( v12 != *(_DWORD *)(v11 + 20) )
  {
    *(_DWORD *)(v11 + 20) = v12;
    NvmeNamespacePoFxSetDeviceIdleTimeout(a1, *(_DWORD *)(a2 + 12), 0);
  }
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8LL);
  v14 = *(_DWORD *)(v13 + 32);
  if ( (((unsigned __int8)v14 ^ *(_BYTE *)(a2 + 8)) & 1) != 0 )
  {
    *(_DWORD *)(v13 + 32) = v14 ^ (*(_DWORD *)(a2 + 8) ^ v14) & 1;
  }
  NvmeNamespaceReleasePoFx(a1);
  return 0LL;
}
