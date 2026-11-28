/*
 * XREFs of NtfsFsdCleanup @ 0x1C00CA600
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000DAD0 (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v3; // r15d
  ULONG_PTR v4; // r14
  int v5; // edi
  unsigned int v6; // ecx
  int v7; // eax
  bool v8; // sf
  int v9; // edx
  unsigned int v11; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[5]; // [rsp+48h] [rbp-2E0h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp-2B8h] BYREF
  _BYTE v14[40]; // [rsp+88h] [rbp-2A0h] BYREF
  _BYTE v15[4]; // [rsp+B0h] [rbp-278h] BYREF
  int v16; // [rsp+B4h] [rbp-274h]
  unsigned int v17; // [rsp+BCh] [rbp-26Ch]
  __int16 v18; // [rsp+CAh] [rbp-25Eh]
  _BYTE *v19; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v21; // [rsp+23Ch] [rbp-ECh]
  _BYTE v22[32]; // [rsp+2E0h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v3 = 0;
  v11 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v4 = NtfsInitializeTopLevelIrp((__int64)v14, 0, 0);
    v5 = NtfsInitializeLocalIrpContext(a2, (__int64)v15);
    if ( v5 >= 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v15, v4);
      memset(v22, 0, sizeof(v22));
      v19 = v22;
      v18 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      while ( 1 )
      {
        if ( v5 )
          v21 |= 0x100u;
        if ( v5 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v15);
          v11 = ++v3;
          if ( v3 >= 2 )
            v16 |= 0x10u;
        }
        else if ( v5 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v5 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        if ( v15 )
          NtfsPreRequestProcessingExtend((__int64)v15, v5);
        memset(&Parameter[1], 0, 0x20uLL);
        Parameter[0] = v15;
        Parameter[1] = a2;
        v17 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v6 = v17 & 0xFFFFFFFE;
        v17 &= ~1u;
        if ( (v17 & 2) == 0 )
          goto LABEL_22;
        v17 = v6 & 0xFFFFFFFD;
        v7 = Parameter[4];
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v8 = SLODWORD(Parameter[4]) < 0;
          if ( !LODWORD(Parameter[4]) )
            goto LABEL_14;
          NtfsStatusTraceAndDebugInternal((__int64)v15, Parameter[4], 459042);
          v7 = Parameter[4];
        }
        v8 = v7 < 0;
LABEL_14:
        v9 = !v8;
        NtfsExtendedCompleteRequestInternal((__int64)v15, a2, v7, a2 != 0, v9);
        v3 = v11;
LABEL_22:
        v5 = Parameter[4];
        if ( LODWORD(Parameter[4]) != -1073741432
          && LODWORD(Parameter[4]) != -1073741608
          && LODWORD(Parameter[4]) != 871 )
        {
          KeLeaveCriticalRegion();
          return (unsigned int)v5;
        }
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v5, 459120);
    NtfsExtendedCompleteRequestInternal(0LL, a2, v5, a2 != 0, 0);
    return (unsigned int)v5;
  }
}
