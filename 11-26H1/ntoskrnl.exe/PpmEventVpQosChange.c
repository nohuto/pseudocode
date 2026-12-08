/*
 * XREFs of PpmEventVpQosChange
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiCheckForPendingQosUpdate
 *     PoSetProcessorQos
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall PpmEventVpQosChange(struct _KPRCB *a1)
{
  BOOLEAN result; // al
  __int16 Group; // [rsp+40h] [rbp-C0h] BYREF
  int v4; // [rsp+44h] [rbp-BCh] BYREF
  int v5; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *p_MHz; // [rsp+60h] [rbp-A0h]
  __int64 v8; // [rsp+68h] [rbp-98h]
  __int16 *p_Group; // [rsp+70h] [rbp-90h]
  __int64 v10; // [rsp+78h] [rbp-88h]
  unsigned __int8 *p_GroupIndex; // [rsp+80h] [rbp-80h]
  __int64 v12; // [rsp+88h] [rbp-78h]
  int *v13; // [rsp+90h] [rbp-70h]
  __int64 v14; // [rsp+98h] [rbp-68h]
  int *v15; // [rsp+A0h] [rbp-60h]
  __int64 v16; // [rsp+A8h] [rbp-58h]
  int *v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+B8h] [rbp-48h]
  int *v19; // [rsp+C0h] [rbp-40h]
  __int64 v20; // [rsp+C8h] [rbp-38h]
  int *v21; // [rsp+D0h] [rbp-30h]
  __int64 v22; // [rsp+D8h] [rbp-28h]
  int *v23; // [rsp+E0h] [rbp-20h]
  __int64 v24; // [rsp+E8h] [rbp-18h]
  int *v25; // [rsp+F0h] [rbp-10h]
  __int64 v26; // [rsp+F8h] [rbp-8h]
  int *v27; // [rsp+100h] [rbp+0h]
  __int64 v28; // [rsp+108h] [rbp+8h]
  _KHETERO_CPU_QOS *p_ResolvedQosClass; // [rsp+110h] [rbp+10h]
  __int64 v30; // [rsp+118h] [rbp+18h]

  v5 = 100;
  Group = 0;
  v4 = 0;
  if ( PpmEtwRegistered || (result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE)) != 0 )
  {
    Group = a1->Group;
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v4;
    p_MHz = &a1->MHz;
    p_Group = &Group;
    p_GroupIndex = &a1->GroupIndex;
    v13 = &v5;
    v15 = &v5;
    v17 = &v5;
    v19 = &v5;
    v21 = &v4;
    v23 = &v4;
    v25 = &v4;
    v27 = &v4;
    p_ResolvedQosClass = &a1->PowerState.ResolvedQosClass;
    v8 = 4LL;
    v10 = 2LL;
    v12 = 1LL;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 4LL;
    return EtwWriteEx(PpmEtwHandle, &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE, 0LL, 0, 0LL, 0LL, 0xDu, &UserData);
  }
  return result;
}
