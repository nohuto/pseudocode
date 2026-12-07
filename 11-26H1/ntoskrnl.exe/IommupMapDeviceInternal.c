/*
 * XREFs of IommupMapDeviceInternal
 * Callers:
 *     IommuMapDevice
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExWaitForRundownProtectionRelease
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupHvGetDeviceSvmCapabilities
 *     IommupHvMapDevice
 *     IommupHvUnmapDevice
 *     KeAcquireSpinLockAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall IommupMapDeviceInternal(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int *v7; // rbp
  int DeviceSvmCapabilities; // r15d
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  _QWORD *v13; // r14
  char v14; // r12
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *v22; // rax
  unsigned __int8 CurrentIrql; // bl
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  unsigned int *v29; // r9
  _QWORD *v30; // r8
  _QWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  bool v34; // zf
  unsigned int v36; // [rsp+30h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-60h]
  unsigned int *v38; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v39; // [rsp+B8h] [rbp+20h] BYREF

  v39 = 0;
  v38 = 0LL;
  if ( HalpHvIommu )
  {
    BugCheckParameter2 = *(_QWORD *)(a2 + 32);
    DeviceSvmCapabilities = IommupHvGetDeviceSvmCapabilities(*(_QWORD *)a2, (__int64 *)&v38, (int *)&v39);
    if ( DeviceSvmCapabilities < 0 )
    {
      return (unsigned int)DeviceSvmCapabilities;
    }
    v7 = v38;
    v36 = -1;
    DeviceSvmCapabilities = IommupHvMapDevice(*(_QWORD *)(a2 + 32), v10, v38, a3);
  }
  else
  {
    v7 = *(unsigned int **)(a2 + 32);
    v39 = v7[116];
    if ( !*((_QWORD *)v7 + 27) )
    {
      return (unsigned int)-1073741637;
    }
    LOBYTE(a4) = 1;
    BugCheckParameter2 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
    v36 = *(_DWORD *)(a1 + 16);
    DeviceSvmCapabilities = guard_dispatch_icall_no_overrides(*((_QWORD *)v7 + 2), *(_QWORD *)(a2 + 40), v36, a4);
  }
  if ( DeviceSvmCapabilities < 0 )
  {
    return (unsigned int)DeviceSvmCapabilities;
  }
  v11 = 0LL;
  v12 = (_QWORD *)HalpMmAllocCtxAlloc(v9, 4184LL);
  if ( v12 )
  {
    v14 = HalpHvIommu;
    if ( !HalpHvIommu )
    {
      v15 = *(_DWORD *)(a2 + 56);
      if ( !v15 )
      {
        v16 = (*a3 >> 12) & 0x1F;
        *(_QWORD *)(a2 + 64) = 0LL;
        *(_DWORD *)(a2 + 60) = v16;
      }
      *(_DWORD *)(a2 + 56) = v15 + 1;
    }
    *(_QWORD *)(a2 + 88) = v12;
    memset_0(v12, 0, 0x1058uLL);
    v12[5] = BugCheckParameter2;
    *((_DWORD *)v12 + 8) = v39;
    v12[9] = a2;
    v12[3] = v7;
    *((_DWORD *)v12 + 12) = *a3;
    v12[2] = 0LL;
    v12[8] = v12 + 7;
    v12[7] = v12 + 7;
    v18 = v7 + 98;
    if ( v14 )
    {
      v18 = v7 + 6;
    }
    *((_DWORD *)v12 + 20) = v18[4];
    v19 = (_QWORD *)HalpMmAllocCtxAlloc(v17, 64LL);
    v13 = v19;
    if ( !v19 )
    {
      goto LABEL_35;
    }
    memset_0(v19, 0, 0x40uLL);
    v13[5] = v12;
    v21 = HalpMmAllocCtxAlloc(v20, 40LL);
    v11 = (_QWORD *)v21;
    if ( !v21 )
    {
      goto LABEL_35;
    }
    *(_QWORD *)(v21 + 16) = v7;
    v22 = (_QWORD *)(v21 + 24);
    v11[4] = v22;
    *v22 = v22;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 24));
    v24 = (_QWORD *)(a1 + 48);
    v25 = *(_QWORD *)(a1 + 48);
    if ( *(_QWORD *)(v25 + 8) == a1 + 48 )
    {
      *v12 = v25;
      v12[1] = v24;
      *(_QWORD *)(v25 + 8) = v12;
      v26 = (_QWORD *)(a1 + 32);
      *v24 = v12;
      v27 = *(_QWORD *)(a1 + 32);
      v28 = (_QWORD *)v27;
      if ( v27 == a1 + 32 )
      {
        goto LABEL_28;
      }
      do
      {
        v29 = (unsigned int *)v28[2];
        v30 = v28;
        if ( v29 == v7 )
        {
          break;
        }
        v28 = (_QWORD *)*v28;
      }
      while ( v28 != v26 );
      if ( !v30 || v29 != v7 )
      {
LABEL_28:
        if ( *(_QWORD **)(v27 + 8) != v26 )
        {
          goto LABEL_34;
        }
        *v11 = v27;
        v30 = v11;
        v11[1] = v26;
        *(_QWORD *)(v27 + 8) = v11;
        *v26 = v11;
        v11 = 0LL;
      }
      v31 = v30 + 3;
      v32 = v30[3];
      if ( *(_QWORD **)(v32 + 8) == v30 + 3 )
      {
        *v13 = v32;
        v13[1] = v31;
        *(_QWORD *)(v32 + 8) = v13;
        *v31 = v13;
        v13 = 0LL;
        KxReleaseSpinLock((PKSPIN_LOCK)(a1 + 24));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        goto LABEL_43;
      }
    }
LABEL_34:
    __fastfail(3u);
  }
  v13 = 0LL;
LABEL_35:
  if ( HalpHvIommu )
  {
    IommupHvUnmapDevice(BugCheckParameter2);
  }
  else
  {
    guard_dispatch_icall_no_overrides(*((_QWORD *)v7 + 2), *(_QWORD *)(a2 + 40), v36, 0LL);
  }
  DeviceSvmCapabilities = -1073741670;
  if ( v12 )
  {
    v34 = HalpHvIommu == 0;
    *(_QWORD *)(a2 + 88) = 0LL;
    v12[9] = 0LL;
    if ( v34 )
    {
      v34 = (*(_DWORD *)(a2 + 56))-- == 1;
      if ( v34 )
      {
        *(_DWORD *)(a2 + 60) = 0;
        ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(a2 + 64));
        _InterlockedExchange64((volatile __int64 *)(a2 + 64), 1LL);
      }
    }
    HalpMmAllocCtxFree(v33, (__int64)v12);
  }
LABEL_43:
  if ( v11 )
  {
    HalpMmAllocCtxFree(v33, (__int64)v11);
  }
  if ( v13 )
  {
    HalpMmAllocCtxFree(v33, (__int64)v13);
  }
  return (unsigned int)DeviceSvmCapabilities;
}
