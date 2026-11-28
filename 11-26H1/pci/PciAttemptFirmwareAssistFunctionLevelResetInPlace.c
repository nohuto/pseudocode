/*
 * XREFs of PciAttemptFirmwareAssistFunctionLevelResetInPlace @ 0x14007BC00
 * Callers:
 *     PciFunctionLevelDeviceReset @ 0x14007C5FC (PciFunctionLevelDeviceReset.c)
 * Callees:
 *     WPP_RECORDER_SF_DDDD @ 0x140013F44 (WPP_RECORDER_SF_DDDD_ea_140013F44.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     WPP_RECORDER_SF_DDDi @ 0x14002C0B4 (WPP_RECORDER_SF_DDDi.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 *     PciGetDeviceBestResetInterface @ 0x14008BA6C (PciGetDeviceBestResetInterface.c)
 */

__int64 __fastcall PciAttemptFirmwareAssistFunctionLevelResetInPlace(__int64 a1)
{
  _QWORD *v2; // rbx
  int DeviceBestResetInterface; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned __int16 v6; // r9
  int v7; // r14d
  unsigned int v8; // eax
  unsigned __int16 v9; // r9
  __int64 Pool2; // rax
  int v11; // eax
  __int64 i; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // edi
  int v18; // ebx
  __int64 v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // edi
  int v23; // ebx
  __int64 v24; // rsi
  __int64 v25; // rax
  __int64 v27; // [rsp+28h] [rbp-91h]
  __int64 v28; // [rsp+30h] [rbp-89h]
  __int64 v29; // [rsp+38h] [rbp-81h]
  __int64 v30; // [rsp+40h] [rbp-79h]
  __int128 v31; // [rsp+50h] [rbp-69h] BYREF
  _BYTE *v32; // [rsp+60h] [rbp-59h]
  __int64 v33; // [rsp+68h] [rbp-51h] BYREF
  _BYTE Event[32]; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v35[16]; // [rsp+90h] [rbp-29h] BYREF
  unsigned int v36; // [rsp+128h] [rbp+6Fh] BYREF
  _QWORD *v37; // [rsp+130h] [rbp+77h] BYREF
  __int64 v38; // [rsp+138h] [rbp+7Fh] BYREF

  LODWORD(v32) = 0;
  v38 = 0LL;
  memset(Event, 0, sizeof(Event));
  v31 = 0LL;
  memset(v35, 0, 0x50uLL);
  LODWORD(v37) = 0;
  v33 = 0LL;
  v36 = 0;
  v2 = 0LL;
  DeviceBestResetInterface = PciGetDeviceBestResetInterface(a1, v35, &v37);
  v5 = (unsigned int)DeviceBestResetInterface;
  if ( DeviceBestResetInterface < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      goto LABEL_6;
    }
    v6 = 59;
    goto LABEL_5;
  }
  if ( (unsigned int)v37 >= 2 && v35[7] && v35[8] )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))v35[7])(v35[1], &v36, 0LL);
    v5 = v8;
    if ( v8 != -1073741789 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_6;
      }
      v6 = 61;
      goto LABEL_5;
    }
    if ( v36 )
    {
      Pool2 = ExAllocatePool2(256LL, 24LL * v36, 1114202960LL);
      v37 = (_QWORD *)Pool2;
      v2 = (_QWORD *)Pool2;
      if ( Pool2 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, __int64))v35[7])(v35[1], &v36, Pool2);
        v5 = (unsigned int)v11;
        if ( v11 >= 0 )
        {
          for ( i = 0LL; (unsigned int)i < v36; i = (unsigned int)(i + 1) )
          {
            v4 = 3 * i;
            v13 = v2[3 * i] - *(_QWORD *)&GUID_BUS_TYPE_ACPI.Data1;
            if ( !v13 )
              v13 = v2[3 * i + 1] - *(_QWORD *)GUID_BUS_TYPE_ACPI.Data4;
            if ( !v13 && (v2[3 * i + 2] & 1) != 0 )
            {
              KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
              v32 = Event;
              *(_DWORD *)&Event[24] = -1073741823;
              *((_QWORD *)&v31 + 1) = &PciFirmwareAssistFunctionLevelResetCompletion;
              LODWORD(v31) = 24;
              v7 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, __int128 *))v35[8])(
                     v35[1],
                     &GUID_BUS_TYPE_ACPI,
                     1LL,
                     &v33,
                     &v31);
              if ( v7 >= 0 )
              {
                if ( v7 != 259 )
                  goto LABEL_48;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                  && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                {
                  v16 = *(_QWORD *)(a1 + 144);
                  v17 = *(_DWORD *)(a1 + 36);
                  v18 = *(_DWORD *)(v16 + 324);
                  v19 = *(_QWORD *)(v16 + 1248);
                  v20 = KeQueryInterruptTimePrecise(&v38);
                  WPP_RECORDER_SF_DDDi(
                    v19,
                    4u,
                    1u,
                    0x43u,
                    (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                    v18,
                    v17 & 0x1F,
                    (unsigned __int8)v17 >> 5,
                    v20);
                  v2 = v37;
                }
                KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
                v7 = *(_DWORD *)&Event[24];
                if ( *(int *)&Event[24] < 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                  {
                    v14 = 68;
                    LODWORD(v30) = *(_DWORD *)&Event[24];
                    LODWORD(v29) = (*(_DWORD *)(a1 + 36) >> 5) & 7;
                    LODWORD(v28) = *(_DWORD *)(a1 + 36) & 0x1F;
                    goto LABEL_38;
                  }
                }
                else
                {
LABEL_48:
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
                  {
                    v21 = *(_QWORD *)(a1 + 144);
                    v22 = *(_DWORD *)(a1 + 36);
                    v23 = *(_DWORD *)(v21 + 324);
                    v24 = *(_QWORD *)(v21 + 1248);
                    v25 = KeQueryInterruptTimePrecise(&v38);
                    LODWORD(v29) = (unsigned __int8)v22 >> 5;
                    LODWORD(v28) = v22 & 0x1F;
                    LODWORD(v27) = v23;
                    WPP_RECORDER_SF_DDDi(
                      v24,
                      4u,
                      1u,
                      0x45u,
                      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                      v27,
                      v28,
                      v29,
                      v25);
                    v2 = v37;
                  }
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
              {
                LODWORD(v30) = v7;
                v14 = 66;
                LODWORD(v29) = (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5;
                LODWORD(v28) = *(_DWORD *)(a1 + 36) & 0x1F;
LABEL_38:
                v15 = *(_QWORD *)(a1 + 144);
                LODWORD(v27) = *(_DWORD *)(v15 + 324);
                WPP_RECORDER_SF_DDDD(
                  *(_QWORD *)(v15 + 1248),
                  3u,
                  1u,
                  v14,
                  (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
                  v27,
                  v28,
                  v29,
                  v30);
                goto LABEL_56;
              }
              goto LABEL_56;
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
          {
            v9 = 65;
            goto LABEL_18;
          }
          goto LABEL_6;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
        {
LABEL_6:
          v7 = -1073741637;
          goto LABEL_56;
        }
        v6 = 64;
LABEL_5:
        WPP_RECORDER_SF_DDDD(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
          3u,
          1u,
          v6,
          (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
          *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
          *(_DWORD *)(a1 + 36) & 0x1F,
          (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5,
          v5);
        goto LABEL_6;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_6;
      }
      v9 = 63;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        goto LABEL_6;
      }
      v9 = 62;
    }
LABEL_18:
    WPP_RECORDER_SF_DDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      1u,
      v9,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
    goto LABEL_6;
  }
  v7 = -1073741637;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_DDD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 1248LL),
      3u,
      1u,
      0x3Cu,
      (__int64)&WPP_cb14889ba23f3c5bce7bb1eb530c2e2f_Traceguids,
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + 324LL),
      *(_DWORD *)(a1 + 36) & 0x1F,
      (*(_DWORD *)(a1 + 36) >> 5) & 7);
  }
LABEL_56:
  if ( v35[3] )
    ((void (__fastcall *)(_QWORD, __int64, __int64))v35[3])(v35[1], v4, v5);
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  return (unsigned int)v7;
}
