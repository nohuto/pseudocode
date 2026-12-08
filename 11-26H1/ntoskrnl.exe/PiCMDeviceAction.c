/*
 * XREFs of PiCMDeviceAction
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceStatus
 *     _CmIsRootDevice
 *     _CmValidateDeviceName
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiCMSetProblem
 *     PiControlFreeUserModeCallersBuffer
 *     PiQueueDeviceRequest
 *     PnpCancelDeviceActionRequest
 *     PnpDeleteDeviceActionRequest
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpRemoveDeviceActionRequestFromQueue
 *     PnpRequestDeviceAction
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMDeviceAction(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        __int64 a6)
{
  _DWORD *v6; // r13
  int v9; // ebx
  const WCHAR *v10; // rsi
  int v11; // r14d
  int v12; // edi
  int inited; // ebx
  int v14; // r10d
  int v15; // r10d
  int v16; // edi
  _QWORD *v17; // rax
  void *v18; // rdi
  int v20; // edx
  _BOOL8 v21; // r8
  int v22; // edi
  int v23; // edi
  int v24; // edx
  __int64 v25; // rdx
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  unsigned int v28; // [rsp+30h] [rbp-79h]
  __int64 v29; // [rsp+40h] [rbp-69h] BYREF
  PVOID P; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-59h] BYREF
  int v32; // [rsp+60h] [rbp-49h] BYREF
  int v33; // [rsp+64h] [rbp-45h] BYREF
  __int128 v34; // [rsp+68h] [rbp-41h] BYREF
  PCWSTR SourceString[2]; // [rsp+78h] [rbp-31h]
  __int64 v36; // [rsp+88h] [rbp-21h]
  _KEVENT Event; // [rsp+90h] [rbp-19h] BYREF

  v6 = (_DWORD *)a6;
  v36 = 0LL;
  LODWORD(v29) = 0;
  LODWORD(a6) = 0;
  *v6 = 0;
  DestinationString = 0LL;
  v33 = 0;
  v34 = 0LL;
  v32 = 0;
  *(_OWORD *)SourceString = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v34);
  if ( v9 >= 0 )
  {
    v10 = SourceString[0];
    if ( !SourceString[0] || DWORD2(v34) != 1 || !a3 || a4 < 8 )
    {
      goto LABEL_29;
    }
    if ( HIDWORD(SourceString[1]) == 1 )
    {
      v12 = DWORD1(v34);
      if ( SDWORD1(v34) <= 0 )
      {
        goto LABEL_29;
      }
      v11 = 0;
      if ( SDWORD1(v34) >= 7 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( HIDWORD(SourceString[1]) != 2 )
      {
        goto LABEL_29;
      }
      v11 = DWORD1(v34);
      if ( SDWORD1(v34) <= 0 )
      {
        goto LABEL_29;
      }
      v12 = 0;
      if ( SDWORD1(v34) >= 3 )
      {
        goto LABEL_29;
      }
    }
    inited = CmValidateDeviceName((unsigned int)(HIDWORD(SourceString[1]) - 1), SourceString[0]);
    if ( inited < 0 )
    {
      goto LABEL_30;
    }
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
      {
        goto LABEL_29;
      }
      if ( !(unsigned __int8)PiAuDoesClientHaveAccess(0x20u) || !PiAuDoesClientHavePrivilege(0xAu) )
      {
        goto LABEL_52;
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, v10);
      if ( inited < 0 )
      {
        goto LABEL_30;
      }
      v20 = 9;
      v21 = v11 != 2;
    }
    else
    {
      if ( v12 != 1 && v12 != 2 )
      {
        if ( v12 == 3 || v12 == 4 || (unsigned int)(v12 - 5) <= 1 )
        {
          if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) && PiAuDoesClientHavePrivilege(0xAu) )
          {
            inited = RtlInitUnicodeStringEx(&DestinationString, v10);
            if ( inited >= 0 )
            {
              v16 = v12 - 3;
              if ( !v16 )
              {
                P = 0LL;
                LODWORD(v29) = 0;
                memset(&Event, 0, sizeof(Event));
                v17 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x43706E50u);
                v18 = v17;
                if ( v17 && *(_QWORD *)(v17[39] + 40LL) )
                {
                  KeInitializeEvent(&Event, NotificationEvent, 0);
                  inited = PnpRequestDeviceAction(v18, 21, 0, 0LL, (__int64)&Event, (__int64)&v29, &P);
                  if ( inited >= 0 )
                  {
                    inited = KeWaitForSingleObject(&Event, Executive, 0, 1u, 0LL);
                    if ( inited == 257 )
                    {
                      if ( (unsigned int)PnpRemoveDeviceActionRequestFromQueue(P) )
                      {
                        inited = -1073741536;
                      }
                      else
                      {
                        PnpCancelDeviceActionRequest((__int64)P, v25, v26, v27);
                        inited = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                      }
                    }
                  }
                }
                else
                {
                  inited = -1073741810;
                }
                if ( P )
                {
                  PnpDeleteDeviceActionRequest(P);
                }
                if ( v18 )
                {
                  ObfDereferenceObjectWithTag(v18, 'CpnP');
                }
                goto LABEL_27;
              }
              v22 = v16 - 1;
              if ( v22 )
              {
                v23 = v22 - 1;
                if ( v23 )
                {
                  if ( v23 != 1 )
                  {
                    inited = -1073741811;
                    LODWORD(v29) = -1073741811;
                    goto LABEL_30;
                  }
                  v24 = 24;
                }
                else
                {
                  v24 = 23;
                }
              }
              else
              {
                v24 = 22;
              }
              inited = PiQueueDeviceRequest((__int64)&DestinationString, v24, 1, (unsigned __int64)&v29);
LABEL_27:
              if ( inited >= 0 )
              {
                inited = v29;
              }
            }
LABEL_30:
            v9 = PiCMReturnBasicResultData(inited, v36, a3, a4, v6);
            goto LABEL_31;
          }
LABEL_52:
          inited = -1073741790;
          goto LABEL_30;
        }
        goto LABEL_29;
      }
      if ( !(unsigned __int8)PiAuDoesClientHaveAccess(0x20u) || !PiAuDoesClientHavePrivilege(0xAu) )
      {
        goto LABEL_52;
      }
      if ( CmIsRootDevice(v10) )
      {
LABEL_29:
        inited = -1073741811;
        goto LABEL_30;
      }
      LODWORD(v29) = CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, v10, 0LL, &a6, &v33, &v32, v28);
      if ( (int)v29 >= 0 )
      {
        if ( (a6 & 8) != 0 )
        {
          goto LABEL_30;
        }
        if ( (a6 & 0x400) != 0 )
        {
          inited = PiCMSetProblem(v10, 0, 1);
          if ( inited < 0 )
          {
            goto LABEL_30;
          }
        }
      }
      inited = RtlInitUnicodeStringEx(&DestinationString, v10);
      if ( inited < 0 )
      {
        goto LABEL_30;
      }
      v20 = 16;
      if ( v12 != 1 )
      {
        v20 = 12;
      }
      LODWORD(v21) = 1;
    }
    inited = PiQueueDeviceRequest((__int64)&DestinationString, v20, v21, 0LL);
    goto LABEL_30;
  }
LABEL_31:
  if ( SourceString[0] )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)SourceString[0]);
  }
  return (unsigned int)v9;
}
