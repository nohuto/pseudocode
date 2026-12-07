/*
 * XREFs of PpmEventWpsContainmentMaskDetection
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroWpsDetectContainmentFromMaskAmd
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventWpsContainmentMaskDetection(__int64 a1, char a2)
{
  const EVENT_DESCRIPTOR *v2; // rax
  const EVENT_DESCRIPTOR *v3; // rbx
  BOOL v5; // eax
  BOOL v7; // [rsp+40h] [rbp-59h] BYREF
  int v8; // [rsp+44h] [rbp-55h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-49h] BYREF
  __int64 v10; // [rsp+60h] [rbp-39h]
  __int64 v11; // [rsp+68h] [rbp-31h]
  __int64 v12; // [rsp+70h] [rbp-29h]
  __int64 v13; // [rsp+78h] [rbp-21h]
  __int64 v14; // [rsp+80h] [rbp-19h]
  __int64 v15; // [rsp+88h] [rbp-11h]
  __int64 v16; // [rsp+90h] [rbp-9h]
  __int64 v17; // [rsp+98h] [rbp-1h]
  __int64 v18; // [rsp+A0h] [rbp+7h]
  __int64 v19; // [rsp+A8h] [rbp+Fh]
  int *v20; // [rsp+B0h] [rbp+17h]
  __int64 v21; // [rsp+B8h] [rbp+1Fh]

  v2 = &PPM_ETW_WPS_CONTAINMENT_MASK_DETECTION;
  v8 = 0;
  v3 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_CONTAINMENT_MASK_DETECTION_RUNDOWN;
  v7 = 0;
  if ( !a2 )
  {
    v3 = &PPM_ETW_WPS_CONTAINMENT_MASK_DETECTION;
  }
  if ( PpmEtwRegistered )
  {
    LOBYTE(v2) = EtwEventEnabled(PpmEtwHandle, v3);
    if ( (_BYTE)v2 )
    {
      v5 = *(_BYTE *)(a1 + 1) != 0;
      *(_QWORD *)&UserData.Size = 4LL;
      v7 = v5;
      v8 = *(_DWORD *)(a1 + 24);
      UserData.Ptr = (ULONGLONG)&v7;
      v10 = a1 + 4;
      v12 = a1 + 8;
      v14 = a1 + 12;
      v16 = a1 + 16;
      v18 = a1 + 20;
      v20 = &v8;
      v11 = 4LL;
      v13 = 4LL;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      LOBYTE(v2) = EtwWriteEx(PpmEtwHandle, v3, 0LL, 0, 0LL, 0LL, 7u, &UserData);
    }
  }
  return (char)v2;
}
