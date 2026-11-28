/*
 * XREFs of ?IsPathSuitableForEscalationOutput@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180010824
 * Callers:
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18005AAD8 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIScenario.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800104A4 (-GetFileSystemFlags@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001066C (-GetDriveTypeForPath@Utils@Diagnostics@Microsoft@@SAIAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::IsPathSuitableForEscalationOutput(LPCWSTR lpszFileName)
{
  LPCWSTR v1; // rbx
  const GUID *v2; // r8
  const GUID *v3; // r9
  const struct _TlgProvider_t *v4; // rcx
  __int64 v5; // rax
  const void *v6; // rdx
  DWORD FileSystemFlags; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  const struct _TlgProvider_t *v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+60h] [rbp-18h]
  int v12; // [rsp+64h] [rbp-14h]

  FileSystemFlags = 0;
  v1 = lpszFileName;
  if ( (int)Microsoft::Diagnostics::Utils::GetFileSystemFlags(lpszFileName, &FileSystemFlags) < 0
    || (FileSystemFlags & 8) == 0 )
  {
    if ( (unsigned int)dword_180143610 <= 2
      || (qword_180143620 & 0x10100000) == 0
      || (TraceLoggingHProvider)((unsigned int)hProvider & 0x10100000) != hProvider )
    {
      return 0;
    }
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(LPCWSTR *)v1;
    v4 = (const struct _TlgProvider_t *)&psz;
    LODWORD(v5) = 0;
    if ( v1 )
    {
      v4 = (const struct _TlgProvider_t *)v1;
      v5 = -1LL;
      do
        ++v5;
      while ( v1[v5] );
    }
    v6 = &unk_180110C35;
    goto LABEL_23;
  }
  if ( (unsigned int)Microsoft::Diagnostics::Utils::GetDriveTypeForPath(v1) == 3 )
    return 1;
  if ( (unsigned int)dword_180143610 > 2
    && (qword_180143620 & 0x10100000) != 0
    && (TraceLoggingHProvider)((unsigned int)hProvider & 0x10100000) == hProvider )
  {
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
      v1 = *(LPCWSTR *)v1;
    v4 = (const struct _TlgProvider_t *)&psz;
    LODWORD(v5) = 0;
    if ( v1 )
    {
      v4 = (const struct _TlgProvider_t *)v1;
      v5 = -1LL;
      do
        ++v5;
      while ( v1[v5] );
    }
    v6 = &unk_180110BE0;
LABEL_23:
    v12 = 0;
    v11 = 2 * v5 + 2;
    v10 = v4;
    TlgWrite(v4, v6, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
