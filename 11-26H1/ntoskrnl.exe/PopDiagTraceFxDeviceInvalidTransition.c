/*
 * XREFs of PopDiagTraceFxDeviceInvalidTransition
 * Callers:
 *     PopFxNotifyPreDIrpIssue
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceFxDeviceInvalidTransition(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int ActivityId; // [rsp+20h] [rbp-89h]
  int RelatedActivityId; // [rsp+28h] [rbp-81h]
  int v7; // [rsp+40h] [rbp-69h] BYREF
  int v8; // [rsp+44h] [rbp-65h] BYREF
  __int64 v9; // [rsp+48h] [rbp-61h] BYREF
  __int64 v10; // [rsp+50h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-51h] BYREF
  __int64 *v12; // [rsp+68h] [rbp-41h]
  __int64 v13; // [rsp+70h] [rbp-39h]
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+80h] [rbp-29h] BYREF
  _DWORD *v15; // [rsp+A0h] [rbp-9h]
  __int64 v16; // [rsp+A8h] [rbp-1h]
  __int64 v17; // [rsp+B0h] [rbp+7h]
  _DWORD v18[2]; // [rsp+B8h] [rbp+Fh] BYREF
  int *v19; // [rsp+C0h] [rbp+17h]
  __int64 v20; // [rsp+C8h] [rbp+1Fh]
  int *v21; // [rsp+D0h] [rbp+27h]
  __int64 v22; // [rsp+D8h] [rbp+2Fh]
  __int64 *v23; // [rsp+E0h] [rbp+37h]
  __int64 v24; // [rsp+E8h] [rbp+3Fh]
  __int64 v25; // [rsp+118h] [rbp+6Fh] BYREF

  v25 = a2;
  v9 = 0LL;
  if ( (unsigned int)dword_140E075F8 > 5 && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v4 = *(_QWORD *)(v3 + 72LL * *(char *)(v3 + 66) + 200);
    v16 = 2LL;
    v15 = v18;
    v17 = *(_QWORD *)(a1 + 224);
    v18[0] = *(unsigned __int16 *)(a1 + 216);
    v7 = *(_DWORD *)(a1 + 32);
    v19 = &v7;
    v8 = *(_DWORD *)(v4 + 192);
    v21 = &v8;
    v23 = &v10;
    v18[1] = 0;
    v20 = 4LL;
    v22 = 4LL;
    v10 = 0x1000000LL;
    v24 = 8LL;
    tlgWriteEx_EtwWriteEx(
      (__int64)&dword_140E075F8,
      (unsigned __int8 *)&byte_14004DCBF,
      v3,
      1u,
      ActivityId,
      RelatedActivityId,
      7u,
      &v14);
  }
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_FX_INVALID_DEVICE_TRANSITION) )
    {
      v9 = *(_QWORD *)(a1 + 48);
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&v9;
      v12 = &v25;
      v13 = 8LL;
      EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_FX_INVALID_DEVICE_TRANSITION, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
}
