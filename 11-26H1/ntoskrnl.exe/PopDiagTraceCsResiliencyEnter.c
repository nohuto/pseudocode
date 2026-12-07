/*
 * XREFs of PopDiagTraceCsResiliencyEnter
 * Callers:
 *     PopSleepstudyCaptureResiliencyStatistics
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     PopIsRemoteDesktopEnabled
 */

void __fastcall PopDiagTraceCsResiliencyEnter(__int64 a1, char a2, __int128 *a3)
{
  char IsRemoteDesktopEnabled; // bl
  KIRQL v7; // di
  int v8; // eax

  IsRemoteDesktopEnabled = PopIsRemoteDesktopEnabled();
  v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
  memset_0(PopCsResiliencyStats, 0, 0x150uLL);
  byte_140F12271 = PopNetBIRequestActive;
  byte_140F12241 = dword_140F11E2C == 0;
  dword_140F12260 = dword_140E67DD4;
  byte_140F12242 = byte_140F11E84;
  dword_140F12264 = PopEsReason;
  v8 = *(_DWORD *)(a1 + 12);
  byte_140F12243 = byte_140F11E85;
  dword_140F1226C = PopNetStandbyReason;
  dword_140F12244 = v8;
  qword_140F122C8 = -1LL;
  PopCsResiliencyStats[0] = 1;
  byte_140F12270 = IsRemoteDesktopEnabled;
  byte_140F12248 = a2;
  xmmword_140F12250 = *a3;
  KeReleaseSpinLock(&PopCsResiliencyStatsLock, v7);
}
