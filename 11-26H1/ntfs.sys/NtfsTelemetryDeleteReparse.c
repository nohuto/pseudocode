/*
 * XREFs of NtfsTelemetryDeleteReparse
 * Callers:
 *     NtfsDeleteReparsePoint
 *     NtfsRepairDeleteAttribute
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryDeleteReparse(__int64 a1, int a2)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  char v5; // r11
  int v6; // r8d
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // al
  int v10; // edx
  int v11; // ecx
  bool v12; // al
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  char *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  __int64 v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  _DWORD *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  __int64 v35; // [rsp+100h] [rbp+0h]
  _DWORD v36[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v37; // [rsp+110h] [rbp+10h]
  __int64 v38; // [rsp+118h] [rbp+18h]
  __int64 v39; // [rsp+120h] [rbp+20h]
  _DWORD v40[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v41; // [rsp+130h] [rbp+30h]
  __int64 v42; // [rsp+138h] [rbp+38h]
  __int64 v43; // [rsp+140h] [rbp+40h]
  _DWORD v44[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v45; // [rsp+150h] [rbp+50h]
  __int64 v46; // [rsp+158h] [rbp+58h]
  __int64 v47; // [rsp+160h] [rbp+60h]
  _DWORD v48[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  char *v51; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h]
  char *v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+198h] [rbp+98h]
  __int64 *v55; // [rsp+1A0h] [rbp+A0h]
  __int64 v56; // [rsp+1A8h] [rbp+A8h]
  char *v57; // [rsp+1B0h] [rbp+B0h]
  __int64 v58; // [rsp+1B8h] [rbp+B8h]
  __int64 *v59; // [rsp+1C0h] [rbp+C0h]
  __int64 v60; // [rsp+1C8h] [rbp+C8h]
  char *v61; // [rsp+1D0h] [rbp+D0h]
  __int64 v62; // [rsp+1D8h] [rbp+D8h]
  char *v63; // [rsp+1E0h] [rbp+E0h]
  __int64 v64; // [rsp+1E8h] [rbp+E8h]

  result = a2;
  if ( (a2 & 0xFFFF0FFF) == 0x9000001A )
  {
    result = SharedUserData.SystemTime.LowPart;
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8920) > (__int64)xmmword_140099448 )
    {
      *(_QWORD *)(a1 + 8920) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      if ( (unsigned int)dword_1400961B8 > 4 )
      {
        result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
        if ( result )
        {
          v6 = *(_DWORD *)(v3 + 4);
          v19 = &v17;
          v21 = v3 + 7824;
          HIDWORD(v13) = *(_DWORD *)(v3 + 8536);
          v23 = (char *)&v13 + 4;
          v25 = v3 + 8512;
          v27 = v3 + 8528;
          v17 = 0x1000000LL;
          v20 = 8LL;
          v22 = 16LL;
          v24 = 4LL;
          v26 = 16LL;
          v28 = 8LL;
          if ( (v6 & 0xC00) != 0x800 && (v7 = *(_QWORD *)(v3 + 248)) != 0 && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
          {
            v9 = BYTE1(*(_DWORD *)(v8 + 48)) & 1;
          }
          else
          {
            v9 = 0;
          }
          v10 = *(_DWORD *)(v3 + 6660);
          v11 = 0;
          LOBYTE(v13) = v9;
          v29 = &v13;
          v31 = v3 + 7808;
          v33 = v36;
          v35 = *(_QWORD *)(v3 + 6672);
          v36[0] = *(unsigned __int16 *)(v3 + 6664);
          v37 = v40;
          v39 = *(_QWORD *)(v3 + 6688);
          v40[0] = *(unsigned __int16 *)(v3 + 6680);
          v41 = v44;
          v43 = *(_QWORD *)(v3 + 6704);
          v44[0] = *(unsigned __int16 *)(v3 + 6696);
          v45 = v48;
          v47 = *(_QWORD *)(v3 + 6720);
          v48[0] = *(unsigned __int16 *)(v3 + 6712);
          v30 = 1LL;
          v32 = 16LL;
          v49 = &v14;
          if ( (unsigned int)(v10 - 1) <= 0x13 )
          {
            v11 = v10;
          }
          HIDWORD(v14) = *(_DWORD *)(v3 + 6792);
          v51 = (char *)&v14 + 4;
          v12 = (*(_DWORD *)(v3 + 28) & 4) != 0;
          v34 = 2LL;
          BYTE1(v13) = v12;
          v53 = (char *)&v13 + 1;
          v55 = &v15;
          HIDWORD(v15) = *(_DWORD *)(v3 + 24);
          v57 = (char *)&v15 + 4;
          LODWORD(v16) = *(_DWORD *)(v3 + 8960);
          v59 = &v16;
          v61 = (char *)&v13 + 2;
          v63 = (char *)&v16 + 4;
          v36[1] = 0;
          v38 = 2LL;
          v40[1] = 0;
          v42 = 2LL;
          v44[1] = 0;
          v46 = 2LL;
          v48[1] = 0;
          LODWORD(v14) = v11;
          v50 = 4LL;
          v52 = 4LL;
          v54 = 1LL;
          LODWORD(v15) = v6;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 4LL;
          BYTE2(v13) = v5;
          v62 = 1LL;
          HIDWORD(v16) = v4;
          v64 = 4LL;
          return tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_1400961B8,
                   byte_140070EE0,
                   0LL,
                   0LL,
                   0x19u,
                   &v18,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17);
        }
      }
    }
  }
  return result;
}
