/*
 * XREFs of TxfCreateCCORCTableForSetShortNameWork @ 0x1C011E37C
 * Callers:
 *     TxfGlobalInitialize @ 0x1C011D948 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x1C011E798 (TxfCreateGenericCCORCTable.c)
 */

__int64 __fastcall TxfCreateCCORCTableForSetShortNameWork(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD v4[6]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h]
  int v6; // [rsp+40h] [rbp-C0h]
  int v7; // [rsp+44h] [rbp-BCh]
  int v8; // [rsp+48h] [rbp-B8h]
  int v9; // [rsp+4Ch] [rbp-B4h]
  int v10; // [rsp+50h] [rbp-B0h]
  int v11; // [rsp+54h] [rbp-ACh]
  int v12; // [rsp+58h] [rbp-A8h]
  __int64 v13; // [rsp+5Ch] [rbp-A4h]
  int v14; // [rsp+64h] [rbp-9Ch]
  int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  int v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+74h] [rbp-8Ch]
  int v19; // [rsp+7Ch] [rbp-84h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  __int64 v22; // [rsp+8Ch] [rbp-74h]
  int v23; // [rsp+94h] [rbp-6Ch]
  __int64 v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A4h] [rbp-5Ch]
  int v27; // [rsp+ACh] [rbp-54h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  int v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+BCh] [rbp-44h]
  int v31; // [rsp+C4h] [rbp-3Ch]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  int v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D4h] [rbp-2Ch]
  int v36; // [rsp+D8h] [rbp-28h]
  int v37; // [rsp+DCh] [rbp-24h]
  __int64 v38; // [rsp+E0h] [rbp-20h]
  int v39; // [rsp+E8h] [rbp-18h]
  int v40; // [rsp+ECh] [rbp-14h]
  int v41; // [rsp+F0h] [rbp-10h]
  int v42; // [rsp+F4h] [rbp-Ch]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  int v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+104h] [rbp+4h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  __int64 v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]
  int v51; // [rsp+120h] [rbp+20h]
  int v52; // [rsp+124h] [rbp+24h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  int v55; // [rsp+130h] [rbp+30h]
  __int64 v56; // [rsp+134h] [rbp+34h]
  int v57; // [rsp+13Ch] [rbp+3Ch]
  int v58; // [rsp+140h] [rbp+40h]
  __int16 v59; // [rsp+144h] [rbp+44h]

  v58 = 33554688;
  v59 = 513;
  v4[0] = 2065;
  v4[1] = 537001984;
  v4[2] = 0x10000;
  v4[3] = 2178;
  v4[4] = 0x10000;
  v4[5] = 32;
  v5 = 2180LL;
  v6 = 0x10000;
  v7 = 2082;
  v8 = 0x10000;
  v9 = 32;
  v10 = 2084;
  v11 = 0x20000;
  v12 = 0x10000;
  v13 = 2114LL;
  v14 = 0x10000;
  v15 = 2116;
  v16 = 537264128;
  v17 = 0x10000;
  v18 = 1041LL;
  v19 = 0x10000;
  v20 = 1154LL;
  v21 = 0x10000;
  v22 = 1156LL;
  v23 = 0x10000;
  v24 = 1058LL;
  v25 = 0x10000;
  v26 = 1060LL;
  v27 = 0x10000;
  v28 = 1090LL;
  v29 = 2097153;
  v30 = 1092LL;
  v31 = 0x10000;
  v32 = 529;
  v33 = 0x10000;
  v34 = 0x200000;
  v35 = 642;
  v36 = 0x10000;
  v37 = 32;
  v38 = 644LL;
  v39 = 0x10000;
  v40 = 546;
  v41 = 0x10000;
  v42 = 32;
  v43 = 548;
  v44 = 0x10000;
  v45 = 0x200000;
  v46 = 578LL;
  v47 = 0x10000;
  v48 = 580LL;
  v49 = 0x10000;
  v50 = 4608;
  v51 = 0x10000;
  v52 = 0x200000;
  v53 = 6144;
  v54 = 537001984;
  v55 = 0x10000;
  v56 = 5120LL;
  v57 = 0x10000;
  return ((__int64 (__fastcall *)(char *, _DWORD *, __int64, __int64))TxfCreateGenericCCORCTable)(
           (char *)TxfData + 176,
           v4,
           a3,
           3LL);
}
