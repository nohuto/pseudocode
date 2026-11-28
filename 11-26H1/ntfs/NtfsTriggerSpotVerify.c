/*
 * XREFs of NtfsTriggerSpotVerify @ 0x1400CB620
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsSetSpotVerifyTimer @ 0x1400CAF2C (NtfsSetSpotVerifyTimer.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  struct _ERESOURCE *v7; // rsi
  int v8; // ebx
  NTSTATUS v9; // eax
  __int64 v10; // rcx
  bool v11; // sf
  __int64 v12; // r9
  _QWORD UserData[2]; // [rsp+40h] [rbp-48h] BYREF

  v6 = 0;
  v7 = (struct _ERESOURCE *)(a2 + 6800);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6800)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v6 = 1;
  }
  if ( !qword_1400999F0 )
  {
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420319u);
    goto LABEL_20;
  }
  UserData[0] = L"SvSvc Start";
  UserData[1] = 22LL;
  v9 = EtwWrite(qword_1400999F0, &SVSVC_EVENT, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)UserData);
  v8 = v9;
  LOBYTE(v10) = NtfsStatusDebugFlags;
  if ( NtfsStatusDebugFlags && v9 != 294 )
  {
    v11 = v9 < 0;
    if ( !v9 )
      goto LABEL_19;
    v10 = (unsigned int)(v9 - 298);
    if ( (unsigned int)v10 > 1
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741608
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v9, 0x420327u);
    }
  }
  v11 = v8 < 0;
LABEL_19:
  if ( v11 )
  {
LABEL_20:
    v12 = (unsigned int)v8;
    LODWORD(v12) = v8 | 0x10000000;
    NtfsForceProactiveScan(a1, 2050LL, 0x15800420334LL, v12);
    goto LABEL_23;
  }
  if ( a3 )
    NtfsSetSpotVerifyTimer(v10, a2, a3, 0, 0);
LABEL_23:
  if ( v6 )
    ExReleaseResourceLite(v7);
  return (unsigned int)v8;
}
