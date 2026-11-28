/*
 * XREFs of NtfsTelemetryEA @ 0x1402232E0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  int v4; // r10d
  int v5; // eax
  __int64 v6; // rax
  __int64 v7; // rax
  char v8; // al
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  bool v14; // [rsp+31h] [rbp-CFh] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  int v17; // [rsp+3Ch] [rbp-C4h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  int *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  _DWORD *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F0h] [rbp-10h]
  _DWORD v38[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  _DWORD v42[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  __int64 v45; // [rsp+130h] [rbp+30h]
  _DWORD v46[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v47; // [rsp+140h] [rbp+40h]
  __int64 v48; // [rsp+148h] [rbp+48h]
  __int64 v49; // [rsp+150h] [rbp+50h]
  _DWORD v50[2]; // [rsp+158h] [rbp+58h] BYREF
  int *v51; // [rsp+160h] [rbp+60h]
  __int64 v52; // [rsp+168h] [rbp+68h]
  int *v53; // [rsp+170h] [rbp+70h]
  __int64 v54; // [rsp+178h] [rbp+78h]
  bool *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  int *v57; // [rsp+190h] [rbp+90h]
  __int64 v58; // [rsp+198h] [rbp+98h]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8548));
    if ( v2 - *(_QWORD *)(a1 + 8864) <= qword_140099460 )
      return v2;
    *(_QWORD *)(a1 + 8864) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8544));
    if ( v2 - *(_QWORD *)(a1 + 8856) <= qword_140099460 )
      return v2;
    *(_QWORD *)(a1 + 8856) = v2;
  }
  if ( (unsigned int)dword_1400961B8 > 4 )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v19 = 0x1000000LL;
      v21 = &v19;
      v22 = 8LL;
      v23 = v3 + 7824;
      v15 = *(_DWORD *)(v3 + 8536);
      v25 = &v15;
      v27 = v3 + 8512;
      v29 = v3 + 8528;
      v5 = *(_DWORD *)(v3 + 4) & 0xC00;
      v24 = 16LL;
      v26 = 4LL;
      v28 = 16LL;
      v30 = 8LL;
      if ( v5 != 2048 && (v6 = *(_QWORD *)(v3 + 248)) != 0 && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
        v8 = BYTE1(*(_DWORD *)(v7 + 48)) & 1;
      else
        v8 = 0;
      v9 = *(_DWORD *)(v3 + 6660);
      v10 = 0;
      v13 = v8;
      v31 = &v13;
      v33 = v3 + 7808;
      v35 = v38;
      v37 = *(_QWORD *)(v3 + 6672);
      v38[0] = *(unsigned __int16 *)(v3 + 6664);
      v39 = v42;
      v41 = *(_QWORD *)(v3 + 6688);
      v42[0] = *(unsigned __int16 *)(v3 + 6680);
      v43 = v46;
      v45 = *(_QWORD *)(v3 + 6704);
      v46[0] = *(unsigned __int16 *)(v3 + 6696);
      v47 = v50;
      v49 = *(_QWORD *)(v3 + 6720);
      v50[0] = *(unsigned __int16 *)(v3 + 6712);
      v32 = 1LL;
      v34 = 16LL;
      v51 = &v16;
      if ( (unsigned int)(v9 - 1) <= 0x13 )
        v10 = v9;
      v17 = *(_DWORD *)(v3 + 6792);
      v53 = &v17;
      v11 = *(_DWORD *)(v3 + 28);
      v16 = v10;
      v14 = (v11 & 4) != 0;
      v36 = 2LL;
      v55 = &v14;
      v57 = &v18;
      v38[1] = 0;
      v40 = 2LL;
      v42[1] = 0;
      v44 = 2LL;
      v46[1] = 0;
      v48 = 2LL;
      v50[1] = 0;
      v52 = 4LL;
      v54 = 4LL;
      v56 = 1LL;
      v18 = v4;
      v58 = 4LL;
      LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_1400961B8,
                     byte_140071EF2,
                     0LL,
                     0LL,
                     0x15u,
                     (PEVENT_DATA_DESCRIPTOR)v20);
    }
  }
  return v2;
}
