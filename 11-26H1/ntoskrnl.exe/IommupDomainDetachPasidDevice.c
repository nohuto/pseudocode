/*
 * XREFs of IommupDomainDetachPasidDevice
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDeviceEx
 *     IommuDomainDetachPasidDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetHardwareDomain
 *     IommuDisableDevicePasid
 *     IommupHvDetachPasidDeviceDomain
 *     IommupHvDetachPasidSubDeviceDomain
 *     IommuSetAddressSpace
 */

__int64 __fastcall IommupDomainDetachPasidDevice(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbp
  char v5; // r14
  KIRQL v6; // al
  _QWORD *i; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  KIRQL v10; // al
  _QWORD *v11; // rdx
  __int64 v12; // r9
  _QWORD *v13; // r8
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  int v16; // eax
  __int64 v18; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v18 = 0LL;
  if ( !v1 )
  {
    return 3221225711LL;
  }
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 56);
  v5 = 0;
  v6 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v1 + 88));
  for ( i = *(_QWORD **)(v1 + 72); i != (_QWORD *)(v1 + 72); i = (_QWORD *)*i )
  {
    if ( i - 4 == (_QWORD *)a1 )
    {
      v5 = 1;
      break;
    }
  }
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v1 + 88), v6);
  if ( !v5 )
  {
    return 3221225711LL;
  }
  if ( HalpHvIommu )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      IommupHvDetachPasidSubDeviceDomain(a1);
    }
    else
    {
      IommupHvDetachPasidDeviceDomain(v3, 0, v8, v9);
    }
  }
  else
  {
    IommuSetAddressSpace(v4, 0LL);
  }
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88));
  v11 = (_QWORD *)(a1 + 32);
  v12 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v12 + 8) != a1 + 32 || (v13 = *(_QWORD **)(a1 + 40), (_QWORD *)*v13 != v11) )
  {
    __fastfail(3u);
  }
  *v13 = v12;
  *(_QWORD *)(v12 + 8) = v13;
  *(_QWORD *)(a1 + 40) = v11;
  *v11 = v11;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v1 + 88), v10);
  v16 = *(_DWORD *)(a1 + 48);
  if ( HalpHvIommu )
  {
    if ( !v16 )
    {
      IommupHvDetachPasidDeviceDomain(v3, 1, v14, v15);
    }
  }
  else
  {
    if ( v16 )
    {
      IommuDisableDevicePasid(v4, v3);
    }
    HalpIommuGetHardwareDomain(v1, *(_QWORD *)(v3 + 32), 0, 0, 0, &v18);
    if ( v18 )
    {
      HalpIommuDereferenceHardwareDomain(v1, v18);
    }
    *(_QWORD *)(*(_QWORD *)(v4 + 8) + 24LL) = 0LL;
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  return 0LL;
}
