/*
 * XREFs of ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x180373DB8
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x18022A4B0 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall COpenControlPanel::_GetLegacyCplCommand(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  char v3; // di
  unsigned int i; // ebx

  v3 = 0;
  for ( i = 0; i < 0xB; ++i )
  {
    if ( CompareStringOrdinal(a2, -1, off_1806216F0[2 * (int)i], -1, 1) == 2 )
      return (int)StringCchPrintfW(
                    a3,
                    0x104uLL,
                    L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                    off_1806216F0[2 * (int)i + 1]) >= 0;
  }
  return v3;
}
