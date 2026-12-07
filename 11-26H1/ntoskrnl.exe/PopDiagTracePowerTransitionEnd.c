/*
 * XREFs of PopDiagTracePowerTransitionEnd
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEndScenario
 *     ExFreePoolWithTag
 *     PopQueryMostRecentWakeSourceInfo
 */

void __fastcall PopDiagTracePowerTransitionEnd(int a1)
{
  PVOID v1; // rdi
  PVOID v2; // rbx
  char v3; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v4[3]; // [rsp+41h] [rbp-BFh] BYREF
  __int16 v5; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v6; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v8; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v10; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v11; // [rsp+70h] [rbp-90h] BYREF
  __int128 v12; // [rsp+80h] [rbp-80h] BYREF
  PVOID P[2]; // [rsp+90h] [rbp-70h] BYREF
  PVOID v14[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v16; // [rsp+C0h] [rbp-40h]
  __int64 v17; // [rsp+C8h] [rbp-38h]
  __int16 *v18; // [rsp+D0h] [rbp-30h]
  __int64 v19; // [rsp+D8h] [rbp-28h]
  __int16 *v20; // [rsp+E0h] [rbp-20h]
  __int64 v21; // [rsp+E8h] [rbp-18h]
  __int16 *v22; // [rsp+F0h] [rbp-10h]
  __int64 v23; // [rsp+F8h] [rbp-8h]
  __int16 *v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  __int64 v26; // [rsp+110h] [rbp+10h]
  int v27; // [rsp+118h] [rbp+18h]
  int v28; // [rsp+11Ch] [rbp+1Ch]
  __int64 v29; // [rsp+120h] [rbp+20h]
  int v30; // [rsp+128h] [rbp+28h]
  int v31; // [rsp+12Ch] [rbp+2Ch]
  PVOID v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+138h] [rbp+38h]
  int v34; // [rsp+13Ch] [rbp+3Ch]
  PVOID v35; // [rsp+140h] [rbp+40h]
  int v36; // [rsp+148h] [rbp+48h]
  int v37; // [rsp+14Ch] [rbp+4Ch]
  char v38; // [rsp+150h] [rbp+50h] BYREF
  int v39; // [rsp+1A0h] [rbp+A0h] BYREF

  v39 = a1;
  v4[0] = 0;
  v3 = 0;
  v9 = 0LL;
  *(_DWORD *)(&v10.MaximumLength + 1) = 0;
  *(_OWORD *)v14 = 0LL;
  v8 = 0;
  *(_OWORD *)P = 0LL;
  v7 = 0;
  v12 = 0LL;
  v6 = 0;
  v11 = 0LL;
  v5 = 0;
  if ( PopDiagHandleRegistered )
  {
    *(_DWORD *)&v10.Length = 1441792;
    v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v10.Buffer = (wchar_t *)&v38;
    PopQueryMostRecentWakeSourceInfo(
      &v10,
      (__int64)&v11,
      (__int64)&v12,
      (UNICODE_STRING *)P,
      (PUNICODE_STRING)v14,
      &v3,
      v4);
    v1 = P[1];
    v2 = v14[1];
    v15.Ptr = (ULONGLONG)&v39;
    v16 = &v9;
    v18 = &v5;
    v20 = &v6;
    v22 = &v7;
    v24 = &v8;
    v26 = *((_QWORD *)&v11 + 1);
    v5 = (unsigned __int16)v11 >> 1;
    v6 = (unsigned __int16)v12 >> 1;
    v7 = LOWORD(P[0]) >> 1;
    v8 = LOWORD(v14[0]) >> 1;
    v29 = *((_QWORD *)&v12 + 1);
    v27 = 2 * ((unsigned __int16)v11 >> 1);
    v30 = 2 * ((unsigned __int16)v12 >> 1);
    v33 = 2 * (LOWORD(P[0]) >> 1);
    v36 = 2 * (LOWORD(v14[0]) >> 1);
    *(_QWORD *)&v15.Size = 4LL;
    v17 = 8LL;
    v19 = 2LL;
    v21 = 2LL;
    v23 = 2LL;
    v25 = 2LL;
    v28 = 0;
    v31 = 0;
    v32 = P[1];
    v34 = 0;
    v35 = v14[1];
    v37 = 0;
    EtwWriteEndScenario((ULONG_PTR *)PopDiagHandle, &POP_ETW_EVENT_POWERTRANSITION_END, &PopDiagActivityId, 0xAu, &v15);
    if ( v3 )
    {
      ExFreePoolWithTag(v1, 'gidP');
    }
    if ( v4[0] )
    {
      ExFreePoolWithTag(v2, 'gidP');
    }
  }
}
