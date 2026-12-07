/*
 * XREFs of RtlpRefreshCachedUILanguage
 * Callers:
 *     <none>
 * Callees:
 *     NtFlushInstallUILanguage
 *     NtQueryInstallUILanguage
 *     RtlCultureNameToLCID
 *     RtlInitUnicodeString
 *     RtlpCreateProcessRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     ZwGetMUIRegistryInfo
 */

__int64 __fastcall RtlpRefreshCachedUILanguage(PCWSTR SourceString, char a2)
{
  int v4; // ebx
  unsigned __int16 v5; // di
  int InstalledLanguageIndexByLangId; // eax
  ULONG v7; // edx
  __int64 v9; // [rsp+20h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  LANGID InstallUILanguageId; // [rsp+60h] [rbp+20h] BYREF
  __int16 v12; // [rsp+70h] [rbp+30h] BYREF
  DWORD Lcid; // [rsp+78h] [rbp+38h] BYREF

  Lcid = 0;
  InstallUILanguageId = 0;
  v9 = 0LL;
  v12 = -1;
  DestinationString = 0LL;
  if ( SourceString )
  {
    v4 = NtQueryInstallUILanguage(&InstallUILanguageId);
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
      if ( RtlCultureNameToLCID(&DestinationString, &Lcid) )
      {
        v5 = Lcid;
        v4 = NtFlushInstallUILanguage(Lcid, 0);
        if ( v4 >= 0 )
        {
          v4 = RtlpCreateProcessRegistryInfo(&v9);
          if ( v4 >= 0 )
          {
            InstalledLanguageIndexByLangId = RtlpMuiRegGetInstalledLanguageIndexByLangId(v9, v5, 1, &v12);
            v7 = 0;
            v4 = InstalledLanguageIndexByLangId;
            if ( InstalledLanguageIndexByLangId < 0 )
            {
              NtFlushInstallUILanguage(InstallUILanguageId, 0);
            }
            else
            {
              LOBYTE(v7) = a2 != 0;
              v4 = NtFlushInstallUILanguage(v5, v7);
            }
            ZwGetMUIRegistryInfo(0xAu, 0LL, 0LL);
          }
        }
      }
      else
      {
        return (unsigned int)-1073741762;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}
