/*
 * XREFs of NtfsTelemetrySurpriseRemoveEvent
 * Callers:
 *     NtfsPerformSurpriseRemoval
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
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
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  char *v16; // [rsp+90h] [rbp-70h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  __int64 v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  __int64 *v22; // [rsp+C0h] [rbp-40h]
  __int64 v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  __int64 v25; // [rsp+D8h] [rbp-28h]
  _DWORD *v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  _DWORD v29[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v30; // [rsp+100h] [rbp+0h]
  __int64 v31; // [rsp+108h] [rbp+8h]
  __int64 v32; // [rsp+110h] [rbp+10h]
  _DWORD v33[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v34; // [rsp+120h] [rbp+20h]
  __int64 v35; // [rsp+128h] [rbp+28h]
  __int64 v36; // [rsp+130h] [rbp+30h]
  _DWORD v37[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v38; // [rsp+140h] [rbp+40h]
  __int64 v39; // [rsp+148h] [rbp+48h]
  __int64 v40; // [rsp+150h] [rbp+50h]
  _DWORD v41[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v42; // [rsp+160h] [rbp+60h]
  __int64 v43; // [rsp+168h] [rbp+68h]
  char *v44; // [rsp+170h] [rbp+70h]
  __int64 v45; // [rsp+178h] [rbp+78h]
  char *v46; // [rsp+180h] [rbp+80h]
  __int64 v47; // [rsp+188h] [rbp+88h]

  if ( (unsigned int)dword_1400961B8 > 5 && tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
  {
    v10 = 0x1000000LL;
    v12 = &v10;
    v13 = 8LL;
    v14 = v0 + 7824;
    HIDWORD(v8) = *(_DWORD *)(v0 + 8536);
    v16 = (char *)&v8 + 4;
    v18 = v0 + 8512;
    v20 = v0 + 8528;
    v1 = *(_DWORD *)(v0 + 4) & 0xC00;
    v15 = 16LL;
    v17 = 4LL;
    v19 = 16LL;
    v21 = 8LL;
    if ( v1 != 2048 && (v2 = *(_QWORD *)(v0 + 248)) != 0 && (v3 = *(_QWORD *)(v2 + 16)) != 0 )
    {
      v4 = BYTE1(*(_DWORD *)(v3 + 48)) & 1;
    }
    else
    {
      v4 = 0;
    }
    v5 = *(_DWORD *)(v0 + 6660);
    v6 = 0;
    LOBYTE(v8) = v4;
    v22 = &v8;
    v24 = v0 + 7808;
    v26 = v29;
    v28 = *(_QWORD *)(v0 + 6672);
    v29[0] = *(unsigned __int16 *)(v0 + 6664);
    v30 = v33;
    v32 = *(_QWORD *)(v0 + 6688);
    v33[0] = *(unsigned __int16 *)(v0 + 6680);
    v34 = v37;
    v36 = *(_QWORD *)(v0 + 6704);
    v37[0] = *(unsigned __int16 *)(v0 + 6696);
    v38 = v41;
    v40 = *(_QWORD *)(v0 + 6720);
    v41[0] = *(unsigned __int16 *)(v0 + 6712);
    v23 = 1LL;
    v25 = 16LL;
    v42 = &v9;
    if ( (unsigned int)(v5 - 1) <= 0x13 )
    {
      v6 = v5;
    }
    HIDWORD(v9) = *(_DWORD *)(v0 + 6792);
    v44 = (char *)&v9 + 4;
    v7 = *(_DWORD *)(v0 + 28);
    LODWORD(v9) = v6;
    BYTE1(v8) = (v7 & 4) != 0;
    v27 = 2LL;
    v46 = (char *)&v8 + 1;
    v29[1] = 0;
    v31 = 2LL;
    v33[1] = 0;
    v35 = 2LL;
    v37[1] = 0;
    v39 = 2LL;
    v41[1] = 0;
    v43 = 4LL;
    v45 = 4LL;
    v47 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_14007238F, 0LL, 0LL, 0x14u, &v11, v8, v9, v10);
  }
}
