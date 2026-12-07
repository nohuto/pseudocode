/*
 * XREFs of PpmEventTraceDynamicScalingFactorUpdateV1
 * Callers:
 *     PpmHeteroUpdateDynamicScalingFactorsIntel
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char __fastcall PpmEventTraceDynamicScalingFactorUpdateV1(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        int a10,
        char a11)
{
  _UNKNOWN **v11; // rax
  char v13; // [rsp+38h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-C0h] BYREF
  int *v15; // [rsp+58h] [rbp-B0h]
  __int64 v16; // [rsp+60h] [rbp-A8h]
  int *v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  int *v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  char *v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  char *v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  char *v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  char *v27; // [rsp+B8h] [rbp-50h]
  __int64 v28; // [rsp+C0h] [rbp-48h]
  char *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  char *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  char *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+18h] BYREF
  int v36; // [rsp+128h] [rbp+20h] BYREF
  int v37; // [rsp+130h] [rbp+28h] BYREF
  int v38; // [rsp+138h] [rbp+30h] BYREF
  int v39; // [rsp+140h] [rbp+38h] BYREF

  v11 = &retaddr;
  v39 = a4;
  v38 = a3;
  v37 = a2;
  v36 = a1;
  v13 = 0;
  if ( PpmEtwRegistered )
  {
    LOBYTE(v11) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PROCESSOR_HETERO_DYNAMIC_SCALING_FACTOR_UPDATE);
    if ( (_BYTE)v11 )
    {
      UserData.Ptr = (ULONGLONG)&v36;
      *(_QWORD *)&UserData.Size = 4LL;
      v15 = &v37;
      v16 = 4LL;
      v17 = &v38;
      v18 = 4LL;
      v19 = &v39;
      v21 = &a5;
      v23 = &a6;
      v25 = &a7;
      v27 = &a8;
      v29 = &a9;
      v31 = &v13;
      v33 = &a11;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 4LL;
      v32 = 1LL;
      v34 = 4LL;
      LOBYTE(v11) = EtwWrite(
                      PpmEtwHandle,
                      &PPM_ETW_PROCESSOR_HETERO_DYNAMIC_SCALING_FACTOR_UPDATE,
                      0LL,
                      0xBu,
                      &UserData);
    }
  }
  return (char)v11;
}
