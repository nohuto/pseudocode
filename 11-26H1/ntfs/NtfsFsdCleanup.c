/*
 * XREFs of NtfsFsdCleanup @ 0x1401C79C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1400168C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1400188B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x14001E520 (NtfsGetVcbFromIrp.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1401C7814 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140263C58 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  int v3; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v5; // r14
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-330h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+40h] [rbp-328h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-318h] BYREF
  _OWORD v14[2]; // [rsp+68h] [rbp-300h] BYREF
  __int64 v15; // [rsp+88h] [rbp-2E0h]
  int v16[164]; // [rsp+90h] [rbp-2D8h] BYREF
  _OWORD v17[2]; // [rsp+320h] [rbp-48h] BYREF

  HighLimit[1] = a2;
  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  v3 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v5 = NtfsInitializeTopLevelIrp((__int64)v14, 0, VcbFromIrp);
    LowLimit = (unsigned __int64)v16;
    memset(v16, 0, sizeof(v16));
    v6 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&LowLimit);
    if ( !v6 )
      *(_WORD *)(LowLimit + 2) = 656;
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
      NtfsExtendedCompleteRequestInternal(0LL, a2, v6, a2 != 0, v6 >= 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v16, v5);
      if ( *(_BYTE *)(*(_QWORD *)&v16[26] + 10496LL) )
      {
        *(LARGE_INTEGER *)&v16[124] = KeQueryPerformanceCounter(0LL);
        v16[126] = 25;
      }
      memset(v17, 0, sizeof(v17));
      *(_QWORD *)&v16[10] = v17;
      HIWORD(v16[8]) = 4;
      *(_QWORD *)&v16[54] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v6 )
          v16[109] |= 0x100u;
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((__int64)v16);
          if ( (unsigned int)++v3 >= 2 )
            v16[1] |= 0x10u;
        }
        else if ( v6 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          NtfsWaitForOplockCompletionEvent(v7, a2, v8, *(_QWORD *)&v16[54]);
          v6 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)v16, v6);
        HighLimit[0] = 0LL;
        LowLimit = 0LL;
        IoGetStackLimits(&LowLimit, HighLimit);
        if ( (unsigned __int64)HighLimit - LowLimit <= 0x3C00 )
          v9 = NtfsCommonCleanupOnNewStack((__int64)v16, a2);
        else
          v9 = NtfsCommonCleanup((int)v16);
        v6 = v9;
      }
      while ( v9 == -1073741608 || v9 == -1073741432 || v9 == 871 );
      KeLeaveCriticalRegion();
    }
    return (unsigned int)v6;
  }
}
