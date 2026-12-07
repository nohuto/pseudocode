/*
 * XREFs of ExLogTimeZoneInformation
 * Callers:
 *     Phase1InitializationIoReady
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetCurrentServerSiloGlobals
 */

int ExLogTimeZoneInformation()
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v1; // r9
  int *v2; // r9
  char v3; // cl
  char v5; // [rsp+30h] [rbp-D0h] BYREF
  char v6; // [rsp+31h] [rbp-CFh] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  int v9; // [rsp+3Ch] [rbp-C4h] BYREF
  int v10; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-A0h] BYREF
  int *v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  int *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  int *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  char *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  _BYTE v25[16]; // [rsp+D0h] [rbp-30h] BYREF
  char *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  int *v28; // [rsp+F0h] [rbp-10h]
  __int64 v29; // [rsp+F8h] [rbp-8h]
  int *v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  int *v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  int *v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  int *v36; // [rsp+130h] [rbp+30h]
  __int64 v37; // [rsp+138h] [rbp+38h]

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( (unsigned int)dword_140E09230 > 5 )
  {
    v1 = CurrentServerSiloGlobals[153];
    v7 = *(_DWORD *)(v1 + 1000);
    v16 = 4LL;
    v15 = &v7;
    v8 = *(_DWORD *)(v1 + 436);
    v17 = &v8;
    v9 = *(_DWORD *)(v1 + 432);
    v19 = &v9;
    v5 = ExpRealTimeIsUniversal;
    v21 = &v5;
    v13 = *(_QWORD *)(v1 + 992);
    v23 = &v13;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 1LL;
    v24 = 8LL;
    tlgCreate1Sz_wchar_t((__int64)v25, (const WCHAR *)(v1 + 172));
    v3 = *((_BYTE *)v2 + 428);
    v26 = &v6;
    v10 = *v2;
    v28 = &v10;
    v11 = v2[21];
    v30 = &v11;
    v12 = v2[42];
    v32 = &v12;
    v34 = v2 + 17;
    v36 = v2 + 38;
    v6 = v3;
    v27 = 1LL;
    v29 = 4LL;
    v31 = 4LL;
    v33 = 4LL;
    v35 = 16LL;
    v37 = 16LL;
    LODWORD(CurrentServerSiloGlobals) = tlgWriteTransfer_EtwWriteTransfer(
                                          (__int64)&dword_140E09230,
                                          (unsigned __int8 *)byte_140058010,
                                          0LL,
                                          0LL,
                                          0xEu,
                                          &v14);
  }
  return (int)CurrentServerSiloGlobals;
}
