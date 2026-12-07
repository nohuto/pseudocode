/*
 * XREFs of NtfsFsdCleanup
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupOnNewStack
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, _IRP *a2)
{
  int v3; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // r14
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-348h]
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v15[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v16; // [rsp+88h] [rbp-2E0h]
  int v17[164]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v18[2]; // [rsp+320h] [rbp-48h] BYREF

  HighLimit[1] = (unsigned __int64)a2;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    a2->IoStatus.Status = 0;
    a2->IoStatus.Information = 1LL;
    IofCompleteRequest(a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v5 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
    LowLimit = (unsigned __int64)v17;
    memset(v17, 0, sizeof(v17));
    v6 = NtfsInitializeIrpContextInternal(a2, 1, 0, (GUID **)&LowLimit);
    if ( !v6 )
    {
      *(_WORD *)(LowLimit + 2) = 656;
    }
    if ( v6 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v6 < 0xFFFFFFED
        && v6 != -1073741802
        && v6 != -1073741807
        && (unsigned int)(v6 + 2147483643) > 1
        && v6 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v6, 0x7015Fu);
      }
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v6, a2 != 0LL, v6 >= 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v17, v5);
      if ( *(_BYTE *)(*(_QWORD *)&v17[26] + 10496LL) )
      {
        *(LARGE_INTEGER *)&v17[124] = KeQueryPerformanceCounter(0LL);
        v17[126] = 25;
      }
      memset(v18, 0, sizeof(v18));
      *(_QWORD *)&v17[10] = v18;
      HIWORD(v17[8]) = 4;
      *(_QWORD *)&v17[54] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v6 )
        {
          v17[109] |= 0x100u;
        }
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v17);
          if ( (unsigned int)++v3 >= 2 )
          {
            v17[1] |= 0x10u;
          }
        }
        else if ( v6 == 871 )
        {
          a2->Tail.Overlay.CurrentStackLocation->Control &= ~1u;
          NtfsWaitForOplockCompletionEvent(v7, a2, v8, *(_KEVENT **)&v17[54], v11, 0);
          v6 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v17, v6);
        HighLimit[0] = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, HighLimit);
        if ( (unsigned __int64)HighLimit - LowLimit <= 0x3C00 )
        {
          v9 = NtfsCommonCleanupOnNewStack((__int64)v17, (__int64)a2);
        }
        else
        {
          v9 = NtfsCommonCleanup((__int64)v17, a2);
        }
        v6 = v9;
      }
      while ( v9 == -1073741608 || v9 == -1073741432 || v9 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v6;
  }
}
