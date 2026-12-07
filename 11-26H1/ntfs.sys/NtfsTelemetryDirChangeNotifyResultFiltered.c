/*
 * XREFs of NtfsTelemetryDirChangeNotifyResultFiltered
 * Callers:
 *     NtfsNotifyAccessCheck
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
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
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v15; // [rsp+70h] [rbp-90h]
  __int64 v16; // [rsp+78h] [rbp-88h]
  __int64 v17; // [rsp+80h] [rbp-80h]
  __int64 v18; // [rsp+88h] [rbp-78h]
  char *v19; // [rsp+90h] [rbp-70h]
  __int64 v20; // [rsp+98h] [rbp-68h]
  __int64 v21; // [rsp+A0h] [rbp-60h]
  __int64 v22; // [rsp+A8h] [rbp-58h]
  __int64 v23; // [rsp+B0h] [rbp-50h]
  __int64 v24; // [rsp+B8h] [rbp-48h]
  __int64 *v25; // [rsp+C0h] [rbp-40h]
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
  __int64 *v45; // [rsp+160h] [rbp+60h]
  __int64 v46; // [rsp+168h] [rbp+68h]
  char *v47; // [rsp+170h] [rbp+70h]
  __int64 v48; // [rsp+178h] [rbp+78h]
  char *v49; // [rsp+180h] [rbp+80h]
  __int64 v50; // [rsp+188h] [rbp+88h]

  result = SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8880) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8880) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (unsigned int)dword_1400961B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( result )
      {
        v13 = 0x1000000LL;
        v15 = &v13;
        v16 = 8LL;
        v17 = v2 + 7824;
        HIDWORD(v11) = *(_DWORD *)(v2 + 8536);
        v19 = (char *)&v11 + 4;
        v21 = v2 + 8512;
        v23 = v2 + 8528;
        v4 = *(_DWORD *)(v2 + 4) & 0xC00;
        v18 = 16LL;
        v20 = v3;
        v22 = 16LL;
        v24 = 8LL;
        if ( v4 != 2048 && (v5 = *(_QWORD *)(v2 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
        {
          v7 = (v3 - 3) & BYTE1(*(_DWORD *)(v6 + 48));
        }
        else
        {
          v7 = 0;
        }
        v8 = *(_DWORD *)(v2 + 6660);
        v9 = 0;
        LOBYTE(v11) = v7;
        v25 = &v11;
        v27 = v2 + 7808;
        v29 = v32;
        v31 = *(_QWORD *)(v2 + 6672);
        v32[0] = *(unsigned __int16 *)(v2 + 6664);
        v33 = v36;
        v35 = *(_QWORD *)(v2 + 6688);
        v36[0] = *(unsigned __int16 *)(v2 + 6680);
        v37 = v40;
        v39 = *(_QWORD *)(v2 + 6704);
        v40[0] = *(unsigned __int16 *)(v2 + 6696);
        v41 = v44;
        v43 = *(_QWORD *)(v2 + 6720);
        v44[0] = *(unsigned __int16 *)(v2 + 6712);
        v26 = (unsigned int)(v3 - 3);
        v28 = 16LL;
        v45 = &v12;
        if ( (unsigned int)(v8 - 1) <= 0x13 )
        {
          v9 = v8;
        }
        HIDWORD(v12) = *(_DWORD *)(v2 + 6792);
        v47 = (char *)&v12 + 4;
        v10 = *(_DWORD *)(v2 + 28);
        LODWORD(v12) = v9;
        BYTE1(v11) = (v3 - 3) & (v10 >> 2);
        v30 = 2LL;
        v49 = (char *)&v11 + 1;
        v32[1] = 0;
        v34 = 2LL;
        v36[1] = 0;
        v38 = 2LL;
        v40[1] = 0;
        v42 = 2LL;
        v44[1] = 0;
        v46 = v3;
        v48 = v3;
        v50 = (unsigned int)(v3 - 3);
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1400961B8,
                 byte_140070981,
                 0LL,
                 0LL,
                 0x14u,
                 &v14,
                 v11,
                 v12,
                 v13);
      }
    }
  }
  return result;
}
