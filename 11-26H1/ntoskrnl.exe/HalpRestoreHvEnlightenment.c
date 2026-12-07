/*
 * XREFs of HalpRestoreHvEnlightenment
 * Callers:
 *     <none>
 * Callees:
 *     HalpTimerUpdateApiConsumers
 */

char HalpRestoreHvEnlightenment()
{
  HalpEnlightenment = HalpEnlightenmentHbSaved;
  *(&HalpEnlightenment + 1) = dword_140FBC524;
  *(&HalpEnlightenment + 7) = dword_140FBC53C;
  *((_QWORD *)&HalpEnlightenment + 4) = qword_140FBC540;
  *((_QWORD *)&HalpEnlightenment + 6) = qword_140FBC550;
  *((_QWORD *)&HalpEnlightenment + 7) = qword_140FBC558;
  *((_QWORD *)&HalpEnlightenment + 8) = qword_140FBC560;
  *((_QWORD *)&HalpEnlightenment + 9) = qword_140FBC568;
  *((_QWORD *)&HalpEnlightenment + 10) = qword_140FBC570;
  *((_QWORD *)&HalpEnlightenment + 11) = qword_140FBC578;
  *((_QWORD *)&HalpEnlightenment + 14) = qword_140FBC590;
  *((_QWORD *)&HalpEnlightenment + 19) = qword_140FBC5B8;
  *((_QWORD *)&HalpEnlightenment + 20) = qword_140FBC5C0;
  *((_QWORD *)&HalpEnlightenment + 21) = qword_140FBC5C8;
  *((_QWORD *)&HalpEnlightenment + 22) = qword_140FBC5D0;
  *((_QWORD *)&HalpEnlightenment + 23) = qword_140FBC5D8;
  *((_QWORD *)&HalpEnlightenment + 24) = qword_140FBC5E0;
  *((_QWORD *)&HalpEnlightenment + 49) = qword_140FBC6A8;
  *((_QWORD *)&HalpEnlightenment + 50) = qword_140FBC6B0;
  *((_QWORD *)&HalpEnlightenment + 32) = qword_140FBC620;
  *((_QWORD *)&HalpEnlightenment + 45) = qword_140FBC688;
  *((_QWORD *)&HalpEnlightenment + 31) = qword_140FBC618;
  *((_QWORD *)&HalpEnlightenment + 33) = qword_140FBC628;
  *((_QWORD *)&HalpEnlightenment + 36) = qword_140FBC640;
  *((_QWORD *)&HalpEnlightenment + 37) = qword_140FBC648;
  *((_QWORD *)&HalpEnlightenment + 38) = qword_140FBC650;
  *((_QWORD *)&HalpEnlightenment + 39) = qword_140FBC658;
  *((_QWORD *)&HalpEnlightenment + 34) = qword_140FBC630;
  *((_QWORD *)&HalpEnlightenment + 35) = qword_140FBC638;
  *((_QWORD *)&HalpEnlightenment + 29) = qword_140FBC608;
  *((_QWORD *)&HalpEnlightenment + 30) = qword_140FBC610;
  *((_QWORD *)&HalpEnlightenment + 1) = qword_140FBC528;
  *((_QWORD *)&HalpEnlightenment + 2) = qword_140FBC530;
  *((_QWORD *)&HalpEnlightenment + 12) = qword_140FBC580;
  *((_QWORD *)&HalpEnlightenment + 13) = qword_140FBC588;
  *((_QWORD *)&HalpEnlightenment + 15) = qword_140FBC598;
  *((_QWORD *)&HalpEnlightenment + 16) = qword_140FBC5A0;
  *((_QWORD *)&HalpEnlightenment + 17) = qword_140FBC5A8;
  *((_QWORD *)&HalpEnlightenment + 18) = qword_140FBC5B0;
  *((_QWORD *)&HalpEnlightenment + 26) = qword_140FBC5F0;
  *((_QWORD *)&HalpEnlightenment + 27) = qword_140FBC5F8;
  *((_QWORD *)&HalpEnlightenment + 28) = qword_140FBC600;
  *((_QWORD *)&HalpEnlightenment + 40) = qword_140FBC660;
  *((_QWORD *)&HalpEnlightenment + 41) = qword_140FBC668;
  *((_QWORD *)&HalpEnlightenment + 42) = qword_140FBC670;
  *((_QWORD *)&HalpEnlightenment + 43) = qword_140FBC678;
  *((_QWORD *)&HalpEnlightenment + 44) = qword_140FBC680;
  *((_QWORD *)&HalpEnlightenment + 46) = qword_140FBC690;
  *((_QWORD *)&HalpEnlightenment + 47) = qword_140FBC698;
  *((_QWORD *)&HalpEnlightenment + 48) = qword_140FBC6A0;
  return HalpTimerUpdateApiConsumers();
}
