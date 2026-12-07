/*
 * XREFs of RtlpMuiRegLoadRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateKernelRegistryInfo
 * Callees:
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 */

int __fastcall RtlpMuiRegLoadRegistryInfo(__int64 a1)
{
  int result; // eax
  int LicInformation; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  int v7; // ecx
  unsigned int *v8; // rcx
  unsigned int *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( !a1 )
  {
    return -1073741811;
  }
  LicInformation = RtlpMuiRegLoadLicInformation(a1);
  if ( LicInformation < 0 )
  {
    DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", LicInformation);
  }
  result = RtlpMuiRegLoadInstalled(a1, v4, v5, v6);
  if ( result >= 0 )
  {
    RtlpMuiRegFreeRegistryInfo(a1, 4u);
    result = RtlpLoadLanguageConfigList(v7, &v9, a1);
    if ( result >= 0 )
    {
      v8 = v9;
      if ( v9 )
      {
        *(_DWORD *)a1 |= 4u;
        *(_QWORD *)(a1 + 40) = v8;
      }
    }
  }
  return result;
}
