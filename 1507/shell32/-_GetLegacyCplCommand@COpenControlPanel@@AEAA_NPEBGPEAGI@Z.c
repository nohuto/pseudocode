/*
 * XREFs of ?_GetLegacyCplCommand@COpenControlPanel@@AEAA_NPEBGPEAGI@Z @ 0x1802A3E58
 * Callers:
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x180125A5C (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800D9CB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

char __fastcall COpenControlPanel::_GetLegacyCplCommand(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  char v3; // di
  int v6; // ebx
  LPCWCH *i; // rsi

  v3 = 0;
  v6 = 0;
  for ( i = (LPCWCH *)off_180690DB0; CompareStringOrdinal(a2, -1, *i, -1, 1) != 2; i += 2 )
  {
    if ( (unsigned __int64)++v6 >= 0xC )
      return v3;
  }
  return (int)StringCchPrintfW(
                a3,
                260LL,
                L"%%SystemRoot%%\\system32\\rundll32.exe %%SystemRoot%%\\system32\\shell32.dll,Control_RunDLL %s",
                off_180690DB0[2 * v6 + 1]) >= 0;
}
