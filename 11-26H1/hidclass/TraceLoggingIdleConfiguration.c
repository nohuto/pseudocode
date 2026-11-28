/*
 * XREFs of TraceLoggingIdleConfiguration @ 0x18001CED4
 * Callers:
 *     HidpFdoConfigureIdleSettings @ 0x180043560 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingIdleConfiguration()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  int v3; // ecx
  char v4; // [rsp+30h] [rbp-D0h] BYREF
  bool v5; // [rsp+31h] [rbp-CFh] BYREF
  bool v6; // [rsp+32h] [rbp-CEh] BYREF
  bool v7; // [rsp+33h] [rbp-CDh] BYREF
  char v8; // [rsp+34h] [rbp-CCh] BYREF
  bool v9; // [rsp+35h] [rbp-CBh] BYREF
  bool v10; // [rsp+36h] [rbp-CAh] BYREF
  bool v11; // [rsp+37h] [rbp-C9h] BYREF
  char v12; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v13; // [rsp+3Ch] [rbp-C4h] BYREF
  __int16 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+4Ch] [rbp-B4h] BYREF
  int v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+5Ch] [rbp-A4h] BYREF
  int v22; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  int v24; // [rsp+68h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+70h] [rbp-90h] BYREF
  __int16 *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int16 *v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  int *v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  int *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  char *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  bool *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  bool *v38; // [rsp+F0h] [rbp-10h]
  __int64 v39; // [rsp+F8h] [rbp-8h]
  bool *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  char *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  bool *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  bool *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  bool *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  char *v50; // [rsp+150h] [rbp+50h]
  __int64 v51; // [rsp+158h] [rbp+58h]
  int *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  int *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  int *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  int *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  int *v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h]
  int *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  int *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]
  int *v66; // [rsp+1D0h] [rbp+D0h]
  __int64 v67; // [rsp+1D8h] [rbp+D8h]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v13 = v1;
    v26 = &v13;
    v27 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v3 = *(_DWORD *)(v0 + 1756);
    v14 = v2;
    v28 = &v14;
    v15 = *(_DWORD *)(v0 + 340);
    v30 = &v15;
    v16 = *(_DWORD *)(v0 + 344);
    v32 = &v16;
    v4 = *(_BYTE *)(v0 + 2056);
    v34 = &v4;
    v29 = 2LL;
    v5 = (v3 & 2) != 0;
    v31 = 4LL;
    v36 = &v5;
    v6 = (v3 & 0x30) != 0;
    v33 = 4LL;
    v38 = &v6;
    v35 = 1LL;
    v7 = (v3 & 0x40) != 0;
    v40 = &v7;
    v37 = 1LL;
    v8 = v3 & 1;
    v42 = &v8;
    v39 = 1LL;
    v9 = (v3 & 4) != 0;
    v44 = &v9;
    v41 = 1LL;
    v10 = (v3 & 8) != 0;
    v46 = &v10;
    v11 = (v3 & 0x80) != 0;
    v43 = 1LL;
    v48 = &v11;
    v50 = &v12;
    v17 = *(_DWORD *)(v0 + 1760);
    v52 = &v17;
    v18 = *(_DWORD *)(v0 + 1764);
    v45 = 1LL;
    v47 = 1LL;
    v49 = 1LL;
    v12 = BYTE1(v3) & 1;
    v51 = 1LL;
    v53 = 4LL;
    v54 = &v18;
    v19 = *(_DWORD *)(v0 + 1728);
    v55 = 4LL;
    v56 = &v19;
    v20 = *(_DWORD *)(v0 + 1740);
    v58 = &v20;
    v21 = *(_DWORD *)(v0 + 1736);
    v60 = &v21;
    v22 = *(_DWORD *)(v0 + 1732);
    v62 = &v22;
    v23 = *(_DWORD *)(v0 + 1744);
    v64 = &v23;
    v24 = *(_DWORD *)(v0 + 1748);
    v66 = &v24;
    v57 = 4LL;
    v59 = 4LL;
    v61 = 4LL;
    v63 = 4LL;
    v65 = 4LL;
    v67 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D2CE, 0LL, 0LL, 0x17u, &v25);
  }
}
