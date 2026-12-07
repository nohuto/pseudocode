/*
 * XREFs of RIMFindSiblingPointerDeviceForMouse
 * Callers:
 *     RIMApplyPTPConfigRemedyWorker
 * Callees:
 *     RIMFindSiblingPointerDeviceForMouseWorker
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouse(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 *v5; // rdi

  v3 = a2;
  v5 = (unsigned __int64 *)(W32GetUserSessionState(a1, a2, a3) + 48);
  RIMLockExclusive(v5);
  LODWORD(v3) = RIMFindSiblingPointerDeviceForMouseWorker(a1, v3);
  RIMUnlockExclusive(v5);
  return (unsigned int)v3;
}
