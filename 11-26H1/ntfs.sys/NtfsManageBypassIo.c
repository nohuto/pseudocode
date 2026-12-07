/*
 * XREFs of NtfsManageBypassIo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsBypassIoDisable
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoGetInfo
 *     NtfsBypassIoInit
 *     NtfsBypassIoStreamPause
 *     NtfsBypassIoStreamResume
 *     NtfsBypassIoVolumeStackPause
 *     NtfsBypassIoVolumeStackResume
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBypassIoEnable
 *     NtfsTelemetryGuard
 */

__int64 __fastcall NtfsManageBypassIo(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int *v4; // r14
  unsigned int Info; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  v2 = a2[23];
  v4 = (int *)a2[3];
  if ( *(_DWORD *)(v2 + 16) < 0x18u )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x4800D4u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v10 = 4718805;
LABEL_37:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v10);
    return v7;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL)
    || (v9 = *v4, *v4 != 1) && v9 != 3 && v9 != 8
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL)) )
  {
    if ( *v4 == 1 )
    {
      if ( *(_DWORD *)(v2 + 8) >= 0x160u )
      {
        v7 = NtfsBypassIoEnableAndQuery(a1, a2, 1);
        if ( (v7 & 0x80000000) == 0 && NtfsTelemetryGuard(0x1000u) )
        {
          NtfsTelemetryBypassIoEnable(a1, (__int64)a2);
        }
        goto LABEL_8;
      }
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 4718840;
        goto LABEL_54;
      }
    }
    else
    {
      if ( *v4 != 2 )
      {
        switch ( *v4 )
        {
          case 3:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoEnableAndQuery(a1, a2, 0);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718862;
            break;
          case 4:
            if ( *(_DWORD *)(v2 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoVolumeStackPause(a1, a2);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718884;
            break;
          case 5:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoVolumeStackResume(a1, a2);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718895;
            break;
          case 6:
            if ( *(_DWORD *)(v2 + 8) >= 0x18u )
            {
              Info = NtfsBypassIoStreamPause(a1, a2);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718906;
            break;
          case 7:
            if ( *(_DWORD *)(v2 + 8) >= 0x160u )
            {
              Info = NtfsBypassIoStreamResume(a1, a2);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718917;
            break;
          case 8:
            if ( *(_DWORD *)(v2 + 8) >= 0x60u )
            {
              Info = NtfsBypassIoGetInfo(a1, a2);
              goto LABEL_7;
            }
            v7 = -1073741789;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718928;
            break;
          default:
            v7 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_8;
            }
            v11 = 4718937;
            break;
        }
LABEL_54:
        NtfsStatusTraceAndDebugInternal(0LL, v7, v11);
        goto LABEL_8;
      }
      if ( *(_DWORD *)(v2 + 8) >= 0x18u )
      {
        Info = NtfsBypassIoDisable(a1, a2);
LABEL_7:
        v7 = Info;
        goto LABEL_8;
      }
      v7 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v11 = 4718873;
        goto LABEL_54;
      }
    }
LABEL_8:
    if ( NtfsStatusDebugFlags
      && v7
      && v7 != 294
      && v7 - 298 > 1
      && v7 < 0xFFFFFFED
      && v7 != -1073741608
      && v7 != -1073741802
      && v7 != -1073741807
      && v7 + 2147483643 > 1
      && v7 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v7, 0x48015Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v7, a2 != 0LL, (v7 & 0x80000000) == 0);
    if ( !NtfsStatusDebugFlags
      || !v7
      || v7 == 294
      || v7 - 298 <= 1
      || v7 >= 0xFFFFFFED
      || v7 == -1073741608
      || v7 == -1073741802
      || v7 == -1073741807
      || v7 + 2147483643 <= 1
      || v7 == 259 )
    {
      return v7;
    }
    v10 = 4718944;
    goto LABEL_37;
  }
  v7 = -1073741670;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x4800E8u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 4718825;
    goto LABEL_37;
  }
  return v7;
}
