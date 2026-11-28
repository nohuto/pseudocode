/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x1C00CBC50
 * Callers:
 *     NtfsFsdDispatchWait @ 0x1C00CBBF0 (NtfsFsdDispatchWait.c)
 *     NtfsFsdDispatch @ 0x1C00FAFD0 (NtfsFsdDispatch.c)
 * Callees:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E150 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E510 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C001E518 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01031B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(_WORD *a1, __int64 a2, char a3)
{
  ULONG_PTR v6; // r14
  NTSTATUS v7; // edi
  _BYTE *v8; // rsi
  NTSTATUS Information; // eax
  __int64 v10; // rdi
  char v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+39h] [rbp-3Fh]
  __int64 v14; // [rsp+41h] [rbp-37h]
  __int64 v15; // [rsp+49h] [rbp-2Fh]
  __int64 v16; // [rsp+51h] [rbp-27h]
  int v17; // [rsp+59h] [rbp-1Fh]
  __int16 v18; // [rsp+5Dh] [rbp-1Bh]
  char v19; // [rsp+5Fh] [rbp-19h]
  _WORD *v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h]

  v21 = a2;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0LL;
  v6 = NtfsInitializeTopLevelIrp((__int64)&v12, 0, 0);
  if ( a1 )
    v20 = a1;
  v7 = NtfsInitializeIrpContext(a2, a3, 0, (void **)&v20);
  if ( v7 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v7, 1644362);
    NtfsExtendedCompleteRequestInternal(0LL, a2, v7, a2 != 0, 0);
  }
  else
  {
    v8 = v20;
    v20[1] = 560;
    NtfsUpdateIrpContextWithTopLevel((__int64)v8, v6);
    KeEnterCriticalRegion();
    if ( v8 )
      NtfsPreRequestProcessingExtend((__int64)v8, v7);
    if ( v8[24] == 5 )
    {
      Information = NtfsCommonQueryInformation((_DWORD)v8);
LABEL_8:
      v7 = Information;
    }
    else
    {
      switch ( v8[24] )
      {
        case 7:
          Information = NtfsCommonQueryEa(v8, a2);
          goto LABEL_8;
        case 8:
          Information = NtfsCommonSetEa(v8, a2);
          goto LABEL_8;
        case 0xA:
          Information = NtfsCommonQueryVolumeInfo((_DWORD)v8);
          goto LABEL_8;
        case 0xB:
          Information = NtfsCommonSetVolumeInfo((int)v8);
          goto LABEL_8;
        case 0xE:
          Information = NtfsCommonDeviceControl((_DWORD)v8);
          goto LABEL_8;
        case 0x14:
          Information = NtfsCommonQuerySecurityInfo((__int64)v8, a2);
          goto LABEL_8;
        case 0x15:
          Information = NtfsCommonSetSecurityInfo(v8, a2);
          goto LABEL_8;
        case 0x19:
          Information = NtfsCommonQueryQuota((int)v8);
          goto LABEL_8;
        case 0x1A:
          Information = NtfsCommonSetQuota((_DWORD)v8);
          goto LABEL_8;
        default:
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1644451);
          v10 = (__int64)v20;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)v20, -1073741808, 1644452);
          NtfsExtendedCompleteRequestInternal(v10, a2, -1073741808, a2 != 0, 0);
          v7 = -1073741808;
          break;
      }
    }
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v7;
}
