/*
 * XREFs of PciAttemptFirmwareAssistFunctionLevelResetInPlace
 * Callers:
 *     PciFunctionLevelDeviceReset
 * Callees:
 *     _guard_dispatch_icall
 *     memset
 *     PciGetDeviceBestResetInterface
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDi
 */

__int64 __fastcall PciAttemptFirmwareAssistFunctionLevelResetInPlace(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // r9
  int DeviceBestResetInterface; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  USHORT v7; // r9
  int v8; // r14d
  unsigned int v9; // eax
  USHORT v10; // r9
  _QWORD *Pool2; // rax
  int v12; // eax
  __int64 i; // rcx
  __int64 v14; // rax
  USHORT v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // edi
  int v19; // ebx
  void *v20; // rsi
  ULONG64 v21; // rax
  __int64 v22; // rax
  int v23; // edi
  int v24; // ebx
  void *v25; // rsi
  ULONG64 v26; // rax
  __int64 v28; // [rsp+28h] [rbp-91h]
  __int64 v29; // [rsp+30h] [rbp-89h]
  __int64 v30; // [rsp+38h] [rbp-81h]
  char v31[8]; // [rsp+40h] [rbp-79h]
  __int128 v32; // [rsp+50h] [rbp-69h] BYREF
  _BYTE *v33; // [rsp+60h] [rbp-59h]
  __int64 v34; // [rsp+68h] [rbp-51h] BYREF
  _BYTE Event[32]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v36[16]; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v37; // [rsp+128h] [rbp+6Fh] BYREF
  _QWORD *v38; // [rsp+130h] [rbp+77h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+138h] [rbp+7Fh] BYREF

  LODWORD(v33) = 0;
  QpcTimeStamp = 0LL;
  memset(Event, 0, sizeof(Event));
  v32 = 0LL;
  memset(v36, 0, 0x50uLL);
  LODWORD(v38) = 0;
  v34 = 0LL;
  v37 = 0;
  v2 = 0LL;
  DeviceBestResetInterface = PciGetDeviceBestResetInterface(a1, (__int64)v36, (int *)&v38, v3);
  v6 = (unsigned int)DeviceBestResetInterface;
  if ( DeviceBestResetInterface < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
    {
      goto LABEL_6;
    }
    v7 = 59;
    goto LABEL_5;
  }
  if ( (unsigned int)v38 >= 2 && v36[7] && v36[8] )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))v36[7])(v36[1], &v37, 0LL);
    v6 = v9;
    if ( v9 != -1073741789 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_6;
      }
      v7 = 61;
      goto LABEL_5;
    }
    if ( v37 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * v37, 'BicP');
      v38 = Pool2;
      v2 = Pool2;
      if ( Pool2 )
      {
        v12 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD *))v36[7])(v36[1], &v37, Pool2);
        v6 = (unsigned int)v12;
        if ( v12 >= 0 )
        {
          for ( i = 0LL; (unsigned int)i < v37; i = (unsigned int)(i + 1) )
          {
            v5 = 3 * i;
            v14 = v2[3 * i] - *(_QWORD *)&GUID_BUS_TYPE_ACPI.Data1;
            if ( !v14 )
            {
              v14 = v2[3 * i + 1] - *(_QWORD *)GUID_BUS_TYPE_ACPI.Data4;
            }
            if ( !v14 && (v2[3 * i + 2] & 1) != 0 )
            {
              KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
              v33 = Event;
              *(_DWORD *)&Event[24] = -1073741823;
              *((_QWORD *)&v32 + 1) = &PciFirmwareAssistFunctionLevelResetCompletion;
              LODWORD(v32) = 24;
              v8 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, __int128 *))v36[8])(
                     v36[1],
                     &GUID_BUS_TYPE_ACPI,
                     1LL,
                     &v34,
                     &v32);
              if ( v8 >= 0 )
              {
                if ( v8 != 259 )
                {
                  goto LABEL_48;
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  v17 = *(_QWORD *)(a1 + 144);
                  v18 = *(_DWORD *)(a1 + 36);
                  v19 = *(_DWORD *)(v17 + 324);
                  v20 = *(void **)(v17 + 1248);
                  v21 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
                  WPP_RECORDER_SF_DDDi(
                    v20,
                    4u,
                    1u,
                    0x43u,
                    (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                    v19,
                    v18 & 0x1F,
                    (unsigned __int8)v18 >> 5,
                    v21);
                  v2 = v38;
                }
                KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
                v8 = *(_DWORD *)&Event[24];
                if ( *(int *)&Event[24] < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                  {
                    v15 = 68;
                    *(_DWORD *)v31 = *(_DWORD *)&Event[24];
                    LODWORD(v30) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
                    LODWORD(v29) = *(_DWORD *)(a1 + 36) & 0x1F;
                    goto LABEL_38;
                  }
                }
                else
                {
LABEL_48:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                  {
                    v22 = *(_QWORD *)(a1 + 144);
                    v23 = *(_DWORD *)(a1 + 36);
                    v24 = *(_DWORD *)(v22 + 324);
                    v25 = *(void **)(v22 + 1248);
                    v26 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
                    LODWORD(v30) = (unsigned __int8)v23 >> 5;
                    LODWORD(v29) = v23 & 0x1F;
                    LODWORD(v28) = v24;
                    WPP_RECORDER_SF_DDDi(
                      v25,
                      4u,
                      1u,
                      0x45u,
                      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                      v28,
                      v29,
                      v30,
                      v26);
                    v2 = v38;
                  }
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
              {
                *(_DWORD *)v31 = v8;
                v15 = 66;
                LODWORD(v30) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
                LODWORD(v29) = *(_DWORD *)(a1 + 36) & 0x1F;
LABEL_38:
                v16 = *(_QWORD *)(a1 + 144);
                LODWORD(v28) = *(_DWORD *)(v16 + 324);
                WPP_RECORDER_SF_DDDD(
                  *(PVOID *)(v16 + 1248),
                  3u,
                  1u,
                  v15,
                  (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                  v28,
                  v29,
                  v30,
                  *(_QWORD *)v31);
                goto LABEL_56;
              }
              goto LABEL_56;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            v10 = 65;
            goto LABEL_18;
          }
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
        {
LABEL_6:
          v8 = -1073741637;
          goto LABEL_56;
        }
        v7 = 64;
LABEL_5:
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          1u,
          v7,
          (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v6);
        goto LABEL_6;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_6;
      }
      v10 = 63;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_6;
      }
      v10 = 62;
    }
LABEL_18:
    WPP_RECORDER_SF_DDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      1u,
      v10,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
    goto LABEL_6;
  }
  v8 = -1073741637;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      1u,
      0x3Cu,
      (LPGUID)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
LABEL_56:
  if ( v36[3] )
  {
    ((void (__fastcall *)(_QWORD, __int64, __int64))v36[3])(v36[1], v5, v6);
  }
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'BicP');
  }
  return (unsigned int)v8;
}
