/*
 * XREFs of McTemplateU0pdpwwpidp_EtwWriteTransfer @ 0x140056100
 * Callers:
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002DA50 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpwwpidp_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  _BYTE v14[16]; // [rsp+30h] [rbp-C1h] BYREF
  __int64 *v15; // [rsp+40h] [rbp-B1h]
  __int64 v16; // [rsp+48h] [rbp-A9h]
  int *v17; // [rsp+50h] [rbp-A1h]
  __int64 v18; // [rsp+58h] [rbp-99h]
  char *v19; // [rsp+60h] [rbp-91h]
  __int64 v20; // [rsp+68h] [rbp-89h]
  _DWORD *v21; // [rsp+70h] [rbp-81h]
  __int64 v22; // [rsp+78h] [rbp-79h]
  __int64 v23; // [rsp+80h] [rbp-71h]
  _DWORD v24[2]; // [rsp+88h] [rbp-69h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp-61h]
  __int64 v26; // [rsp+98h] [rbp-59h]
  __int64 v27; // [rsp+A0h] [rbp-51h]
  _DWORD v28[2]; // [rsp+A8h] [rbp-49h] BYREF
  char *v29; // [rsp+B0h] [rbp-41h]
  __int64 v30; // [rsp+B8h] [rbp-39h]
  char *v31; // [rsp+C0h] [rbp-31h]
  __int64 v32; // [rsp+C8h] [rbp-29h]
  char *v33; // [rsp+D0h] [rbp-21h]
  __int64 v34; // [rsp+D8h] [rbp-19h]
  char *v35; // [rsp+E0h] [rbp-11h]
  __int64 v36; // [rsp+E8h] [rbp-9h]
  __int64 v37; // [rsp+120h] [rbp+2Fh] BYREF
  int v38; // [rsp+128h] [rbp+37h] BYREF

  v38 = a4;
  v37 = a3;
  v16 = 8LL;
  v24[1] = 0;
  v15 = &v37;
  v28[1] = 0;
  v17 = &v38;
  v18 = 4LL;
  v19 = &a5;
  v20 = 8LL;
  v21 = v24;
  v23 = a7;
  v22 = 2LL;
  v24[0] = (unsigned __int16)(2 * a6);
  v25 = v28;
  v27 = a9;
  v26 = 2LL;
  v28[0] = (unsigned __int16)(2 * a8);
  v29 = &a10;
  v31 = &a11;
  v33 = &a12;
  v35 = &a13;
  v30 = 8LL;
  v32 = 8LL;
  v34 = 4LL;
  v36 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 0xCu, (PEVENT_DATA_DESCRIPTOR)v14);
}
