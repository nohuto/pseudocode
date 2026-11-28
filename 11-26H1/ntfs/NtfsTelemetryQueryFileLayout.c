/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x14025AEAC
 * Callers:
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  char result; // al
  __int64 v2; // r9
  __int64 v3; // r10
  __int64 v4; // r11
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // al
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // eax
  char v12; // [rsp+30h] [rbp-D0h] BYREF
  char v13; // [rsp+31h] [rbp-CFh] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  int *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  __int64 v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  char *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  _DWORD *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F0h] [rbp-10h]
  _DWORD v36[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v37; // [rsp+100h] [rbp+0h]
  __int64 v38; // [rsp+108h] [rbp+8h]
  __int64 v39; // [rsp+110h] [rbp+10h]
  _DWORD v40[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v41; // [rsp+120h] [rbp+20h]
  __int64 v42; // [rsp+128h] [rbp+28h]
  __int64 v43; // [rsp+130h] [rbp+30h]
  _DWORD v44[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v45; // [rsp+140h] [rbp+40h]
  __int64 v46; // [rsp+148h] [rbp+48h]
  __int64 v47; // [rsp+150h] [rbp+50h]
  _DWORD v48[2]; // [rsp+158h] [rbp+58h] BYREF
  int *v49; // [rsp+160h] [rbp+60h]
  __int64 v50; // [rsp+168h] [rbp+68h]
  int *v51; // [rsp+170h] [rbp+70h]
  __int64 v52; // [rsp+178h] [rbp+78h]
  char *v53; // [rsp+180h] [rbp+80h]
  __int64 v54; // [rsp+188h] [rbp+88h]

  _InterlockedAdd((volatile signed __int32 *)(a1 + 8540), 1u);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8848) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8848) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( result )
      {
        v17 = 0x1000000LL;
        v19 = &v17;
        v21 = v2 + 7824;
        v14 = *(_DWORD *)(v2 + 8536);
        v23 = &v14;
        v25 = v2 + 8512;
        v27 = v2 + 8528;
        v5 = *(_DWORD *)(v2 + 4) & 0xC00;
        v20 = 8LL;
        v22 = 16LL;
        v24 = v3;
        v26 = 16LL;
        v28 = 8LL;
        if ( v5 != 2048 && (v6 = *(_QWORD *)(v2 + 248)) != 0 && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
          v8 = v4 & BYTE1(*(_DWORD *)(v7 + 48));
        else
          v8 = 0;
        v9 = *(_DWORD *)(v2 + 6660);
        v10 = 0;
        v12 = v8;
        v29 = &v12;
        v31 = v2 + 7808;
        v33 = v36;
        v35 = *(_QWORD *)(v2 + 6672);
        v36[0] = *(unsigned __int16 *)(v2 + 6664);
        v37 = v40;
        v39 = *(_QWORD *)(v2 + 6688);
        v40[0] = *(unsigned __int16 *)(v2 + 6680);
        v41 = v44;
        v43 = *(_QWORD *)(v2 + 6704);
        v44[0] = *(unsigned __int16 *)(v2 + 6696);
        v45 = v48;
        v47 = *(_QWORD *)(v2 + 6720);
        v48[0] = *(unsigned __int16 *)(v2 + 6712);
        v30 = v4;
        v32 = 16LL;
        v49 = &v15;
        if ( (unsigned int)(v9 - 1) <= 0x13 )
          v10 = v9;
        v16 = *(_DWORD *)(v2 + 6792);
        v51 = &v16;
        v11 = *(_DWORD *)(v2 + 28);
        v15 = v10;
        v13 = v4 & (v11 >> 2);
        v34 = 2LL;
        v53 = &v13;
        v36[1] = 0;
        v38 = 2LL;
        v40[1] = 0;
        v42 = 2LL;
        v44[1] = 0;
        v46 = 2LL;
        v48[1] = 0;
        v50 = v3;
        v52 = v3;
        v54 = v4;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1400961B8,
                 byte_1400720A4,
                 0LL,
                 0LL,
                 0x14u,
                 (PEVENT_DATA_DESCRIPTOR)v18);
      }
    }
  }
  return result;
}
