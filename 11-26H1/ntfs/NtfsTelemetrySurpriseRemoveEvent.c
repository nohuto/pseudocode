/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent @ 0x1400F920C
 * Callers:
 *     NtfsPerformSurpriseRemoval @ 0x1400E48AC (NtfsPerformSurpriseRemoval.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void NtfsTelemetrySurpriseRemoveEvent()
{
  __int64 v0; // r9
  int v1; // eax
  __int64 v2; // rax
  __int64 v3; // rax
  char v4; // al
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  bool v9; // [rsp+31h] [rbp-CFh] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  int *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  char *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  __int64 v27; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  _DWORD *v29; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  __int64 v31; // [rsp+F0h] [rbp-10h]
  _DWORD v32[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+110h] [rbp+10h]
  _DWORD v36[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v37; // [rsp+120h] [rbp+20h]
  __int64 v38; // [rsp+128h] [rbp+28h]
  __int64 v39; // [rsp+130h] [rbp+30h]
  _DWORD v40[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v41; // [rsp+140h] [rbp+40h]
  __int64 v42; // [rsp+148h] [rbp+48h]
  __int64 v43; // [rsp+150h] [rbp+50h]
  _DWORD v44[2]; // [rsp+158h] [rbp+58h] BYREF
  int *v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  int *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  bool *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v13 = 0x1000000LL;
    v15 = &v13;
    v16 = 8LL;
    v17 = v0 + 7824;
    v10 = *(_DWORD *)(v0 + 8536);
    v19 = &v10;
    v21 = v0 + 8512;
    v23 = v0 + 8528;
    v1 = *(_DWORD *)(v0 + 4) & 0xC00;
    v18 = 16LL;
    v20 = 4LL;
    v22 = 16LL;
    v24 = 8LL;
    if ( v1 != 2048 && (v2 = *(_QWORD *)(v0 + 248)) != 0 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
      v4 = BYTE1(*(_DWORD *)(v3 + 48)) & 1;
    else
      v4 = 0;
    v5 = *(_DWORD *)(v0 + 6660);
    v6 = 0;
    v8 = v4;
    v25 = &v8;
    v27 = v0 + 7808;
    v29 = v32;
    v31 = *(_QWORD *)(v0 + 6672);
    v32[0] = *(unsigned __int16 *)(v0 + 6664);
    v33 = v36;
    v35 = *(_QWORD *)(v0 + 6688);
    v36[0] = *(unsigned __int16 *)(v0 + 6680);
    v37 = v40;
    v39 = *(_QWORD *)(v0 + 6704);
    v40[0] = *(unsigned __int16 *)(v0 + 6696);
    v41 = v44;
    v43 = *(_QWORD *)(v0 + 6720);
    v44[0] = *(unsigned __int16 *)(v0 + 6712);
    v26 = 1LL;
    v28 = 16LL;
    v45 = &v11;
    if ( (unsigned int)(v5 - 1) <= 0x13 )
      v6 = v5;
    v12 = *(_DWORD *)(v0 + 6792);
    v47 = &v12;
    v7 = *(_DWORD *)(v0 + 28);
    v11 = v6;
    v9 = (v7 & 4) != 0;
    v30 = 2LL;
    v49 = &v9;
    v32[1] = 0;
    v34 = 2LL;
    v36[1] = 0;
    v38 = 2LL;
    v40[1] = 0;
    v42 = 2LL;
    v44[1] = 0;
    v46 = 4LL;
    v48 = 4LL;
    v50 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1400961B8,
      byte_14007238F,
      0LL,
      0LL,
      0x14u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
}
