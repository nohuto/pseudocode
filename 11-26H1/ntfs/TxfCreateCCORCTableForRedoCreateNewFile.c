/*
 * XREFs of TxfCreateCCORCTableForRedoCreateNewFile @ 0x140109888
 * Callers:
 *     TxfGlobalInitialize @ 0x140102268 (TxfGlobalInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     TxfCreateGenericCCORCTable @ 0x140102BF8 (TxfCreateGenericCCORCTable.c)
 */

__int64 TxfCreateCCORCTableForRedoCreateNewFile()
{
  _DWORD v1[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v2; // [rsp+30h] [rbp-D0h]
  __int64 v3; // [rsp+38h] [rbp-C8h]
  int v4; // [rsp+40h] [rbp-C0h]
  int v5; // [rsp+44h] [rbp-BCh]
  __int64 v6; // [rsp+48h] [rbp-B8h]
  int v7; // [rsp+50h] [rbp-B0h]
  int v8; // [rsp+54h] [rbp-ACh]
  int v9; // [rsp+58h] [rbp-A8h]
  __int64 v10; // [rsp+5Ch] [rbp-A4h]
  int v11; // [rsp+64h] [rbp-9Ch]
  int v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+6Ch] [rbp-94h]
  int v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+74h] [rbp-8Ch]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  int v18; // [rsp+88h] [rbp-78h]
  __int64 v19; // [rsp+8Ch] [rbp-74h]
  int v20; // [rsp+94h] [rbp-6Ch]
  __int64 v21; // [rsp+98h] [rbp-68h]
  int v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A4h] [rbp-5Ch]
  int v24; // [rsp+ACh] [rbp-54h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+BCh] [rbp-44h]
  int v28; // [rsp+C4h] [rbp-3Ch]
  int v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+CCh] [rbp-34h]
  int v31; // [rsp+D4h] [rbp-2Ch]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  int v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+FCh] [rbp-4h]
  __int64 v39; // [rsp+104h] [rbp+4h]
  int v40; // [rsp+10Ch] [rbp+Ch]
  int v41; // [rsp+110h] [rbp+10h]
  int v42; // [rsp+114h] [rbp+14h]
  int v43; // [rsp+118h] [rbp+18h]
  int v44; // [rsp+11Ch] [rbp+1Ch]
  __int64 v45; // [rsp+120h] [rbp+20h]
  int v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+12Ch] [rbp+2Ch]
  int v48; // [rsp+130h] [rbp+30h]
  int v49; // [rsp+134h] [rbp+34h]
  int v50; // [rsp+138h] [rbp+38h]
  int v51; // [rsp+13Ch] [rbp+3Ch]

  v1[0] = 2065;
  v1[1] = 2;
  v1[2] = 0x10000;
  v1[3] = 2178;
  v2 = 1LL;
  v3 = 2180LL;
  v4 = 0x10000;
  v5 = 2082;
  v6 = 1LL;
  v7 = 2084;
  v8 = 2;
  v9 = 0x10000;
  v10 = 2114LL;
  v11 = 0x10000;
  v12 = 2116;
  v13 = 6;
  v14 = 0x10000;
  v15 = 1041;
  v16 = 0x10000LL;
  v17 = 1154LL;
  v18 = 0x10000;
  v19 = 1156LL;
  v20 = 0x10000;
  v21 = 1058LL;
  v22 = 0x10000;
  v23 = 1060LL;
  v24 = 0x10000;
  v25 = 1090LL;
  v26 = 0x10000;
  v27 = 1092LL;
  v28 = 0x10000;
  v29 = 529;
  v30 = 1LL;
  v31 = 642;
  v32 = 1LL;
  v33 = 644LL;
  v34 = 0x10000;
  v35 = 546;
  v36 = 1LL;
  v37 = 548;
  v38 = 1LL;
  v39 = 578LL;
  v40 = 0x10000;
  v41 = 580;
  v42 = 6;
  v43 = 0x10000;
  v44 = 4608;
  v45 = 1LL;
  v46 = 6144;
  v47 = 2;
  v48 = 0x10000;
  v49 = 5120;
  v50 = 0x10000;
  v51 = 1;
  return TxfCreateGenericCCORCTable((__int64)TxfData + 128, (__int64)v1);
}
