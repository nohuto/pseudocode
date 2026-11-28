/*
 * XREFs of NtfsManageBypassIo @ 0x14024B788
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x14001E910 (NtfsTelemetryGuard.c)
 *     NtfsBypassIoGetInfo @ 0x1400C3F28 (NtfsBypassIoGetInfo.c)
 *     NtfsBypassIoInit @ 0x1400C3FC0 (NtfsBypassIoInit.c)
 *     NtfsBypassIoStreamPause @ 0x1400C4280 (NtfsBypassIoStreamPause.c)
 *     NtfsBypassIoStreamResume @ 0x1400C4378 (NtfsBypassIoStreamResume.c)
 *     NtfsBypassIoVolumeStackPause @ 0x1400C46B0 (NtfsBypassIoVolumeStackPause.c)
 *     NtfsBypassIoVolumeStackResume @ 0x1400C47A8 (NtfsBypassIoVolumeStackResume.c)
 *     NtfsBypassIoDisable @ 0x14024BBBC (NtfsBypassIoDisable.c)
 *     NtfsBypassIoEnableAndQuery @ 0x14024BC80 (NtfsBypassIoEnableAndQuery.c)
 *     NtfsTelemetryBypassIoEnable @ 0x14024C354 (NtfsTelemetryBypassIoEnable.c)
 */

__int64 __fastcall NtfsManageBypassIo(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbx
  int *v5; // r14
  unsigned int Info; // eax
  unsigned int v8; // ebx
  int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r8d

  v3 = a2[23];
  v5 = (int *)a2[3];
  if ( *(_DWORD *)(v3 + 16) < 0x18u )
  {
    v8 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x4800D4u);
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v8;
    v11 = 4718805;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v11);
    return v8;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL)
    || (v10 = *v5, *v5 != 1) && v10 != 3 && v10 != 8
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL)) )
  {
    if ( *v5 == 1 )
    {
      if ( *(_DWORD *)(v3 + 8) >= 0x160u )
      {
        LOBYTE(a3) = 1;
        v8 = NtfsBypassIoEnableAndQuery(a1, a2, a3);
        if ( (v8 & 0x80000000) == 0 && NtfsTelemetryGuard(0x1000u) )
          NtfsTelemetryBypassIoEnable(a1, a2);
        goto LABEL_8;
      }
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4718840;
        goto LABEL_54;
      }
    }
    else
    {
      if ( *v5 != 2 )
      {
        switch ( *v5 )
        {
          case 3:
            if ( *(_DWORD *)(v3 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoEnableAndQuery(a1, a2, 0LL);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718862;
            break;
          case 4:
            if ( *(_DWORD *)(v3 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoVolumeStackPause(a1, a2);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718884;
            break;
          case 5:
            if ( *(_DWORD *)(v3 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoVolumeStackResume(a1, a2);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718895;
            break;
          case 6:
            if ( *(_DWORD *)(v3 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoStreamPause(a1, a2);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718906;
            break;
          case 7:
            if ( *(_DWORD *)(v3 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoStreamResume(a1, a2);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718917;
            break;
          case 8:
            if ( *(_DWORD *)(v3 + 8) >= 0x60u )
            {
              Info = NtfsBypassIoGetInfo(a1, a2);
              goto LABEL_7;
            }
            v8 = -1073741789;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718928;
            break;
          default:
            v8 = -1073741811;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_8;
            v12 = 4718937;
            break;
        }
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, v8, v12);
        goto LABEL_8;
      }
      if ( *(_DWORD *)(v3 + 8) >= 0x18u )
      {
        Info = NtfsBypassIoDisable(a1, a2);
LABEL_7:
        v8 = Info;
        goto LABEL_8;
      }
      v8 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4718873;
        goto LABEL_54;
      }
    }
LABEL_8:
    if ( NtfsStatusDebugFlags
      && v8
      && v8 != 294
      && v8 - 298 > 1
      && v8 < 0xFFFFFFED
      && v8 != -1073741608
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v8, 0x48015Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v8, a2 != 0LL, (v8 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags
      || !v8
      || v8 == 294
      || v8 - 298 <= 1
      || v8 >= 0xFFFFFFED
      || v8 == -1073741608
      || v8 == -1073741802
      || v8 == -1073741807
      || v8 + 2147483643 <= 1
      || v8 == 259 )
    {
      return v8;
    }
    v11 = 4718944;
    goto LABEL_37;
  }
  v8 = -1073741670;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4800E8u);
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v11 = 4718825;
    goto LABEL_37;
  }
  return v8;
}
