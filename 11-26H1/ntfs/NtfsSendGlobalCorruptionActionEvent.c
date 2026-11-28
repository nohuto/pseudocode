/*
 * XREFs of NtfsSendGlobalCorruptionActionEvent @ 0x14028C48C
 * Callers:
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x140245564 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     DriverEntry @ 0x1402DD464 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

__int64 NtfsSendGlobalCorruptionActionEvent()
{
  char v0; // di
  unsigned int v1; // ebx
  UCHAR v2; // cl
  int v3; // eax
  int v4; // r10d
  int v5; // r9d
  int v6; // edx
  int v7; // r8d
  unsigned __int32 v8; // eax
  int v10; // [rsp+30h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-28h] BYREF
  _QWORD UserData[2]; // [rsp+48h] [rbp-18h] BYREF

  v0 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
  {
    v1 = -1073741816;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x420833u);
    return v1;
  }
  if ( !ExIsResourceAcquiredSharedLite(&stru_1400995C0) )
  {
    ExAcquireResourceSharedLite(&stru_1400995C0, 1u);
    v0 = 1;
  }
  v2 = 2;
  if ( dword_140099650 )
  {
    v3 = 8;
    goto LABEL_8;
  }
  v3 = dword_140099640;
  if ( byte_1400993DA == 1 )
    goto LABEL_8;
  if ( dword_140099640 != 2 )
  {
    if ( dword_140099640 == 3 )
    {
      v3 = 7;
      v4 = 7;
      v5 = 7;
      v6 = 7;
      v7 = 7;
      goto LABEL_9;
    }
LABEL_8:
    v4 = v3;
    v5 = v3;
    v6 = v3;
    v7 = v3;
LABEL_9:
    v10 = v3;
    goto LABEL_10;
  }
  v3 = 6;
  v10 = 6;
  v4 = 6;
  v5 = 6;
  v6 = 6;
  v7 = 6;
LABEL_10:
  UserData[1] = 4LL;
  UserData[0] = &v10;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_GLOBAL_CORRUPTION_ACTION_STATE;
  if ( v4 != 3 && v5 != 7 && v6 != 2 && v7 != 6 )
    v2 = (v3 != 1) + 3;
  EventDescriptor.Level = v2;
  v8 = EtwWrite(NtfsGeneralEventProvider_Context[0], &EventDescriptor, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)UserData);
  v1 = v8;
  if ( NtfsStatusDebugFlags
    && v8 != 294
    && v8
    && v8 - 298 > 1
    && v8 < 0xFFFFFFED
    && v8 != -1073741608
    && v8 != -1073741802
    && v8 != -1073741807
    && v8 + 2147483643 > 1
    && v8 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x420883u);
  }
  if ( v0 )
    ExReleaseResourceLite(&stru_1400995C0);
  return v1;
}
