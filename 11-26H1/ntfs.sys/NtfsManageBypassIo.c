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

__int64 __fastcall NtfsManageBypassIo(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IRP *MasterIrp; // r14
  unsigned int Info; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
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
    || (v9 = *(_DWORD *)&MasterIrp->Type, *(_DWORD *)&MasterIrp->Type != 1) && v9 != 3 && v9 != 8
    || (NtfsBypassIoInit(a1), *(_QWORD *)(*(_QWORD *)(a1 + 104) + 11784LL)) )
  {
    if ( *(_DWORD *)&MasterIrp->Type == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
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
      if ( *(_DWORD *)&MasterIrp->Type != 2 )
      {
        switch ( *(_DWORD *)&MasterIrp->Type )
        {
          case 3:
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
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
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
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
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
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
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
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
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x160 )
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
            if ( CurrentStackLocation->Parameters.Read.Length >= 0x60 )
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
      if ( CurrentStackLocation->Parameters.Read.Length >= 0x18 )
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
