/*
 * XREFs of RtlpGetSystemDefaultUILanguage
 * Callers:
 *     RtlpCleanupRegistryKeys
 *     RtlpQueryDefaultUILanguage
 * Callees:
 *     NtIsUILanguageComitted
 *     NtQueryInstallUILanguage
 *     RtlpCreateProcessRegistryInfo
 *     RtlpLoadInstallLanguageFallback
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlpGetSystemDefaultUILanguage(LANGID DefaultUILanguageId, PLCID Lcid)
{
  PLCID v2; // rdi
  LANGID *v3; // rbx
  int v4; // esi
  LANGID v5; // ax
  int v7; // eax
  LANGID InstallUILanguageId; // [rsp+30h] [rbp+8h] BYREF
  DWORD *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = Lcid;
  InstallUILanguageId = 0;
  v3 = (LANGID *)DefaultUILanguageId;
  v9 = 0LL;
  if ( DefaultUILanguageId )
  {
    *(_WORD *)DefaultUILanguageId = 0;
    if ( Lcid )
    {
      v4 = 0;
    }
    else
    {
      v7 = RtlpCreateProcessRegistryInfo(&v9);
      v2 = v9;
      v4 = v7;
      if ( v7 < 0 )
      {
LABEL_6:
        v4 = NtQueryInstallUILanguage(&InstallUILanguageId);
        if ( v4 < 0 )
        {
          return v4;
        }
        if ( NtIsUILanguageComitted() >= 0 )
        {
          if ( v2 )
          {
            RtlpLoadInstallLanguageFallback((__int64)v2, (_WORD *)v2 + 3, (_WORD *)v2 + 4);
            *((_WORD *)v2 + 2) = InstallUILanguageId;
          }
        }
        v5 = InstallUILanguageId;
LABEL_11:
        *v3 = v5;
        return v4;
      }
    }
    if ( v2 )
    {
      v5 = *((_WORD *)v2 + 2);
      if ( v5 )
      {
        goto LABEL_11;
      }
    }
    goto LABEL_6;
  }
  return STATUS_INVALID_PARAMETER;
}
