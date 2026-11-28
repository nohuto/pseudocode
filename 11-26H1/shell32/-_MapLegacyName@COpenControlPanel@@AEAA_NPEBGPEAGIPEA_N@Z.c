/*
 * XREFs of ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180374080
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x180195D48 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18022A4B0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall COpenControlPanel::_MapLegacyName(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        __int64 a4,
        bool *a5)
{
  wchar_t **v5; // r10
  char v6; // bl
  signed int v9; // esi
  int v10; // eax
  HKEY phkResult; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-238h] BYREF

  v5 = off_1806217A0;
  v6 = 0;
  v9 = 0;
  *a5 = 0;
  *a3 = 0;
  do
  {
    if ( v6 )
      return v6;
    v10 = CompareStringOrdinal(a2, -1, v5[3 * v9], -1, 1);
    v5 = off_1806217A0;
    if ( v10 == 2 )
    {
      StringCchCopyW(a3, 0x104uLL, off_1806217A0[3 * v9 + 1]);
      v6 = 1;
      *a5 = (bool)v5[3 * v9 + 2];
    }
    ++v9;
  }
  while ( (unsigned int)v9 < 0x1F );
  if ( !v6
    && (int)StringCchPrintfW(
              SubKey,
              0x100uLL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a2) >= 0 )
  {
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
    {
      if ( (int)SHRegGetStringEx(phkResult, 0LL, L"AppletCanonicalName", 2u, a3, 0x104u) < 0 )
      {
        if ( (int)SHRegGetStringEx(phkResult, 0LL, L"ShellExecute", 0x10000006u, a3, 0x104u) < 0 )
        {
LABEL_14:
          RegCloseKey(phkResult);
          return v6;
        }
        *a5 = 1;
      }
      else
      {
        *a5 = 0;
      }
      v6 = 1;
      goto LABEL_14;
    }
  }
  return v6;
}
