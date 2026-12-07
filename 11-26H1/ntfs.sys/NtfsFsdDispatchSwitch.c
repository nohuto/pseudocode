/*
 * XREFs of NtfsFsdDispatchSwitch
 * Callers:
 *     NtfsFsdDispatch
 *     NtfsFsdDispatchWait
 * Callees:
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonDeviceControl
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdDispatchSwitch(void *a1, PIRP Irp, char a3)
{
  __int64 VcbFromIrp; // rax
  ULONG_PTR v8; // r14
  void *v9; // rcx
  int Ea; // ebx
  char *v11; // rsi
  int Information; // eax
  unsigned __int64 v14; // [rsp+38h] [rbp-F0h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-E8h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int64 v17; // [rsp+50h] [rbp-D8h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-D0h] BYREF
  unsigned __int64 v19; // [rsp+60h] [rbp-C8h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int64 v25; // [rsp+90h] [rbp-98h] BYREF
  unsigned __int64 v26; // [rsp+98h] [rbp-90h] BYREF
  unsigned __int64 v27; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int64 v29; // [rsp+B0h] [rbp-78h] BYREF
  unsigned __int64 v30; // [rsp+B8h] [rbp-70h] BYREF
  unsigned __int64 HighLimit; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+C8h] [rbp-60h] BYREF
  _BYTE v33[32]; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-30h]
  PVOID StartContext; // [rsp+130h] [rbp+8h] BYREF
  PIRP v36; // [rsp+138h] [rbp+10h]
  unsigned __int64 v37; // [rsp+148h] [rbp+20h] BYREF

  v36 = Irp;
  LowLimit[1] = (unsigned __int64)Irp;
  memset(v33, 0, sizeof(v33));
  v34 = 0LL;
  StartContext = 0LL;
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)Irp);
  v8 = NtfsInitializeTopLevelIrp((__int64)v33, 0, VcbFromIrp);
  v9 = 0LL;
  if ( a1 )
  {
    StartContext = a1;
    v9 = a1;
  }
  if ( v9 )
  {
    memset(v9, 0, 0x228uLL);
  }
  Ea = NtfsInitializeIrpContextInternal(Irp, a3, 0, (GUID **)&StartContext);
  if ( Ea < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && Ea != -1073741807
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Ea, 0x191BF9u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (__int64)Irp, Ea, Irp != 0LL, Ea >= 0);
  }
  else
  {
    v11 = (char *)StartContext;
    *((_WORD *)StartContext + 1) = 656;
    NtfsUpdateIrpContextWithTopLevel((__int64)v11, v8);
    KeEnterCriticalRegion();
    do
    {
      if ( Ea == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((__int64)v11);
      }
      if ( v11 )
      {
        NtfsPreRequestProcessingExtend((__int64)v11, Ea);
      }
      if ( v11[32] == 5 )
      {
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
        {
          Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonQueryInformation);
        }
        else
        {
          Information = NtfsCommonQueryInformation((__int64)v11, Irp);
LABEL_14:
          Ea = Information;
        }
      }
      else
      {
        switch ( v11[32] )
        {
          case 7:
            v14 = 0LL;
            v37 = 0LL;
            IoGetStackLimits(&v37, &v14);
            if ( (unsigned __int64)&v14 - v37 <= 0x3000 )
            {
              Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonQueryEa);
            }
            else
            {
              Ea = NtfsCommonQueryEa((__int64)v11, (__int64)Irp);
            }
            break;
          case 8:
            v15 = 0LL;
            v16 = 0LL;
            IoGetStackLimits(&v16, &v15);
            if ( (unsigned __int64)&v15 - v16 <= 0x3000 )
            {
              Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonSetEa);
            }
            else
            {
              Ea = NtfsCommonSetEa((__int64)v11, Irp);
            }
            break;
          case 10:
            v27 = 0LL;
            v28 = 0LL;
            IoGetStackLimits(&v28, &v27);
            if ( (unsigned __int64)&v27 - v28 <= 0x3000 )
            {
              Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonQueryVolumeInfo);
            }
            else
            {
              Ea = NtfsCommonQueryVolumeInfo((__int64)v11, Irp);
            }
            break;
          case 11:
            v29 = 0LL;
            v30 = 0LL;
            IoGetStackLimits(&v30, &v29);
            if ( (unsigned __int64)&v29 - v30 > 0x3000 )
            {
              Information = NtfsCommonSetVolumeInfo(v11, (__int64)Irp);
            }
            else
            {
              Information = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonSetVolumeInfo);
            }
            goto LABEL_14;
          case 14:
            v21 = 0LL;
            v22 = 0LL;
            IoGetStackLimits(&v22, &v21);
            if ( (unsigned __int64)&v21 - v22 > 0x3000 )
            {
              Information = NtfsCommonDeviceControl((__int64)v11, Irp);
            }
            else
            {
              Information = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonDeviceControl);
            }
            goto LABEL_14;
          case 20:
            v23 = 0LL;
            v24 = 0LL;
            IoGetStackLimits(&v24, &v23);
            if ( (unsigned __int64)&v23 - v24 <= 0x3000 )
            {
              Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonQuerySecurityInfo);
            }
            else
            {
              Ea = NtfsCommonQuerySecurityInfo((__int64)v11, (__int64)Irp);
            }
            break;
          case 21:
            v25 = 0LL;
            v26 = 0LL;
            IoGetStackLimits(&v26, &v25);
            if ( (unsigned __int64)&v25 - v26 <= 0x3000 )
            {
              Ea = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonSetSecurityInfo);
            }
            else
            {
              Ea = NtfsCommonSetSecurityInfo((__int64)v11, Irp);
            }
            break;
          case 25:
            v17 = 0LL;
            v18 = 0LL;
            IoGetStackLimits(&v18, &v17);
            if ( (unsigned __int64)&v17 - v18 > 0x3000 )
            {
              Information = NtfsCommonQueryQuota(v11, (__int64)Irp);
            }
            else
            {
              Information = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonQueryQuota);
            }
            goto LABEL_14;
          case 26:
            v19 = 0LL;
            v20 = 0LL;
            IoGetStackLimits(&v20, &v19);
            if ( (unsigned __int64)&v19 - v20 > 0x3000 )
            {
              Information = NtfsCommonSetQuota(v11, Irp);
            }
            else
            {
              Information = NtfsCommonDispatchOnNewStack((__int64)v11, (__int64)Irp, (__int64)NtfsCommonSetQuota);
            }
            goto LABEL_14;
          default:
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x191C60u);
            }
            Ea = -1073741808;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v11, 0xC0000010, 0x191C61u);
            }
            NtfsExtendedCompleteRequestInternal((__int64)v11, (__int64)Irp, -1073741808, Irp != 0LL, 0);
            break;
        }
      }
    }
    while ( Ea == -1073741608 || Ea == -1073741432 );
    KeLeaveCriticalRegion();
  }
  return (unsigned int)Ea;
}
