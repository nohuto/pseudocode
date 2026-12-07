/*
 * XREFs of KiTraceLogControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiTraceLogHeteroRundown
 */

NTSTATUS __fastcall KiTraceLogControlCallback(__int64 a1, int a2, __int64 a3, __int64 a4, int a5, int a6, _DWORD *a7)
{
  NTSTATUS result; // eax
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  char v10; // [rsp+32h] [rbp-CEh] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+70h] [rbp-90h] BYREF
  int *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  int *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  int *v35; // [rsp+F0h] [rbp-10h]
  __int64 v36; // [rsp+F8h] [rbp-8h]
  char *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  char *v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  int *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  int *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  int *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  int *v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  struct _EVENT_DATA_DESCRIPTOR v49; // [rsp+160h] [rbp+60h] BYREF
  char *v50; // [rsp+180h] [rbp+80h]
  __int64 v51; // [rsp+188h] [rbp+88h]
  char *v52; // [rsp+190h] [rbp+90h]
  __int64 v53; // [rsp+198h] [rbp+98h]
  char *v54; // [rsp+1A0h] [rbp+A0h]
  __int64 v55; // [rsp+1A8h] [rbp+A8h]
  int *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]

  if ( a2 == 1 )
  {
    result = KiTraceLogHeteroRundown((__int64)a7);
    if ( *a7 > 5u )
    {
      v13 = KiHgsPlusConfiguration;
      v24 = 4LL;
      v23 = &v13;
      v14 = dword_140FC0404;
      v25 = &v14;
      v20 = qword_140FC0408;
      v27 = &v20;
      v15 = dword_140FC0410;
      v29 = &v15;
      v21 = qword_140FC0418;
      v31 = &v21;
      v16 = dword_140FC0420;
      v33 = &v16;
      v17 = dword_140FC0424;
      v35 = &v17;
      v8 = dword_140FC0428;
      v37 = &v8;
      v9 = byte_140FC046C;
      v39 = &v9;
      v18 = dword_140FC042C;
      v41 = &v18;
      v19 = dword_140FC0430;
      v43 = &v19;
      v11 = dword_140FC0434;
      v45 = &v11;
      v12 = dword_140FC0438;
      v47 = &v12;
      v26 = 4LL;
      v28 = 8LL;
      v30 = 4LL;
      v32 = 8LL;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 1LL;
      v40 = 1LL;
      v42 = 4LL;
      v44 = 4LL;
      v46 = 4LL;
      v48 = 4LL;
      result = tlgWriteTransfer_EtwWriteTransfer((__int64)a7, (unsigned __int8 *)byte_140049FB3, 0LL, 0LL, 0xFu, &v22);
      if ( *a7 > 5u )
      {
        v9 = KiForceParkingConfiguration;
        v51 = 1LL;
        v50 = &v9;
        v8 = dword_140FC01E4;
        v52 = &v8;
        v10 = dword_140FC01E8;
        v54 = &v10;
        v12 = dword_140FC01EC;
        v56 = &v12;
        v11 = dword_140FC01F0;
        v58 = &v11;
        v53 = 1LL;
        v55 = 1LL;
        v57 = 4LL;
        v59 = 4LL;
        return tlgWriteTransfer_EtwWriteTransfer((__int64)a7, (unsigned __int8 *)&byte_14004A167, 0LL, 0LL, 7u, &v49);
      }
    }
  }
  return result;
}
