/*
 * XREFs of TtmiLogTerminalStateMachine
 * Callers:
 *     TtmpUpdateTerminalState
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TtmiGetSessionId
 */

void __fastcall TtmiLogTerminalStateMachine(int a1, int *a2, int *a3)
{
  char v6; // [rsp+30h] [rbp-D0h] BYREF
  char v7; // [rsp+31h] [rbp-CFh] BYREF
  char v8; // [rsp+32h] [rbp-CEh] BYREF
  int SessionId; // [rsp+34h] [rbp-CCh] BYREF
  int v10; // [rsp+38h] [rbp-C8h] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+44h] [rbp-BCh] BYREF
  int v14; // [rsp+48h] [rbp-B8h] BYREF
  int v15; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  __int64 v20; // [rsp+70h] [rbp-90h] BYREF
  __int64 v21; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-80h] BYREF
  int *p_SessionId; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  int *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  int *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  __int64 *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  char *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  char *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  int *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  int *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  int *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  char *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  int *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  __int64 *v51; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h]
  __int64 *v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+198h] [rbp+98h]

  if ( (unsigned int)dword_140FD78E8 > 5 && tlgKeywordOn((__int64)&dword_140FD78E8, 1LL) )
  {
    SessionId = TtmiGetSessionId();
    p_SessionId = &SessionId;
    v25 = &v10;
    v11 = *a2;
    v27 = &v11;
    v16 = *((_QWORD *)a2 + 1);
    v29 = &v16;
    v17 = *((_QWORD *)a2 + 2);
    v31 = &v17;
    v18 = *((_QWORD *)a2 + 3);
    v33 = &v18;
    v19 = *((_QWORD *)a2 + 4);
    v35 = &v19;
    v6 = *((_BYTE *)a2 + 40);
    v37 = &v6;
    v7 = *((_BYTE *)a2 + 41);
    v39 = &v7;
    v12 = a2[11];
    v41 = &v12;
    v13 = a2[12];
    v43 = &v13;
    v14 = *a3;
    v45 = &v14;
    v8 = *((_BYTE *)a3 + 4);
    v47 = &v8;
    v15 = a3[2];
    v49 = &v15;
    v20 = *((_QWORD *)a3 + 2);
    v51 = &v20;
    v21 = *((_QWORD *)a3 + 3);
    v53 = &v21;
    v24 = 4LL;
    v10 = a1;
    v26 = 4LL;
    v28 = 4LL;
    v30 = 8LL;
    v32 = 8LL;
    v34 = 8LL;
    v36 = 8LL;
    v38 = 1LL;
    v40 = 1LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 4LL;
    v48 = 1LL;
    v50 = 4LL;
    v52 = 8LL;
    v54 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140FD78E8,
      (unsigned __int8 *)&word_140054436,
      0LL,
      0LL,
      0x12u,
      &v22);
  }
}
