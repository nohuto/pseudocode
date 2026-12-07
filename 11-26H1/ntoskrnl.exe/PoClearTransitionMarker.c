/*
 * XREFs of PoClearTransitionMarker
 * Callers:
 *     CmCompleteRegistryInitialization
 * Callees:
 *     __security_check_cookie
 *     crc32
 *     ExIsSoftBoot
 *     PopAcquireRwLockExclusive
 *     PopRecordLongPowerButtonPressDetected
 *     PopReleaseRwLock
 *     RtlInitializeBootStatusDataBlackBox
 *     RtlLockBootStatusData
 *     RtlpSystemBootStatusRequest
 *     RtlUnlockBootStatusData
 */

_QWORD *PoClearTransitionMarker()
{
  char v0; // bl
  unsigned int v1; // edi
  int v2; // eax
  char v4; // [rsp+20h] [rbp-19h] BYREF
  HANDLE FileHandle; // [rsp+28h] [rbp-11h] BYREF
  int v6; // [rsp+30h] [rbp-9h] BYREF
  void *v7; // [rsp+38h] [rbp-1h]
  int v8; // [rsp+40h] [rbp+7h]
  int v9; // [rsp+48h] [rbp+Fh]
  void *v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+60h] [rbp+27h]
  char *v13; // [rsp+68h] [rbp+2Fh]
  int v14; // [rsp+70h] [rbp+37h]

  FileHandle = 0LL;
  v4 = 0;
  if ( RtlLockBootStatusData(&FileHandle) >= 0 )
  {
    RtlInitializeBootStatusDataBlackBox(FileHandle);
    RtlUnlockBootStatusData(FileHandle);
  }
  v6 = 7;
  v7 = &PopBsdPowerTransition;
  v10 = &PopBsdPowerTransitionExtension;
  v8 = 32;
  v9 = 16;
  v11 = 32;
  if ( ExIsSoftBoot() )
  {
    v4 = 0;
    v0 = 0;
    v13 = &v4;
    v1 = 3;
    v12 = 5;
    v14 = 1;
  }
  else
  {
    v1 = 2;
    v0 = 1;
  }
  PopAcquireRwLockExclusive((struct _KTHREAD *)&PopBsdUpdateLock);
  PopBsdPowerTransition = 0LL;
  unk_140E67780 = 1;
  unk_140E67788 = 0LL;
  PopBsdPowerTransitionExtension = 0LL;
  unk_140E67820 = 0LL;
  unk_140E67794 = SharedUserData.BootId;
  unk_140E67783 = -64;
  dword_140F0D48C = 3;
  unk_140E67788 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v2 = crc32(0, (const __m128i *)&unk_140E67788, 8u);
  unk_140E67786 &= ~0x10u;
  unk_140E67790 = v2;
  RtlpSystemBootStatusRequest(32, (__int64)&v6, v1, 0LL);
  PopReleaseRwLock((signed __int64 *)&PopBsdUpdateLock);
  return PopRecordLongPowerButtonPressDetected(0, v0);
}
