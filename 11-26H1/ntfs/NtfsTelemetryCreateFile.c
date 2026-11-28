/*
 * XREFs of NtfsTelemetryCreateFile @ 0x140200850
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryCreateFile(__int64 a1, __int64 a2, int a3)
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
  int v16; // ecx
  char v17; // [rsp+30h] [rbp-D0h] BYREF
  bool v18; // [rsp+31h] [rbp-CFh] BYREF
  bool v19; // [rsp+32h] [rbp-CEh] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  char *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  __int64 v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _DWORD *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  _DWORD v44[2]; // [rsp+F8h] [rbp-8h] BYREF
  _DWORD *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  __int64 v47; // [rsp+110h] [rbp+10h]
  _DWORD v48[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  __int64 v51; // [rsp+130h] [rbp+30h]
  _DWORD v52[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]
  __int64 v55; // [rsp+150h] [rbp+50h]
  _DWORD v56[2]; // [rsp+158h] [rbp+58h] BYREF
  int *v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]
  int *v59; // [rsp+170h] [rbp+70h]
  __int64 v60; // [rsp+178h] [rbp+78h]
  bool *v61; // [rsp+180h] [rbp+80h]
  __int64 v62; // [rsp+188h] [rbp+88h]
  bool *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  int *v65; // [rsp+1A0h] [rbp+A0h]
  __int64 v66; // [rsp+1A8h] [rbp+A8h]
  int *v67; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h]

  if ( (*(_DWORD *)(a1 + 24) & 0x400) != 0 && !IoIsSystemThread(KeGetCurrentThread()) )
  {
    if ( a2 )
    {
      v6 = *(_QWORD *)(a2 + 96);
      if ( v6 )
      {
        if ( (*(_DWORD *)(v6 + 176) & 0x10000000) == 0
          && MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8904) > qword_140099460 )
        {
          *(_QWORD *)(a1 + 8904) = MEMORY[0xFFFFF78000000014];
          if ( (unsigned int)dword_1400961B8 > 4 )
          {
            if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
            {
              v25 = 0x1000000LL;
              v27 = &v25;
              v28 = 8LL;
              v29 = a1 + 7824;
              v20 = *(_DWORD *)(a1 + 8536);
              v31 = &v20;
              v33 = a1 + 8512;
              v35 = a1 + 8528;
              v7 = *(_DWORD *)(a1 + 4) & 0xC00;
              v30 = 16LL;
              v32 = 4LL;
              v34 = 16LL;
              v36 = 8LL;
              if ( v7 != 2048 && (v8 = *(_QWORD *)(a1 + 248)) != 0 && (v9 = *(_QWORD *)(v8 + 16)) != 0 )
                v10 = BYTE1(*(_DWORD *)(v9 + 48)) & 1;
              else
                v10 = 0;
              v11 = *(_DWORD *)(a1 + 6660);
              v12 = 0;
              v17 = v10;
              v37 = &v17;
              v39 = a1 + 7808;
              v41 = v44;
              v43 = *(_QWORD *)(a1 + 6672);
              v44[0] = *(unsigned __int16 *)(a1 + 6664);
              v45 = v48;
              v47 = *(_QWORD *)(a1 + 6688);
              v48[0] = *(unsigned __int16 *)(a1 + 6680);
              v49 = v52;
              v51 = *(_QWORD *)(a1 + 6704);
              v52[0] = *(unsigned __int16 *)(a1 + 6696);
              v53 = v56;
              v55 = *(_QWORD *)(a1 + 6720);
              v56[0] = *(unsigned __int16 *)(a1 + 6712);
              v38 = 1LL;
              v40 = 16LL;
              v57 = &v21;
              if ( (unsigned int)(v11 - 1) <= 0x13 )
                v12 = v11;
              v22 = *(_DWORD *)(a1 + 6792);
              v59 = &v22;
              v13 = (*(_DWORD *)(a1 + 28) & 4) != 0;
              v21 = v12;
              v14 = *(_QWORD *)(a2 + 168) == 0LL;
              v18 = v13;
              v61 = &v18;
              v19 = !v14;
              v42 = 2LL;
              v63 = &v19;
              v15 = *(_QWORD *)(a2 + 96);
              v44[1] = 0;
              v46 = 2LL;
              v48[1] = 0;
              v50 = 2LL;
              v52[1] = 0;
              v54 = 2LL;
              v56[1] = 0;
              v58 = 4LL;
              v60 = 4LL;
              v62 = 1LL;
              v64 = 1LL;
              v16 = *(_DWORD *)(v15 + 176);
              v65 = &v23;
              v67 = &v24;
              v23 = v16;
              v66 = 4LL;
              v24 = a3;
              v68 = 4LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_1400961B8,
                byte_140071950,
                0LL,
                0LL,
                0x17u,
                (PEVENT_DATA_DESCRIPTOR)v26);
            }
          }
        }
      }
    }
  }
}
