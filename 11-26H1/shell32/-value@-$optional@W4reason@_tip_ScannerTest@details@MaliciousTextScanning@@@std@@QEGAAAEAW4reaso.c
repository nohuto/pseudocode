/*
 * XREFs of ?value@?$optional@W4reason@_tip_ScannerTest@details@MaliciousTextScanning@@@std@@QEGAAAEAW4reason@_tip_ScannerTest@details@MaliciousTextScanning@@XZ @ 0x180318820
 * Callers:
 *     ??$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_tip_ScannerTest@details@MaliciousTextScanning@@@Z @ 0x18030DFB8 (--$process@AEAU_tip_ScannerTest@details@MaliciousTextScanning@@@output_archive@tson@@AEAAXAEAU_t.c)
 *     ??$serialize@Vinput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18030E5B0 (--$serialize@Vinput_archive@tson@@@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXAEAVinpu.c)
 *     ?evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ @ 0x180317904 (-evaluate@_tip_ScannerTest@details@MaliciousTextScanning@@QEAAXXZ.c)
 * Callees:
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x180316F5C (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

__int64 __fastcall std::optional<enum MaliciousTextScanning::details::_tip_ScannerTest::reason>::value(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 4) )
    std::_Throw_bad_optional_access();
  return a1;
}
