/*
 * XREFs of NtfsTelemetryCreateFile
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // al
  int v11; // edx
  int v12; // ecx
  bool v13; // al
  bool v14; // zf
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-90h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  __int64 v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  char *v26; // [rsp+90h] [rbp-70h]
  __int64 v27; // [rsp+98h] [rbp-68h]
  __int64 v28; // [rsp+A0h] [rbp-60h]
  __int64 v29; // [rsp+A8h] [rbp-58h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  _DWORD *v36; // [rsp+E0h] [rbp-20h]
  __int64 v37; // [rsp+E8h] [rbp-18h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  _DWORD v39[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v40; // [rsp+100h] [rbp+0h]
  __int64 v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+110h] [rbp+10h]
  _DWORD v43[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v44; // [rsp+120h] [rbp+20h]
  __int64 v45; // [rsp+128h] [rbp+28h]
  __int64 v46; // [rsp+130h] [rbp+30h]
  _DWORD v47[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v48; // [rsp+140h] [rbp+40h]
  __int64 v49; // [rsp+148h] [rbp+48h]
  __int64 v50; // [rsp+150h] [rbp+50h]
  _DWORD v51[2]; // [rsp+158h] [rbp+58h] BYREF
  __int64 *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  char *v54; // [rsp+170h] [rbp+70h]
  __int64 v55; // [rsp+178h] [rbp+78h]
  char *v56; // [rsp+180h] [rbp+80h]
  __int64 v57; // [rsp+188h] [rbp+88h]
  char *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  __int64 *v60; // [rsp+1A0h] [rbp+A0h]
  __int64 v61; // [rsp+1A8h] [rbp+A8h]
  char *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]

  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 && !IoIsSystemThread(KeGetCurrentThread()) )
  {
    if ( a2 )
    {
      v6 = *(_QWORD *)(a2 + 96);
      if ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 176) & 0x10000000) == 0
          && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8904) > qword_140099460 )
        {
          *(_QWORD *)(a1 + 8904) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          if ( (unsigned int)dword_1400961B8 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
            {
              v20 = 0x1000000LL;
              v22 = &v20;
              v23 = 8LL;
              v24 = a1 + 7824;
              HIDWORD(v17) = *(_DWORD *)(a1 + 8536);
              v26 = (char *)&v17 + 4;
              v28 = a1 + 8512;
              v30 = a1 + 8528;
              v7 = *(_DWORD *)(a1 + 4) & 0xC00;
              v25 = 16LL;
              v27 = 4LL;
              v29 = 16LL;
              v31 = 8LL;
              if ( v7 != 2048 && (v8 = *(_QWORD *)(a1 + 248)) != 0 && (v9 = *(_QWORD *)(v8 + 16)) != 0 )
              {
                v10 = BYTE1(*(_DWORD *)(v9 + 48)) & 1;
              }
              else
              {
                v10 = 0;
              }
              v11 = *(_DWORD *)(a1 + 6660);
              v12 = 0;
              LOBYTE(v17) = v10;
              v32 = &v17;
              v34 = a1 + 7808;
              v36 = v39;
              v38 = *(_QWORD *)(a1 + 6672);
              v39[0] = *(unsigned __int16 *)(a1 + 6664);
              v40 = v43;
              v42 = *(_QWORD *)(a1 + 6688);
              v43[0] = *(unsigned __int16 *)(a1 + 6680);
              v44 = v47;
              v46 = *(_QWORD *)(a1 + 6704);
              v47[0] = *(unsigned __int16 *)(a1 + 6696);
              v48 = v51;
              v50 = *(_QWORD *)(a1 + 6720);
              v51[0] = *(unsigned __int16 *)(a1 + 6712);
              v33 = 1LL;
              v35 = 16LL;
              v52 = &v18;
              if ( (unsigned int)(v11 - 1) <= 0x13 )
              {
                v12 = v11;
              }
              HIDWORD(v18) = *(_DWORD *)(a1 + 6792);
              v54 = (char *)&v18 + 4;
              v13 = (*(_DWORD *)(a1 + 28) & 4) != 0;
              LODWORD(v18) = v12;
              v14 = *(_QWORD *)(a2 + 168) == 0LL;
              BYTE1(v17) = v13;
              v56 = (char *)&v17 + 1;
              BYTE2(v17) = !v14;
              v37 = 2LL;
              v58 = (char *)&v17 + 2;
              v15 = *(_QWORD *)(a2 + 96);
              v39[1] = 0;
              v41 = 2LL;
              v43[1] = 0;
              v45 = 2LL;
              v47[1] = 0;
              v49 = 2LL;
              v51[1] = 0;
              v53 = 4LL;
              v55 = 4LL;
              v57 = 1LL;
              v59 = 1LL;
              v16 = *(_DWORD *)(v15 + 176);
              v60 = &v19;
              v62 = (char *)&v19 + 4;
              v61 = 4LL;
              v63 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_1400961B8,
                byte_140071950,
                0LL,
                0LL,
                0x17u,
                &v21,
                v17,
                v18,
                __PAIR64__(a3, v16),
                v20);
            }
          }
        }
      }
    }
  }
}
