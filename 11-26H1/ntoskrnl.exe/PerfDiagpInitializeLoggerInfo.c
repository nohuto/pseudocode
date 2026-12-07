/*
 * XREFs of PerfDiagpInitializeLoggerInfo
 * Callers:
 *     PerfDiagpProxyWorker
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     memset_0
 *     RtlInitUnicodeString
 */

void __fastcall PerfDiagpInitializeLoggerInfo(int a1, __int16 a2)
{
  memset_0(&OutputBuffer, 0, 0xB0uLL);
  dword_140F048D8 = -2130771792;
  dword_140F048BC = 0x20000;
  wcscpy(&xmmword_140F0486C, L"PerfDiag Logger");
  RtlInitUnicodeString(&stru_140F04920, &xmmword_140F0486C);
  OutputBuffer = 180;
  dword_140F04940 = 1;
  if ( a1 )
  {
    word_140F04946 = 1;
    word_140F04944 = a2 + 1;
    HIWORD(dword_140F04940) = 1;
    LOWORD(dword_140F04940) = a2 + 2;
    OutputBuffer = 4 * (unsigned __int16)(a2 + 1) + 180;
  }
}
