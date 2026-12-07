/*
 * XREFs of StorpTelemetryMarkUnitUnresponsive
 * Callers:
 *     RaidUnitPendingDpcRoutine
 *     RaidUnitRequestTimeout
 *     RaUnitSetUnresponsiveAttribute
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall StorpTelemetryMarkUnitUnresponsive(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // r10d
  __int64 v7; // rcx
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  char v10; // [rsp+32h] [rbp-CEh] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  int v12; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+3Ch] [rbp-C4h] BYREF
  int v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  int *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  char *v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  char *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  int *v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  int *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  int *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  int *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  int *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]

  if ( (*(_BYTE *)(a1 + 506) & 2) == 0 && (unsigned int)dword_140177178 > 5 )
  {
    if ( tlgKeywordOn(a1, 0x400000000000LL, a3, a1) )
    {
      v7 = *(_QWORD *)(v3 + 24);
      v19 = 16LL;
      v21 = 16LL;
      v18 = v7 + 5128;
      v20 = v5 + 2104;
      v11 = *(_DWORD *)(v7 + 56);
      v22 = &v11;
      v8 = *(_BYTE *)(v5 + 104);
      v24 = &v8;
      v9 = *(_BYTE *)(v5 + 105);
      v26 = &v9;
      v10 = *(_BYTE *)(v5 + 106);
      v28 = &v10;
      v12 = *(_DWORD *)(v5 + 3388);
      v30 = &v12;
      v13 = *(_DWORD *)(v5 + 3376);
      v32 = &v13;
      v14 = *(_DWORD *)(v5 + 3380);
      v34 = &v14;
      v15 = *(_DWORD *)(v5 + 1396);
      v36 = &v15;
      v38 = &v16;
      v23 = 4LL;
      v25 = 1LL;
      v27 = 1LL;
      v29 = 1LL;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v16 = v6;
      v39 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_140168707, v4, v5, 0xDu, &v17);
    }
  }
}
