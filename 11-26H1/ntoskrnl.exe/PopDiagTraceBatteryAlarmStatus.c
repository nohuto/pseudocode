/*
 * XREFs of PopDiagTraceBatteryAlarmStatus
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall PopDiagTraceBatteryAlarmStatus(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned __int64 v3; // rax
  const CHAR *v4; // rsi
  char v5; // r8
  int v6; // r9d
  char *v7; // r10
  __int64 v8; // r11
  __int64 v9; // rbx
  int v10; // edi
  int v11; // r8d
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+31h] [rbp-CFh] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+44h] [rbp-BCh] BYREF
  int v20; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+4Ch] [rbp-B4h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  int v24; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  int *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  int *v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  int *v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  int *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  int *v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  int *v41; // [rsp+100h] [rbp+0h]
  __int64 v42; // [rsp+108h] [rbp+8h]
  int *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  int *v45; // [rsp+120h] [rbp+20h]
  __int64 v46; // [rsp+128h] [rbp+28h]
  int *v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  int *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]

  v3 = *a3;
  if ( (unsigned int)v3 <= 1 )
  {
    v4 = IndexToActionName[v3];
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      LOBYTE(v3) = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
      if ( (_BYTE)v3 )
      {
        tlgCreate1Sz_char((__int64)v26, v4);
        v13 = v5;
        v27 = (int *)&v13;
        v20 = v6;
        v29 = &v20;
        v21 = dword_140F11460;
        v28 = 1LL;
        v31 = &v21;
        v14 = *v7;
        v33 = (int *)&v14;
        v22 = *((_DWORD *)v7 + 1);
        v35 = &v22;
        v23 = *((_DWORD *)v7 + 5);
        v37 = &v23;
        v24 = *((_DWORD *)v7 + 2);
        v39 = &v24;
        v15 = *((_DWORD *)v7 + 3);
        v41 = &v15;
        v16 = *((_DWORD *)v7 + 4);
        v43 = &v16;
        v17 = *(_DWORD *)(v8 + 4);
        v45 = &v17;
        v18 = *(_DWORD *)(v8 + 24);
        v47 = &v18;
        v19 = (unsigned __int8)byte_140F11580;
        v49 = &v19;
        v30 = 4LL;
        v32 = 4LL;
        v34 = 1LL;
        v36 = 4LL;
        v38 = 4LL;
        v40 = 4LL;
        v42 = 4LL;
        v44 = 4LL;
        v46 = 4LL;
        v48 = 4LL;
        v50 = 4LL;
        LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_140E075F8,
                       (unsigned __int8 *)byte_14004C163,
                       0LL,
                       0LL,
                       0xFu,
                       v25);
      }
    }
    if ( (unsigned int)dword_140F11434 > 1 )
    {
      v9 = qword_140F11450;
      v3 = (unsigned __int64)&qword_140F11450;
      v10 = 0;
      while ( (__int64 *)v9 != &qword_140F11450 )
      {
        ++v10;
        if ( *(_DWORD *)(v9 + 64) )
        {
          v3 = (unsigned __int64)&qword_140F11450;
        }
        if ( (unsigned int)dword_140E075F8 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
          {
            tlgCreate1Sz_char((__int64)v26, v4);
            v16 = v11;
            v27 = &v19;
            v18 = *(_DWORD *)(v9 + 64);
            v19 = v10;
            v29 = &v18;
            v17 = *(_DWORD *)(v9 + 104);
            v31 = &v17;
            v33 = &v16;
            v15 = *(_DWORD *)(v9 + 68);
            v35 = &v15;
            v28 = 4LL;
            v30 = 4LL;
            v32 = 4LL;
            v34 = 4LL;
            v36 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140E075F8,
              (unsigned __int8 *)&byte_14004C0CF,
              0LL,
              0LL,
              8u,
              v25);
          }
          v3 = (unsigned __int64)&qword_140F11450;
        }
        v9 = *(_QWORD *)v9;
      }
    }
  }
  return v3;
}
