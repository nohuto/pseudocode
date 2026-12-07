/*
 * XREFs of DrvLogDrvChangeDisplaySettingsFailures
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     DrvDxgkLogCodePointPacket
 */

__int64 __fastcall DrvLogDrvChangeDisplaySettingsFailures(__int64 a1, int a2)
{
  int v3; // r14d
  __int64 v4; // rsi
  __int64 v5; // rdi
  ULONG TimeIncrement; // eax

  v3 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v5 = 56LL * (((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 1360), 1u) + 1) & 7);
  TimeIncrement = KeQueryTimeIncrement();
  *(_DWORD *)(v5 + v4 + 1376) = v3;
  *(_QWORD *)(v5 + v4 + 1368) = SharedUserData.TickCountQuad * TimeIncrement;
  *(_DWORD *)(v5 + v4 + 1380) = a2;
  *(_DWORD *)(v5 + v4 + 1384) = (unsigned int)PsGetCurrentThreadId();
  RtlCaptureStackBackTrace(1u, 4u, (PVOID *)(v5 + v4 + 1392), 0LL);
  return DrvDxgkLogCodePointPacket(119LL, v3, 0, 0);
}
