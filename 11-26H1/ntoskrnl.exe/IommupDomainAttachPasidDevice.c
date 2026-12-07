/*
 * XREFs of IommupDomainAttachPasidDevice
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommuDomainAttachPasidDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetDmarptRootAddress
 *     HalpIommuGetHardwareDomain
 *     IommuDisableDevicePasid
 *     IommuEnableDevicePasid
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvAttachPasidSubDeviceDomain
 *     IommupHvDetachPasidDeviceDomain
 *     IommuSetAddressSpace
 */

__int64 __fastcall IommupDomainAttachPasidDevice(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbp
  __int64 v5; // r14
  int DmarptRootAddress; // ebx
  __int64 v7; // r13
  _DWORD *v8; // r15
  __int64 *v9; // r12
  struct _KLOCK_ENTRIES *v10; // r9
  int HardwareDomain; // eax
  __int64 v12; // r8
  struct _KLOCK_ENTRIES *v13; // r9
  bool v14; // sf
  int v15; // eax
  KIRQL v16; // al
  _QWORD *v17; // rdx
  __int64 v18; // r9
  _QWORD *v19; // r8
  KIRQL v20; // al
  _QWORD *v21; // rdx
  __int64 v22; // r8
  struct _KLOCK_ENTRIES *v23; // r9
  PHYSICAL_ADDRESS v25[9]; // [rsp+30h] [rbp-48h] BYREF
  char v26; // [rsp+88h] [rbp+10h]
  char v27; // [rsp+90h] [rbp+18h]
  __int64 v28; // [rsp+98h] [rbp+20h] BYREF

  v2 = a2[2];
  v25[0].QuadPart = 0LL;
  v28 = 0LL;
  v5 = 0LL;
  if ( *(_DWORD *)(v2 + 384) == 1 )
  {
    return (unsigned int)-1073741637;
  }
  if ( *(_DWORD *)(a1 + 8) != 3 )
  {
    return (unsigned int)-1073741585;
  }
  v7 = a2[3];
  DmarptRootAddress = 0;
  if ( v7 == a1 )
  {
    return (unsigned int)DmarptRootAddress;
  }
  v8 = a2 + 6;
  if ( v7 && (*v8 || *(_BYTE *)(v2 + 265)) )
  {
    return (unsigned int)-1073741823;
  }
  v9 = (__int64 *)a2[7];
  DmarptRootAddress = HalpIommuGetDmarptRootAddress(*(_QWORD *)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL), v25);
  if ( DmarptRootAddress < 0 )
  {
    return (unsigned int)DmarptRootAddress;
  }
  v27 = 0;
  v26 = 0;
  if ( HalpHvIommu )
  {
    if ( !*v8 )
    {
      DmarptRootAddress = IommupHvAttachPasidDeviceDomain(v2, a1, 0LL, v10);
      if ( DmarptRootAddress < 0 )
      {
        return (unsigned int)DmarptRootAddress;
      }
      v26 = 1;
    }
    goto LABEL_21;
  }
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(*v9 + 16);
  HardwareDomain = HalpIommuGetHardwareDomain(a1, *(_QWORD *)(v2 + 32), 1, 1, 1, &v28);
  v5 = v28;
  DmarptRootAddress = HardwareDomain;
  if ( HardwareDomain < 0 )
  {
    goto LABEL_39;
  }
  if ( *(_DWORD *)(v28 + 80) != *(_DWORD *)(*v9 + 16) )
  {
    DmarptRootAddress = -1073741823;
    goto LABEL_39;
  }
  *(_QWORD *)(v9[1] + 24) = v28 + 32;
  if ( !*v8 )
  {
LABEL_21:
    if ( HalpHvIommu )
    {
      if ( *v8 )
      {
        v15 = IommupHvAttachPasidSubDeviceDomain((__int64)a2, a1);
      }
      else
      {
        v15 = IommupHvAttachPasidDeviceDomain(v2, a1, 1LL, v10);
      }
      DmarptRootAddress = v15;
      v14 = v15 < 0;
    }
    else
    {
      DmarptRootAddress = IommuSetAddressSpace((__int64)v9, v25[0].QuadPart);
      v14 = DmarptRootAddress < 0;
    }
    if ( v14 )
    {
      if ( v26 )
      {
        IommupHvDetachPasidDeviceDomain(v2, 0, v12, v13);
        IommupHvDetachPasidDeviceDomain(v2, 1, v22, v23);
      }
      if ( v27 )
      {
        IommuDisableDevicePasid((__int64)v9, v2);
      }
      goto LABEL_39;
    }
    if ( v7 )
    {
      v16 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88));
      v17 = a2 + 4;
      v18 = a2[4];
      if ( *(_QWORD **)(v18 + 8) != a2 + 4 )
      {
        goto LABEL_33;
      }
      v19 = (_QWORD *)a2[5];
      if ( (_QWORD *)*v19 != v17 )
      {
        goto LABEL_33;
      }
      *v19 = v18;
      *(_QWORD *)(v18 + 8) = v19;
      a2[5] = v17;
      *v17 = v17;
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 88), v16);
    }
    v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
    v21 = *(_QWORD **)(a1 + 80);
    if ( *v21 == a1 + 72 )
    {
      a2[5] = v21;
      a2[4] = a1 + 72;
      *v21 = a2 + 4;
      *(_QWORD *)(a1 + 80) = a2 + 4;
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88), v20);
      a2[3] = a1;
      return (unsigned int)DmarptRootAddress;
    }
LABEL_33:
    __fastfail(3u);
  }
  DmarptRootAddress = IommuEnableDevicePasid(v9, v2);
  if ( DmarptRootAddress >= 0 )
  {
    v27 = 1;
    goto LABEL_21;
  }
LABEL_39:
  if ( v5 )
  {
    HalpIommuDereferenceHardwareDomain(a1, v5);
    *(_QWORD *)(v9[1] + 24) = 0LL;
  }
  return (unsigned int)DmarptRootAddress;
}
