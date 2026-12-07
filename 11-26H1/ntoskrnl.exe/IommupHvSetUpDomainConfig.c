/*
 * XREFs of IommupHvSetUpDomainConfig
 * Callers:
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvAttachPasidSubDeviceDomain
 * Callees:
 *     HalpIommuGetDmarptRootAddress
 */

__int64 __fastcall IommupHvSetUpDomainConfig(__int64 a1, __int64 a2)
{
  PHYSICAL_ADDRESS v2; // rax
  __int64 result; // rax
  PHYSICAL_ADDRESS v5; // [rsp+30h] [rbp+8h] BYREF

  v2.QuadPart = 0LL;
  v5.QuadPart = 0LL;
  if ( a1 )
  {
    result = HalpIommuGetDmarptRootAddress(*(_QWORD *)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL), &v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v5;
  }
  *(_DWORD *)a2 = 1;
  *(_BYTE *)(a2 + 16) = 1;
  if ( v2.QuadPart )
  {
    *(PHYSICAL_ADDRESS *)(a2 + 8) = v2;
  }
  else
  {
    *(_BYTE *)(a2 + 17) = 1;
  }
  return 0LL;
}
