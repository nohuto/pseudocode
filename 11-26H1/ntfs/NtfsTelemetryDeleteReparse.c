/*
 * XREFs of NtfsTelemetryDeleteReparse @ 0x1400F5978
 * Callers:
 *     NtfsRepairDeleteAttribute @ 0x140291C90 (NtfsRepairDeleteAttribute.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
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
  char v13; // [rsp+30h] [rbp-D0h] BYREF
  bool v14; // [rsp+31h] [rbp-CFh] BYREF
  char v15; // [rsp+32h] [rbp-CEh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+3Ch] [rbp-C4h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  int v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  char v24[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  int *v29; // [rsp+A0h] [rbp-60h]
  __int64 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  __int64 v32; // [rsp+B8h] [rbp-48h]
  __int64 v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+C8h] [rbp-38h]
  char *v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+D8h] [rbp-28h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  __int64 v38; // [rsp+E8h] [rbp-18h]
  _DWORD *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  __int64 v41; // [rsp+100h] [rbp+0h]
  _DWORD v42[2]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  __int64 v45; // [rsp+120h] [rbp+20h]
  _DWORD v46[2]; // [rsp+128h] [rbp+28h] BYREF
  _DWORD *v47; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h]
  _DWORD v50[2]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD *v51; // [rsp+150h] [rbp+50h]
  __int64 v52; // [rsp+158h] [rbp+58h]
  __int64 v53; // [rsp+160h] [rbp+60h]
  _DWORD v54[2]; // [rsp+168h] [rbp+68h] BYREF
  int *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  int *v57; // [rsp+180h] [rbp+80h]
  __int64 v58; // [rsp+188h] [rbp+88h]
  bool *v59; // [rsp+190h] [rbp+90h]
  __int64 v60; // [rsp+198h] [rbp+98h]
  int *v61; // [rsp+1A0h] [rbp+A0h]
  __int64 v62; // [rsp+1A8h] [rbp+A8h]
  int *v63; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h]
  int *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  char *v67; // [rsp+1D0h] [rbp+D0h]
  __int64 v68; // [rsp+1D8h] [rbp+D8h]
  int *v69; // [rsp+1E0h] [rbp+E0h]
  __int64 v70; // [rsp+1E8h] [rbp+E8h]

  result = a2;
  if ( (a2 & 0xFFFF0FFF) == 0x9000001A )
  {
    result = MEMORY[0xFFFFF78000000014];
    if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8920) > (__int64)xmmword_140099448 )
    {
      *(_QWORD *)(a1 + 8920) = MEMORY[0xFFFFF78000000014];
      if ( (unsigned int)dword_1400961B8 > 4 )
      {
        result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
        if ( result )
        {
          v6 = *(_DWORD *)(v3 + 4);
          v25 = &v23;
          v27 = v3 + 7824;
          v16 = *(_DWORD *)(v3 + 8536);
          v29 = &v16;
          v31 = v3 + 8512;
          v33 = v3 + 8528;
          v23 = 0x1000000LL;
          v26 = 8LL;
          v28 = 16LL;
          v30 = 4LL;
          v32 = 16LL;
          v34 = 8LL;
          if ( (v6 & 0xC00) != 0x800 && (v7 = *(_QWORD *)(v3 + 248)) != 0 && (v8 = *(_QWORD *)(v7 + 16)) != 0 )
            v9 = BYTE1(*(_DWORD *)(v8 + 48)) & 1;
          else
            v9 = 0;
          v10 = *(_DWORD *)(v3 + 6660);
          v11 = 0;
          v13 = v9;
          v35 = &v13;
          v37 = v3 + 7808;
          v39 = v42;
          v41 = *(_QWORD *)(v3 + 6672);
          v42[0] = *(unsigned __int16 *)(v3 + 6664);
          v43 = v46;
          v45 = *(_QWORD *)(v3 + 6688);
          v46[0] = *(unsigned __int16 *)(v3 + 6680);
          v47 = v50;
          v49 = *(_QWORD *)(v3 + 6704);
          v50[0] = *(unsigned __int16 *)(v3 + 6696);
          v51 = v54;
          v53 = *(_QWORD *)(v3 + 6720);
          v54[0] = *(unsigned __int16 *)(v3 + 6712);
          v36 = 1LL;
          v38 = 16LL;
          v55 = &v17;
          if ( (unsigned int)(v10 - 1) <= 0x13 )
            v11 = v10;
          v18 = *(_DWORD *)(v3 + 6792);
          v57 = &v18;
          v12 = (*(_DWORD *)(v3 + 28) & 4) != 0;
          v40 = 2LL;
          v14 = v12;
          v59 = &v14;
          v61 = &v19;
          v20 = *(_DWORD *)(v3 + 24);
          v63 = &v20;
          v21 = *(_DWORD *)(v3 + 8960);
          v65 = &v21;
          v67 = &v15;
          v69 = &v22;
          v42[1] = 0;
          v44 = 2LL;
          v46[1] = 0;
          v48 = 2LL;
          v50[1] = 0;
          v52 = 2LL;
          v54[1] = 0;
          v17 = v11;
          v56 = 4LL;
          v58 = 4LL;
          v60 = 1LL;
          v19 = v6;
          v62 = 4LL;
          v64 = 4LL;
          v66 = 4LL;
          v15 = v5;
          v68 = 1LL;
          v22 = v4;
          v70 = 4LL;
          return tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_1400961B8,
                   byte_140070EE0,
                   0LL,
                   0LL,
                   0x19u,
                   (PEVENT_DATA_DESCRIPTOR)v24);
        }
      }
    }
  }
  return result;
}
