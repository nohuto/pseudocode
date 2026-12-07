/*
 * XREFs of RtlpMuiRegLoadRegistryInfo
 * Callers:
 *     <none>
 * Callees:
 *     _RtlpMuiRegLoadInstalled
 *     DbgPrint
 *     RtlpLoadLanguageConfigList
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegLoadLicInformation
 *     RtlpSetProcUserMachineLangList
 */

__int64 __fastcall RtlpMuiRegLoadRegistryInfo(__int64 a1, __int16 a2)
{
  int Installed; // ecx
  void *v5; // rax
  void *v7; // rax
  int LicInformation; // eax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  Installed = 0;
  if ( (a2 & 0x800) != 0 )
  {
    LicInformation = RtlpMuiRegLoadLicInformation(a1);
    Installed = LicInformation;
    if ( LicInformation < 0 )
    {
      DbgPrint("*** RtlpMuiRegLoadLicInformation failed with status %x", LicInformation);
      Installed = 0;
    }
  }
  if ( (a2 & 1) != 0 )
  {
    Installed = RtlpMuiRegLoadInstalled(a1);
  }
  if ( Installed >= 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 4u);
      Installed = RtlpLoadLanguageConfigList(4u, &v9, a1);
      if ( Installed < 0 )
      {
        return (unsigned int)Installed;
      }
      v7 = v9;
      if ( v9 )
      {
        *(_DWORD *)a1 |= 4u;
        *(_QWORD *)(a1 + 40) = v7;
        v9 = 0LL;
      }
    }
    if ( (a2 & 8) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 8u);
      Installed = RtlpLoadLanguageConfigList(8u, &v9, a1);
      if ( Installed < 0 )
      {
        return (unsigned int)Installed;
      }
      v5 = v9;
      if ( v9 )
      {
        *(_DWORD *)a1 |= 8u;
        *(_QWORD *)(a1 + 48) = v5;
      }
    }
    if ( (a2 & 0x20) != 0 )
    {
      RtlpMuiRegFreeRegistryInfo(a1, 0x20u);
      Installed = RtlpSetProcUserMachineLangList(a1, 1u);
    }
    if ( Installed >= 0 )
    {
      if ( (a2 & 0x10) == 0
        || (RtlpMuiRegFreeRegistryInfo(a1, 0x10u), Installed = RtlpSetProcUserMachineLangList(a1, 0), Installed >= 0) )
      {
        if ( (a2 & 0x200) != 0 )
        {
          return 0;
        }
      }
    }
  }
  return (unsigned int)Installed;
}
