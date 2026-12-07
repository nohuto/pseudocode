/*
 * XREFs of NtfsTelemetryEA
 * Callers:
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  char result; // al
  __int64 v3; // r9
  int v4; // r10d
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // al
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  char *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  __int64 v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  __int64 *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  __int64 v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  _DWORD *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  __int64 v33; // [rsp+F0h] [rbp-10h]
  _DWORD v34[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]
  __int64 v37; // [rsp+110h] [rbp+10h]
  _DWORD v38[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v39; // [rsp+120h] [rbp+20h]
  __int64 v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+130h] [rbp+30h]
  _DWORD v42[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v43; // [rsp+140h] [rbp+40h]
  __int64 v44; // [rsp+148h] [rbp+48h]
  __int64 v45; // [rsp+150h] [rbp+50h]
  _DWORD v46[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v47; // [rsp+160h] [rbp+60h]
  __int64 v48; // [rsp+168h] [rbp+68h]
  char *v49; // [rsp+170h] [rbp+70h]
  __int64 v50; // [rsp+178h] [rbp+78h]
  char *v51; // [rsp+180h] [rbp+80h]
  __int64 v52; // [rsp+188h] [rbp+88h]
  __int64 *v53; // [rsp+190h] [rbp+90h]
  __int64 v54; // [rsp+198h] [rbp+98h]

  result = SharedUserData.SystemTime.LowPart;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8548));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8864) <= qword_140099460 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8864) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8544));
    if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8856) <= qword_140099460 )
    {
      return result;
    }
    *(_QWORD *)(a1 + 8856) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  if ( (unsigned int)dword_1400961B8 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v15 = 0x1000000LL;
      v17 = &v15;
      v18 = 8LL;
      v19 = v3 + 7824;
      HIDWORD(v12) = *(_DWORD *)(v3 + 8536);
      v21 = (char *)&v12 + 4;
      v23 = v3 + 8512;
      v25 = v3 + 8528;
      v5 = *(_DWORD *)(v3 + 4) & 0xC00;
      v20 = 16LL;
      v22 = 4LL;
      v24 = 16LL;
      v26 = 8LL;
      if ( v5 != 2048 && (v6 = *(_QWORD *)(v3 + 248)) != 0 && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
      {
        v8 = BYTE1(*(_DWORD *)(v7 + 48)) & 1;
      }
      else
      {
        v8 = 0;
      }
      v9 = *(_DWORD *)(v3 + 6660);
      v10 = 0;
      LOBYTE(v12) = v8;
      v27 = &v12;
      v29 = v3 + 7808;
      v31 = v34;
      v33 = *(_QWORD *)(v3 + 6672);
      v34[0] = *(unsigned __int16 *)(v3 + 6664);
      v35 = v38;
      v37 = *(_QWORD *)(v3 + 6688);
      v38[0] = *(unsigned __int16 *)(v3 + 6680);
      v39 = v42;
      v41 = *(_QWORD *)(v3 + 6704);
      v42[0] = *(unsigned __int16 *)(v3 + 6696);
      v43 = v46;
      v45 = *(_QWORD *)(v3 + 6720);
      v46[0] = *(unsigned __int16 *)(v3 + 6712);
      v28 = 1LL;
      v30 = 16LL;
      v47 = &v13;
      if ( (unsigned int)(v9 - 1) <= 0x13 )
      {
        v10 = v9;
      }
      HIDWORD(v13) = *(_DWORD *)(v3 + 6792);
      v49 = (char *)&v13 + 4;
      v11 = *(_DWORD *)(v3 + 28);
      LODWORD(v13) = v10;
      BYTE1(v12) = (v11 & 4) != 0;
      v32 = 2LL;
      v51 = (char *)&v12 + 1;
      v53 = &v14;
      v34[1] = 0;
      v36 = 2LL;
      v38[1] = 0;
      v40 = 2LL;
      v42[1] = 0;
      v44 = 2LL;
      v46[1] = 0;
      v48 = 4LL;
      v50 = 4LL;
      v52 = 1LL;
      LODWORD(v14) = v4;
      v54 = 4LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1400961B8,
               byte_140071EF2,
               0LL,
               0LL,
               0x15u,
               &v16,
               v12,
               v13,
               v14,
               v15);
    }
  }
  return result;
}
