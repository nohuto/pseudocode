/*
 * XREFs of NtfsTelemetryDirChangeNotifyResultFiltered @ 0x1400F5CC8
 * Callers:
 *     NtfsNotifyAccessCheck @ 0x1400E9918 (NtfsNotifyAccessCheck.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDirChangeNotifyResultFiltered(__int64 a1)
{
  char result; // al
  __int64 v2; // r9
  __int64 v3; // r10
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // al
  int v8; // edx
  int v9; // ecx
  unsigned int v10; // eax
  char v11; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+31h] [rbp-CFh] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  int v15; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  int *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  __int64 v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  char *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  _DWORD *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 v34; // [rsp+F0h] [rbp-10h]
  _DWORD v35[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  _DWORD v39[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  _DWORD v43[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  __int64 v46; // [rsp+150h] [rbp+50h]
  _DWORD v47[2]; // [rsp+158h] [rbp+58h] BYREF
  int *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  int *v50; // [rsp+170h] [rbp+70h]
  __int64 v51; // [rsp+178h] [rbp+78h]
  char *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8880) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8880) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( result )
      {
        v16 = 0x1000000LL;
        v18 = &v16;
        v19 = 8LL;
        v20 = v2 + 7824;
        v13 = *(_DWORD *)(v2 + 8536);
        v22 = &v13;
        v24 = v2 + 8512;
        v26 = v2 + 8528;
        v4 = *(_DWORD *)(v2 + 4) & 0xC00;
        v21 = 16LL;
        v23 = v3;
        v25 = 16LL;
        v27 = 8LL;
        if ( v4 != 2048 && (v5 = *(_QWORD *)(v2 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
          v7 = (v3 - 3) & BYTE1(*(_DWORD *)(v6 + 48));
        else
          v7 = 0;
        v8 = *(_DWORD *)(v2 + 6660);
        v9 = 0;
        v11 = v7;
        v28 = &v11;
        v30 = v2 + 7808;
        v32 = v35;
        v34 = *(_QWORD *)(v2 + 6672);
        v35[0] = *(unsigned __int16 *)(v2 + 6664);
        v36 = v39;
        v38 = *(_QWORD *)(v2 + 6688);
        v39[0] = *(unsigned __int16 *)(v2 + 6680);
        v40 = v43;
        v42 = *(_QWORD *)(v2 + 6704);
        v43[0] = *(unsigned __int16 *)(v2 + 6696);
        v44 = v47;
        v46 = *(_QWORD *)(v2 + 6720);
        v47[0] = *(unsigned __int16 *)(v2 + 6712);
        v29 = (unsigned int)(v3 - 3);
        v31 = 16LL;
        v48 = &v14;
        if ( (unsigned int)(v8 - 1) <= 0x13 )
          v9 = v8;
        v15 = *(_DWORD *)(v2 + 6792);
        v50 = &v15;
        v10 = *(_DWORD *)(v2 + 28);
        v14 = v9;
        v12 = (v3 - 3) & (v10 >> 2);
        v33 = 2LL;
        v52 = &v12;
        v35[1] = 0;
        v37 = 2LL;
        v39[1] = 0;
        v41 = 2LL;
        v43[1] = 0;
        v45 = 2LL;
        v47[1] = 0;
        v49 = v3;
        v51 = v3;
        v53 = (unsigned int)(v3 - 3);
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1400961B8,
                 byte_140070981,
                 0LL,
                 0LL,
                 0x14u,
                 (PEVENT_DATA_DESCRIPTOR)v17);
      }
    }
  }
  return result;
}
