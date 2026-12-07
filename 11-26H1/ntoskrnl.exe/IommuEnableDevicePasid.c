/*
 * XREFs of IommuEnableDevicePasid
 * Callers:
 *     IommupDeviceEnablePasidTaggedDma
 *     IommupDomainAttachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExtEnvFreeMemory
 *     Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupAllocatePasidContextDomain
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     memset_0
 */

__int64 __fastcall IommuEnableDevicePasid(__int64 *a1, __int64 a2)
{
  __int64 v2; // r14
  bool v4; // zf
  __int64 v6; // rbp
  __int64 result; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rsi
  _QWORD *v12; // rbx
  int v13; // edi
  _QWORD *v14; // rax
  int v15; // edx
  int v16; // r12d
  _DWORD *v17; // r15
  __int64 v18; // r13
  _DWORD *v19; // rcx
  int v20; // edx
  __int64 v21; // rcx
  int v22; // edx
  unsigned __int8 v23; // si
  unsigned __int64 v24; // r14
  __int64 v25; // rcx
  unsigned __int8 CurrentIrql; // r15
  KSPIN_LOCK *v27; // r13
  _QWORD *v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // r10
  __int64 v32; // r9
  _QWORD *v33; // r8
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 *v36; // r14
  __int64 v37; // r8
  _QWORD *v38; // rdx
  _QWORD *v39; // rax
  __int64 v40; // [rsp+20h] [rbp-78h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  char v42; // [rsp+A0h] [rbp+8h] BYREF
  bool v43; // [rsp+A8h] [rbp+10h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+18h]
  int v45; // [rsp+B8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 88);
  v4 = *(_DWORD *)(a2 + 384) == 1;
  v6 = a1[1];
  v42 = 0;
  v43 = v4;
  v41 = *(_QWORD *)(v2 + 24);
  if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() )
  {
    result = IommupAllocatePasidContextDomain(a1, &v42);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  NewIrql = KeAcquireSpinLockRaiseToDpc(&IommupPasidTableLock);
  v9 = (_QWORD *)HalpMmAllocCtxAlloc(v8, 40LL);
  v11 = v9;
  if ( !v9 )
  {
    v12 = 0LL;
LABEL_5:
    v13 = -1073741670;
    goto LABEL_21;
  }
  v9[2] = *(_QWORD *)(v2 + 24);
  v9[4] = v9 + 3;
  v9[3] = v9 + 3;
  v14 = (_QWORD *)HalpMmAllocCtxAlloc(v10, 64LL);
  v12 = v14;
  if ( !v14 )
  {
    goto LABEL_5;
  }
  memset_0(v14, 0, 0x40uLL);
  v4 = HalpHvIommu == 0;
  v12[5] = v2;
  v12[6] = v6;
  if ( !v4 )
  {
    v13 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v2 + 40), *(unsigned int *)(v6 + 16));
    if ( v13 < 0 )
    {
      goto LABEL_21;
    }
LABEL_39:
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v20) = 15;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v20);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 32));
    v27 = (KSPIN_LOCK *)(v2 + 16);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v2 + 16));
    ++*(_DWORD *)(v2 + 36);
    v28 = (_QWORD *)(v6 + 40);
    v29 = *(_QWORD *)(v6 + 40);
    v30 = (_QWORD *)v29;
    if ( v29 == v6 + 40 )
    {
      goto LABEL_49;
    }
    v31 = *(_QWORD *)(v2 + 24);
    do
    {
      v32 = v30[2];
      v33 = v30;
      if ( v32 == v31 )
      {
        break;
      }
      v30 = (_QWORD *)*v30;
    }
    while ( v30 != v28 );
    if ( !v33 || v32 != v31 )
    {
LABEL_49:
      if ( *(_QWORD **)(v29 + 8) != v28 )
      {
        goto LABEL_56;
      }
      *v11 = v29;
      v33 = v11;
      v11[1] = v28;
      *(_QWORD *)(v29 + 8) = v11;
      *v28 = v11;
      v11 = 0LL;
    }
    v34 = v33 + 3;
    v35 = v33[3];
    if ( *(_QWORD **)(v35 + 8) == v33 + 3 )
    {
      *v12 = v35;
      v36 = (__int64 *)(v2 + 56);
      v12[1] = v34;
      *(_QWORD *)(v35 + 8) = v12;
      *v34 = v12;
      v37 = *v36;
      if ( *(__int64 **)(*v36 + 8) == v36 )
      {
        v38 = v12;
        v39 = v12 + 2;
        v12 = 0LL;
        v38[3] = v36;
        *v39 = v37;
        *(_QWORD *)(v37 + 8) = v39;
        *v36 = (__int64)v39;
        KxReleaseSpinLock(v27);
        KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 32));
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
        goto LABEL_21;
      }
    }
LABEL_56:
    __fastfail(3u);
  }
  v15 = *(_DWORD *)(v2 + 48);
  v45 = v15;
  if ( *(_BYTE *)(a2 + 266) )
  {
    v16 = (v15 & 4) != 0 ? 1 : 3;
  }
  else
  {
    if ( (v15 & 4) == 0 )
    {
      v13 = -1073741436;
      goto LABEL_21;
    }
    v16 = 2;
  }
  v17 = *(_DWORD **)(v6 + 24);
  v18 = *(_QWORD *)(a2 + 40);
  if ( !v17 )
  {
    Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline();
    LOBYTE(v15) = v45;
    v17 = *(_DWORD **)(v18 + 40);
  }
  v19 = *(_DWORD **)(v18 + 16);
  if ( !v19 )
  {
    v19 = *(_DWORD **)(v18 + 40);
  }
  if ( *v19 != *v17 || v19[12] != v17[12] )
  {
    v13 = -1073741776;
    goto LABEL_21;
  }
  v13 = guard_dispatch_icall_no_overrides(
          *(_QWORD *)(v41 + 16),
          v18,
          v17,
          *(unsigned int *)(v6 + 16),
          v16,
          (unsigned int)!(v15 & 1) + 1);
  if ( v13 >= 0 )
  {
    LOBYTE(v40) = v43;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v41 + 16), v18, v17, 0LL, v40);
    goto LABEL_39;
  }
LABEL_21:
  KeReleaseSpinLock(&IommupPasidTableLock, NewIrql);
  if ( v11 )
  {
    HalpMmAllocCtxFree(v21, (__int64)v11);
  }
  if ( v12 )
  {
    HalpMmAllocCtxFree(v21, (__int64)v12);
  }
  if ( (unsigned int)Feature_Servicing_SvmMultipleShare__private_IsEnabledDeviceUsageNoInline() && v13 < 0 && v42 )
  {
    v23 = KeGetCurrentIrql();
    if ( v23 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v22) = 15;
      KiRaiseIrqlProcessIrqlFlags(v23, v22);
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 32));
    v24 = *(_QWORD *)(v6 + 24);
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_BYTE *)(v6 + 57) = 0;
    KxReleaseSpinLock((PKSPIN_LOCK)(v6 + 32));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
    }
    __writecr8(v23);
    ExtEnvFreeMemory(v25, v24);
  }
  return (unsigned int)v13;
}
