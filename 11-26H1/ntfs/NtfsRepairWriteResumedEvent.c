/*
 * XREFs of NtfsRepairWriteResumedEvent @ 0x1400F1EB0
 * Callers:
 *     NtfsRepairEndThreadUpdate @ 0x14004EBC0 (NtfsRepairEndThreadUpdate.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F1B28 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsWriteEtwEvent @ 0x1400F4104 (NtfsWriteEtwEvent.c)
 */

__int64 NtfsRepairWriteResumedEvent()
{
  int v0; // ecx
  _DWORD *v1; // rdx
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // r8
  char *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+20h] [rbp-168h] BYREF
  int *v12; // [rsp+30h] [rbp-158h] BYREF
  _QWORD v13[39]; // [rsp+38h] [rbp-150h]

  v0 = 0;
  v1 = NtfsRepairBlockedEventVerbCount;
  v2 = 3LL;
  do
  {
    v0 += *v1++;
    --v2;
  }
  while ( v2 );
  v3 = 1;
  v11 = v0;
  v4 = 17LL;
  v5 = (char *)&unk_140098EEC;
  do
  {
    v6 = v3++;
    v6 *= 2LL;
    v13[v6 - 1] = v5;
    v5 += 4;
    v13[v6] = 4LL;
    --v4;
  }
  while ( v4 );
  v7 = 2LL * v3;
  v13[v7 - 1] = &v11;
  v13[v7] = 4LL;
  v12 = &NtfsRepairBlockedEventCount;
  v13[0] = 4LL;
  v8 = NtfsWriteEtwEvent(&NTFS_REPAIR_RESUMED, v3 + 1, (PEVENT_DATA_DESCRIPTOR)&v12);
  v9 = v8;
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
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0x2E38F7u);
  }
  return v9;
}
