/*
 * XREFs of NtfsTelemetryQueryFileLayout
 * Callers:
 *     NtfsQueryFileLayout
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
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
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  __int64 v18; // [rsp+80h] [rbp-80h]
  __int64 v19; // [rsp+88h] [rbp-78h]
  char *v20; // [rsp+90h] [rbp-70h]
  __int64 v21; // [rsp+98h] [rbp-68h]
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  __int64 *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  __int64 v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  _DWORD *v30; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 v32; // [rsp+F0h] [rbp-10h]
  _DWORD v33[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  __int64 v36; // [rsp+110h] [rbp+10h]
  _DWORD v37[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  __int64 v40; // [rsp+130h] [rbp+30h]
  _DWORD v41[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  __int64 v44; // [rsp+150h] [rbp+50h]
  _DWORD v45[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v46; // [rsp+160h] [rbp+60h]
  __int64 v47; // [rsp+168h] [rbp+68h]
  char *v48; // [rsp+170h] [rbp+70h]
  __int64 v49; // [rsp+178h] [rbp+78h]
  char *v50; // [rsp+180h] [rbp+80h]
  __int64 v51; // [rsp+188h] [rbp+88h]

  _InterlockedAdd((volatile signed __int32 *)(a1 + 8540), 1u);
  result = SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8848) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8848) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( result )
      {
        v14 = 0x1000000LL;
        v16 = &v14;
        v18 = v2 + 7824;
        HIDWORD(v12) = *(_DWORD *)(v2 + 8536);
        v20 = (char *)&v12 + 4;
        v22 = v2 + 8512;
        v24 = v2 + 8528;
        v5 = *(_DWORD *)(v2 + 4) & 0xC00;
        v17 = 8LL;
        v19 = 16LL;
        v21 = v3;
        v23 = 16LL;
        v25 = 8LL;
        if ( v5 != 2048 && (v6 = *(_QWORD *)(v2 + 248)) != 0 && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
        {
          v8 = v4 & BYTE1(*(_DWORD *)(v7 + 48));
        }
        else
        {
          v8 = 0;
        }
        v9 = *(_DWORD *)(v2 + 6660);
        v10 = 0;
        LOBYTE(v12) = v8;
        v26 = &v12;
        v28 = v2 + 7808;
        v30 = v33;
        v32 = *(_QWORD *)(v2 + 6672);
        v33[0] = *(unsigned __int16 *)(v2 + 6664);
        v34 = v37;
        v36 = *(_QWORD *)(v2 + 6688);
        v37[0] = *(unsigned __int16 *)(v2 + 6680);
        v38 = v41;
        v40 = *(_QWORD *)(v2 + 6704);
        v41[0] = *(unsigned __int16 *)(v2 + 6696);
        v42 = v45;
        v44 = *(_QWORD *)(v2 + 6720);
        v45[0] = *(unsigned __int16 *)(v2 + 6712);
        v27 = v4;
        v29 = 16LL;
        v46 = &v13;
        if ( (unsigned int)(v9 - 1) <= 0x13 )
        {
          v10 = v9;
        }
        HIDWORD(v13) = *(_DWORD *)(v2 + 6792);
        v48 = (char *)&v13 + 4;
        v11 = *(_DWORD *)(v2 + 28);
        LODWORD(v13) = v10;
        BYTE1(v12) = v4 & (v11 >> 2);
        v31 = 2LL;
        v50 = (char *)&v12 + 1;
        v33[1] = 0;
        v35 = 2LL;
        v37[1] = 0;
        v39 = 2LL;
        v41[1] = 0;
        v43 = 2LL;
        v45[1] = 0;
        v47 = v3;
        v49 = v3;
        v51 = v4;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1400961B8,
                 byte_1400720A4,
                 0LL,
                 0LL,
                 0x14u,
                 &v15,
                 v12,
                 v13,
                 v14);
      }
    }
  }
  return result;
}
