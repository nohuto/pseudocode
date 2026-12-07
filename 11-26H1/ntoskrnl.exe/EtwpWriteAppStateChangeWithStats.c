/*
 * XREFs of EtwpWriteAppStateChangeWithStats
 * Callers:
 *     EtwTraceAppStateChange
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetProcessStartKey
 */

void __fastcall EtwpWriteAppStateChangeWithStats(PEPROCESS Process, __int64 a2)
{
  ULONGLONG ProcessStartKey; // rax
  __int64 v3; // r10
  unsigned __int8 v4; // cl
  __int64 v5; // r11
  bool v6; // zf
  __int64 v7; // r8
  bool v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  char v10; // [rsp+32h] [rbp-CEh] BYREF
  char v11; // [rsp+33h] [rbp-CDh] BYREF
  int Flink; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  ULONGLONG v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  char v17[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  int *p_Flink; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  ULONGLONG *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  int *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  bool *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  char *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  char *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  int *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]

  if ( (unsigned int)dword_140E09000 > 5
    && (qword_140E09010 & 0x200000000003LL) != 0
    && (qword_140E09018 & 0x200000000003LL) == qword_140E09018 )
  {
    Flink = (int)Process[1].Header.WaitListHead.Flink;
    v18 = a2;
    p_Flink = &Flink;
    v19 = 98LL;
    v21 = 4LL;
    ProcessStartKey = PsGetProcessStartKey(Process);
    v4 = *(_BYTE *)(v3 + 1531);
    v15 = ProcessStartKey;
    v22 = &v15;
    v13 = *(_DWORD *)(v3 + 1364);
    v24 = &v13;
    v6 = ((unsigned __int8)*(_DWORD *)(v3 + 1532) & (unsigned __int8)v5) == 0;
    v27 = (unsigned int)(v5 - 3);
    v26 = &v8;
    v8 = !v6;
    v29 = v27;
    v31 = v27;
    v9 = v4 & 7;
    v33 = v27;
    v28 = &v9;
    v10 = (v4 >> 3) & 7;
    v11 = (v5 - 3) & (v4 >> 6);
    v30 = &v10;
    v34 = v7;
    v32 = &v11;
    v14 = *(_DWORD *)(v3 + 1192);
    v36 = &v14;
    v16 = *(_QWORD *)(v3 + 1704) << 12;
    v38 = &v16;
    v23 = 8LL;
    v25 = v5;
    v35 = 44LL;
    v37 = v5;
    v39 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09000, &word_140056EEE, 0LL, 0LL, 13, v17);
  }
}
