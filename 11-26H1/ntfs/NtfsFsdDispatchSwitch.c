/*
 * XREFs of NtfsFsdDispatchSwitch @ 0x140123FA0
 * Callers:
 *     NtfsFsdDispatch @ 0x1401230B0 (NtfsFsdDispatch.c)
 *     NtfsFsdDispatchWait @ 0x140123F40 (NtfsFsdDispatchWait.c)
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
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCheckpointForLogFileFull @ 0x14014BBA0 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 *     NtfsCommonDispatchOnNewStack @ 0x14024A638 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 */

__int64 __fastcall NtfsFsdDispatchSwitch(void *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  int v10; // ebx
  _BYTE *v11; // rsi
  int Information; // eax
  int SecurityInfo; // eax
  int VolumeInfo; // eax
  int Ea; // eax
  int v16; // eax
  int v17; // eax
  unsigned __int64 v19; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v20; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v21; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v28; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v30; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v31; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v32; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v33; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v38[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v39; // [rsp+F8h] [rbp-30h]
  PVOID StartContext; // [rsp+130h] [rbp+8h] BYREF
  PIRP v41; // [rsp+138h] [rbp+10h]
  unsigned __int64 v42; // [rsp+148h] [rbp+20h] BYREF

  v41 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  StartContext = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v38, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    StartContext = a1;
    v9 = a1;
  }
  if ( v9 )
    memset(v9, 0, 0x228uLL);
  v10 = NtfsInitializeIrpContextInternal(Irp, a3, 0, (__int64 *)&StartContext);
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != -1073741802
      && v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x191BF9u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)Irp, v10, Irp != 0LL, v10 >= 0);
  }
  else
  {
    v11 = StartContext;
    *((_WORD *)StartContext + 1) = 656;
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v8);
    KeEnterCriticalRegion();
    do
    {
      if ( v10 == -1073741432 )
        NtfsCheckpointForLogFileFull(v11);
      if ( v11 )
        NtfsPreRequestProcessingExtend((__int64)v11, v10);
      if ( v11[32] == 5 )
      {
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        {
          v10 = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonQueryInformation);
        }
        else
        {
          Information = NtfsCommonQueryInformation((_DWORD)v11);
LABEL_14:
          v10 = Information;
        }
      }
      else
      {
        switch ( v11[32] )
        {
          case 7:
            v19 = 0LL;
            v42 = 0LL;
            IoGetStackLimits(&v42, &v19);
            if ( (unsigned __int64)&v19 - v42 <= 0x3000 )
              Ea = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonQueryEa);
            else
              Ea = NtfsCommonQueryEa(v11, Irp);
            v10 = Ea;
            break;
          case 8:
            v20 = 0LL;
            v21 = 0LL;
            IoGetStackLimits(&v21, &v20);
            if ( (unsigned __int64)&v20 - v21 <= 0x3000 )
              v17 = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonSetEa);
            else
              v17 = NtfsCommonSetEa((int)v11);
            v10 = v17;
            break;
          case 0xA:
            v32 = 0LL;
            v33 = 0LL;
            IoGetStackLimits(&v33, &v32);
            if ( (unsigned __int64)&v32 - v33 <= 0x3000 )
              VolumeInfo = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonQueryVolumeInfo);
            else
              VolumeInfo = NtfsCommonQueryVolumeInfo((__int64)v11, Irp);
            v10 = VolumeInfo;
            break;
          case 0xB:
            v34 = 0LL;
            v35 = 0LL;
            IoGetStackLimits(&v35, &v34);
            if ( (unsigned __int64)&v34 - v35 > 0x3000 )
              Information = NtfsCommonSetVolumeInfo((__int64)v11, (__int64)Irp);
            else
              Information = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonSetVolumeInfo);
            goto LABEL_14;
          case 0xE:
            v26 = 0LL;
            v27 = 0LL;
            IoGetStackLimits(&v27, &v26);
            if ( (unsigned __int64)&v26 - v27 > 0x3000 )
              Information = NtfsCommonDeviceControl((_DWORD)v11);
            else
              Information = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonDeviceControl);
            goto LABEL_14;
          case 0x14:
            v28 = 0LL;
            v29 = 0LL;
            IoGetStackLimits(&v29, &v28);
            if ( (unsigned __int64)&v28 - v29 <= 0x3000 )
              SecurityInfo = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonQuerySecurityInfo);
            else
              SecurityInfo = NtfsCommonQuerySecurityInfo((__int64)v11, (__int64)Irp);
            v10 = SecurityInfo;
            break;
          case 0x15:
            v30 = 0LL;
            v31 = 0LL;
            IoGetStackLimits(&v31, &v30);
            if ( (unsigned __int64)&v30 - v31 <= 0x3000 )
              v16 = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonSetSecurityInfo);
            else
              v16 = NtfsCommonSetSecurityInfo((_DWORD)v11, Irp);
            v10 = v16;
            break;
          case 0x19:
            v22 = 0LL;
            v23 = 0LL;
            IoGetStackLimits(&v23, &v22);
            if ( (unsigned __int64)&v22 - v23 > 0x3000 )
              Information = NtfsCommonQueryQuota((__int64)v11, (__int64)Irp);
            else
              Information = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonQueryQuota);
            goto LABEL_14;
          case 0x1A:
            v24 = 0LL;
            v25 = 0LL;
            IoGetStackLimits(&v25, &v24);
            if ( (unsigned __int64)&v24 - v25 > 0x3000 )
              Information = NtfsCommonSetQuota(v11, (__int64)Irp);
            else
              Information = NtfsCommonDispatchOnNewStack(v11, Irp, NtfsCommonSetQuota);
            goto LABEL_14;
          default:
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C60u);
            v10 = -1073741808;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v11, 0xC0000010, 0x191C61u);
            NtfsExtendedCompleteRequestInternal((__int64)v11, (__int64)Irp, -1073741808, Irp != 0LL, 0);
            break;
        }
      }
    }
    while ( v10 == -1073741608 || v10 == -1073741432 );
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v10;
}
