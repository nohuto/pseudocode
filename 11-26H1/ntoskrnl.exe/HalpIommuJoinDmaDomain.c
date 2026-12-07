/*
 * XREFs of HalpIommuJoinDmaDomain
 * Callers:
 *     HalpIommuUnblockDevice
 *     IommuDomainAttachDevice
 *     IommuDomainAttachDeviceEx
 * Callees:
 *     HalpIommuAttachDeviceDomain
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetHardwareDomain
 *     HalpIommuIsInPermanentPassthrough
 *     IommupHvAttachDeviceDomain
 */

__int64 __fastcall HalpIommuJoinDmaDomain(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  int v6; // ebx
  char v7; // al
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rbp
  __int64 v11; // r14
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0LL;
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( *(_DWORD *)(a1 + 384) == 1 )
  {
    return 3221225659LL;
  }
  if ( HalpHvIommu )
  {
    v6 = IommupHvAttachDeviceDomain(*(_QWORD *)(a1 + 32), *(_DWORD *)(a2 + 48), *(_BYTE *)(a2 + 52));
    if ( v6 >= 0 )
    {
      goto LABEL_21;
    }
    return (unsigned int)v6;
  }
  if ( a2 != HalpIommuBypassDomain && HalpIommuIsInPermanentPassthrough(a1, a2) )
  {
    v6 = 0;
LABEL_21:
    *(_QWORD *)(a1 + 24) = a2;
    return (unsigned int)v6;
  }
  v7 = *(_BYTE *)(a2 + 52);
  v8 = *(_QWORD *)(a1 + 32);
  v9 = v7 != 0 ? 128 : 256;
  if ( (v9 & *(_DWORD *)(v8 + 464)) == v9 )
  {
    v10 = *(_QWORD *)(a1 + 24);
    result = HalpIommuGetHardwareDomain(a2, v8, 1, 1, 0, &v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = v12;
    v6 = HalpIommuAttachDeviceDomain(*(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 40), v12 + 32);
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        result = HalpIommuGetHardwareDomain(v10, *(_QWORD *)(a1 + 32), 0, 0, 0, &v12);
        v6 = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        HalpIommuDereferenceHardwareDomain(v10, v12);
      }
      goto LABEL_21;
    }
    HalpIommuDereferenceHardwareDomain(a2, v11);
    return (unsigned int)v6;
  }
  if ( a3 )
  {
    *a3 |= 1u;
  }
  return 3221225520LL;
}
