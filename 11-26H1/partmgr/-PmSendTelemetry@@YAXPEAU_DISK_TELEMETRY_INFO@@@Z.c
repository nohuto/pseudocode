/*
 * XREFs of ?PmSendTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140025F7C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByRef@$0BA@@@U1@U3@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U5@U5@U5@U5@U5@U3@U1@U4@U4@U4@U4@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@U6@U6@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByRef@$0BA@@@353AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@77777536666443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@3433888888@Z @ 0x140001008 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_tlgWrapperBy.c)
 *     McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer @ 0x140002FD8 (McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByRef@$0BA@@@U1@U3@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U5@U5@U5@U5@U5@U3@U1@U4@U4@U4@U4@U2@U2@U1@U1@U1@U1@U_tlgWrapperBinary@@U1@U1@U1@U1@U2@U2@U2@U1@U1@U1@U2@U2@U2@U3@U3@U1@U1@U1@U1@U1@U2@U3@U1@U1@U1@U?$_tlgWrapSz@G@@U1@U2@U1@U1@U6@U6@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapperByVal@$00@@3333AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByRef@$0BA@@@353AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@77777536666443333AEBU_tlgWrapperBinary@@3333444333444553333345333AEBU?$_tlgWrapSz@G@@343388@Z @ 0x14000537C (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U-$_ea_14000537C.c)
 *     _tlgKeywordOn @ 0x140006274 (_tlgKeywordOn.c)
 *     McTemplateK0qqQR1_EtwWriteTransfer @ 0x14000ECD0 (McTemplateK0qqQR1_EtwWriteTransfer.c)
 */

void __fastcall PmSendTelemetry(struct _DISK_TELEMETRY_INFO *a1, __int64 a2)
{
  __int64 v2; // r8
  struct _DISK_TELEMETRY_INFO *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r9
  char v8; // r8
  char v9; // si
  char v10; // r9
  char v11; // r10
  char v12; // r11
  char v13; // bl
  char v14; // di
  __int64 v15; // rcx
  char v16; // [rsp+190h] [rbp-1B0h]
  __int64 v17; // [rsp+1E0h] [rbp-160h]
  int v18; // [rsp+1E8h] [rbp-158h]
  int v19; // [rsp+1F0h] [rbp-150h]
  char v20; // [rsp+2C0h] [rbp-80h] BYREF
  char v21; // [rsp+2C1h] [rbp-7Fh] BYREF
  char v22; // [rsp+2C2h] [rbp-7Eh] BYREF
  char v23; // [rsp+2C3h] [rbp-7Dh] BYREF
  char v24; // [rsp+2C4h] [rbp-7Ch] BYREF
  char v25; // [rsp+2C5h] [rbp-7Bh] BYREF
  char v26; // [rsp+2C6h] [rbp-7Ah] BYREF
  char v27; // [rsp+2C7h] [rbp-79h] BYREF
  int v28; // [rsp+2C8h] [rbp-78h] BYREF
  int v29; // [rsp+2CCh] [rbp-74h] BYREF
  int v30; // [rsp+2D0h] [rbp-70h] BYREF
  int v31; // [rsp+2D4h] [rbp-6Ch] BYREF
  int v32; // [rsp+2D8h] [rbp-68h] BYREF
  int v33; // [rsp+2DCh] [rbp-64h] BYREF
  int v34; // [rsp+2E0h] [rbp-60h] BYREF
  int v35; // [rsp+2E4h] [rbp-5Ch] BYREF
  int v36; // [rsp+2E8h] [rbp-58h] BYREF
  int v37; // [rsp+2ECh] [rbp-54h] BYREF
  int v38; // [rsp+2F0h] [rbp-50h] BYREF
  int v39; // [rsp+2F4h] [rbp-4Ch] BYREF
  int v40; // [rsp+2F8h] [rbp-48h] BYREF
  int v41; // [rsp+2FCh] [rbp-44h] BYREF
  int v42; // [rsp+300h] [rbp-40h] BYREF
  int v43; // [rsp+304h] [rbp-3Ch] BYREF
  int v44; // [rsp+308h] [rbp-38h] BYREF
  int v45; // [rsp+30Ch] [rbp-34h] BYREF
  int v46; // [rsp+310h] [rbp-30h] BYREF
  int v47; // [rsp+314h] [rbp-2Ch] BYREF
  int v48; // [rsp+318h] [rbp-28h] BYREF
  int v49; // [rsp+31Ch] [rbp-24h] BYREF
  int v50; // [rsp+320h] [rbp-20h] BYREF
  int v51; // [rsp+324h] [rbp-1Ch] BYREF
  int v52; // [rsp+328h] [rbp-18h] BYREF
  int v53; // [rsp+32Ch] [rbp-14h] BYREF
  int v54; // [rsp+330h] [rbp-10h] BYREF
  int v55; // [rsp+334h] [rbp-Ch] BYREF
  int v56; // [rsp+338h] [rbp-8h] BYREF
  int v57; // [rsp+33Ch] [rbp-4h] BYREF
  int v58; // [rsp+340h] [rbp+0h] BYREF
  int v59; // [rsp+344h] [rbp+4h] BYREF
  int v60; // [rsp+348h] [rbp+8h] BYREF
  __int64 v61; // [rsp+350h] [rbp+10h] BYREF
  const wchar_t **v62; // [rsp+358h] [rbp+18h] BYREF
  __int64 v63; // [rsp+360h] [rbp+20h] BYREF
  __int64 v64; // [rsp+368h] [rbp+28h] BYREF
  __int64 v65; // [rsp+370h] [rbp+30h] BYREF
  __int64 v66; // [rsp+378h] [rbp+38h] BYREF
  __int64 v67; // [rsp+380h] [rbp+40h] BYREF
  __int64 v68; // [rsp+388h] [rbp+48h] BYREF
  __int64 v69; // [rsp+390h] [rbp+50h] BYREF
  unsigned __int16 *v70; // [rsp+398h] [rbp+58h] BYREF
  unsigned __int16 *v71; // [rsp+3A0h] [rbp+60h] BYREF
  unsigned __int16 *v72; // [rsp+3A8h] [rbp+68h] BYREF
  unsigned __int16 *v73; // [rsp+3B0h] [rbp+70h] BYREF
  unsigned __int16 *v74; // [rsp+3B8h] [rbp+78h] BYREF
  unsigned __int16 *v75; // [rsp+3C0h] [rbp+80h] BYREF
  unsigned __int16 *v76; // [rsp+3C8h] [rbp+88h] BYREF
  unsigned __int16 *v77; // [rsp+3D0h] [rbp+90h] BYREF
  unsigned __int16 *v78; // [rsp+3D8h] [rbp+98h] BYREF
  unsigned __int16 *v79; // [rsp+3E0h] [rbp+A0h] BYREF
  __int64 v80; // [rsp+3E8h] [rbp+A8h]
  __int16 v81; // [rsp+3F0h] [rbp+B0h]
  __int64 v82; // [rsp+3F8h] [rbp+B8h]
  __int16 v83; // [rsp+400h] [rbp+C0h]
  __int64 v84; // [rsp+408h] [rbp+C8h] BYREF
  __int16 v85; // [rsp+410h] [rbp+D0h]
  __int64 v86; // [rsp+418h] [rbp+D8h]
  __int16 v87; // [rsp+420h] [rbp+E0h]
  __int64 v88; // [rsp+428h] [rbp+E8h]
  __int16 v89; // [rsp+430h] [rbp+F0h]
  __int64 v90; // [rsp+438h] [rbp+F8h]
  __int16 v91; // [rsp+440h] [rbp+100h]
  __int64 v92; // [rsp+448h] [rbp+108h] BYREF
  __int16 v93; // [rsp+450h] [rbp+110h]
  int v95; // [rsp+4C0h] [rbp+180h] BYREF
  __int64 v96; // [rsp+4C8h] [rbp+188h] BYREF

  v2 = *((unsigned int *)a1 + 102);
  v3 = a1;
  if ( (_DWORD)v2 )
  {
    if ( (_DWORD)v2 == 1 && (unsigned int)dword_140018088 > 5 && tlgKeywordOn() )
    {
      v80 = *((_QWORD *)v3 + 54);
      v81 = *((_WORD *)v3 + 220);
      v82 = *((_QWORD *)v3 + 53);
      v83 = *((_WORD *)v3 + 208);
      v28 = *((_DWORD *)v3 + 103);
      v30 = *((_DWORD *)v3 + 100);
      v66 = *((_QWORD *)v3 + 49);
      v31 = *((_DWORD *)v3 + 96);
      v32 = *((_DWORD *)v3 + 95);
      v33 = *((_DWORD *)v3 + 94);
      v67 = *((_QWORD *)v3 + 46);
      LOBYTE(v95) = *((_BYTE *)v3 + 364);
      v34 = *((_DWORD *)v3 + 90);
      v35 = *((_DWORD *)v3 + 89);
      v36 = *((_DWORD *)v3 + 88);
      v37 = *((_DWORD *)v3 + 87);
      v38 = *((_DWORD *)v3 + 86);
      v68 = *((_QWORD *)v3 + 42);
      v69 = *((_QWORD *)v3 + 41);
      LOBYTE(v96) = *((_BYTE *)v3 + 326);
      v20 = *((_BYTE *)v3 + 325);
      v21 = *((_BYTE *)v3 + 324);
      v39 = *((_DWORD *)v3 + 80);
      v40 = *((_DWORD *)v3 + 79);
      v41 = *((_DWORD *)v3 + 78);
      v22 = *((_BYTE *)v3 + 310);
      v23 = *((_BYTE *)v3 + 309);
      v24 = *((_BYTE *)v3 + 308);
      v42 = *((_DWORD *)v3 + 76);
      v43 = *((_DWORD *)v3 + 75);
      v44 = *((_DWORD *)v3 + 74);
      v45 = *((_DWORD *)v3 + 73);
      v84 = *((_QWORD *)v3 + 35);
      v85 = *((_WORD *)v3 + 144);
      v46 = *((_DWORD *)v3 + 69);
      v47 = *((_DWORD *)v3 + 68);
      v48 = *((_DWORD *)v3 + 67);
      v49 = *((_DWORD *)v3 + 66);
      v25 = *((_BYTE *)v3 + 261);
      v29 = v2;
      v26 = *((_BYTE *)v3 + 260);
      v70 = (unsigned __int16 *)((char *)v3 + 244);
      v71 = (unsigned __int16 *)((char *)v3 + 228);
      v72 = (unsigned __int16 *)((char *)v3 + 212);
      v73 = (unsigned __int16 *)((char *)v3 + 196);
      v50 = *((_DWORD *)v3 + 48);
      v74 = (unsigned __int16 *)*((_QWORD *)v3 + 23);
      v79 = (unsigned __int16 *)*((_QWORD *)v3 + 17);
      v75 = (unsigned __int16 *)*((_QWORD *)v3 + 16);
      v76 = (unsigned __int16 *)*((_QWORD *)v3 + 14);
      v77 = (unsigned __int16 *)*((_QWORD *)v3 + 13);
      v78 = (unsigned __int16 *)*((_QWORD *)v3 + 12);
      v62 = (const wchar_t **)*((_QWORD *)v3 + 11);
      v51 = *((_DWORD *)v3 + 20);
      v63 = *((_QWORD *)v3 + 9);
      v52 = *((_DWORD *)v3 + 16);
      v64 = (__int64)v3 + 48;
      v61 = *((_QWORD *)v3 + 5);
      v65 = *((_QWORD *)v3 + 4);
      v53 = *((_DWORD *)v3 + 7);
      v54 = *((_DWORD *)v3 + 6);
      v55 = *((_DWORD *)v3 + 5);
      v56 = *((_DWORD *)v3 + 4);
      v27 = *((_BYTE *)v3 + 12);
      v57 = *((_DWORD *)v3 + 2);
      v58 = *((_DWORD *)v3 + 1);
      v59 = *(_DWORD *)v3;
      v60 = 7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary>(
        v4,
        (__int64)&unk_140015AFA,
        v2,
        v5,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58,
        (__int64)&v57,
        (__int64)&v27,
        (__int64)&v56,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53,
        (__int64)&v65,
        (__int64)&v61,
        &v64,
        (__int64)&v52,
        (__int64)&v63,
        (__int64)&v51,
        (unsigned __int16 **)&v62,
        &v78,
        &v77,
        &v76,
        &v75,
        &v79,
        (__int64)&v74,
        (__int64)&v50,
        (__int64 *)&v73,
        (__int64 *)&v72,
        (__int64 *)&v71,
        (__int64 *)&v70,
        (__int64)&v26,
        (__int64)&v25,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        &v84,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v24,
        (__int64)&v23,
        (__int64)&v22,
        (__int64)&v41,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v96,
        (__int64)&v69,
        (__int64)&v68,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v95,
        (__int64)&v67,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31);
    }
  }
  else if ( (unsigned int)dword_140018088 > 5 && tlgKeywordOn() )
  {
    v84 = *((_QWORD *)v3 + 59);
    v85 = *((_WORD *)v3 + 246);
    v82 = *((_QWORD *)v3 + 58);
    v83 = *((_WORD *)v3 + 244);
    v80 = *((_QWORD *)v3 + 57);
    v81 = *((_WORD *)v3 + 242);
    v86 = *((_QWORD *)v3 + 56);
    v87 = *((_WORD *)v3 + 240);
    v88 = *((_QWORD *)v3 + 54);
    v89 = *((_WORD *)v3 + 220);
    v90 = *((_QWORD *)v3 + 53);
    v91 = *((_WORD *)v3 + 208);
    v60 = *((_DWORD *)v3 + 103);
    v58 = *((_DWORD *)v3 + 100);
    v65 = *((_QWORD *)v3 + 49);
    v57 = *((_DWORD *)v3 + 96);
    v56 = *((_DWORD *)v3 + 95);
    v55 = *((_DWORD *)v3 + 94);
    v61 = *((_QWORD *)v3 + 46);
    LOBYTE(v95) = *((_BYTE *)v3 + 364);
    v54 = *((_DWORD *)v3 + 90);
    v53 = *((_DWORD *)v3 + 89);
    v52 = *((_DWORD *)v3 + 88);
    v51 = *((_DWORD *)v3 + 87);
    v50 = *((_DWORD *)v3 + 86);
    v64 = *((_QWORD *)v3 + 42);
    v63 = *((_QWORD *)v3 + 41);
    LOBYTE(v96) = *((_BYTE *)v3 + 326);
    v27 = *((_BYTE *)v3 + 325);
    v26 = *((_BYTE *)v3 + 324);
    v49 = *((_DWORD *)v3 + 80);
    v48 = *((_DWORD *)v3 + 79);
    v47 = *((_DWORD *)v3 + 78);
    v25 = *((_BYTE *)v3 + 310);
    v24 = *((_BYTE *)v3 + 309);
    v23 = *((_BYTE *)v3 + 308);
    v46 = *((_DWORD *)v3 + 76);
    v45 = *((_DWORD *)v3 + 75);
    v44 = *((_DWORD *)v3 + 74);
    v59 = v2;
    v43 = *((_DWORD *)v3 + 73);
    v92 = *((_QWORD *)v3 + 35);
    v93 = *((_WORD *)v3 + 144);
    v42 = *((_DWORD *)v3 + 69);
    v41 = *((_DWORD *)v3 + 68);
    v40 = *((_DWORD *)v3 + 67);
    v39 = *((_DWORD *)v3 + 66);
    v22 = *((_BYTE *)v3 + 261);
    v21 = *((_BYTE *)v3 + 260);
    v62 = (const wchar_t **)((char *)v3 + 244);
    v78 = (unsigned __int16 *)((char *)v3 + 228);
    v77 = (unsigned __int16 *)((char *)v3 + 212);
    v76 = (unsigned __int16 *)((char *)v3 + 196);
    v38 = *((_DWORD *)v3 + 48);
    v75 = (unsigned __int16 *)*((_QWORD *)v3 + 23);
    v79 = (unsigned __int16 *)*((_QWORD *)v3 + 17);
    v74 = (unsigned __int16 *)*((_QWORD *)v3 + 16);
    v73 = (unsigned __int16 *)*((_QWORD *)v3 + 14);
    v72 = (unsigned __int16 *)*((_QWORD *)v3 + 13);
    v71 = (unsigned __int16 *)*((_QWORD *)v3 + 12);
    v70 = (unsigned __int16 *)*((_QWORD *)v3 + 11);
    v37 = *((_DWORD *)v3 + 20);
    v69 = *((_QWORD *)v3 + 9);
    v36 = *((_DWORD *)v3 + 16);
    v68 = (__int64)v3 + 48;
    v67 = *((_QWORD *)v3 + 5);
    v66 = *((_QWORD *)v3 + 4);
    v35 = *((_DWORD *)v3 + 7);
    v34 = *((_DWORD *)v3 + 6);
    v33 = *((_DWORD *)v3 + 5);
    v32 = *((_DWORD *)v3 + 4);
    v20 = *((_BYTE *)v3 + 12);
    v31 = *((_DWORD *)v3 + 2);
    v30 = *((_DWORD *)v3 + 1);
    v29 = *(_DWORD *)v3;
    v28 = 7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary>(
      v6,
      (__int64)&unk_140015689,
      v2,
      v7,
      (__int64)&v28,
      (__int64)&v29,
      (__int64)&v30,
      (__int64)&v31,
      (__int64)&v20,
      (__int64)&v32,
      (__int64)&v33,
      (__int64)&v34,
      (__int64)&v35,
      (__int64)&v66,
      (__int64)&v67,
      &v68,
      (__int64)&v36,
      (__int64)&v69,
      (__int64)&v37,
      &v70,
      &v71,
      &v72,
      &v73,
      &v74,
      &v79,
      (__int64)&v75,
      (__int64)&v38,
      (__int64 *)&v76,
      (__int64 *)&v77,
      (__int64 *)&v78,
      (__int64 *)&v62,
      (__int64)&v21,
      (__int64)&v22,
      (__int64)&v39,
      (__int64)&v40,
      (__int64)&v41,
      (__int64)&v42,
      &v92,
      (__int64)&v43,
      (__int64)&v44,
      (__int64)&v45,
      (__int64)&v46,
      (__int64)&v23,
      (__int64)&v24,
      (__int64)&v25,
      (__int64)&v47,
      (__int64)&v48,
      (__int64)&v49,
      (__int64)&v26,
      (__int64)&v27,
      (__int64)&v96,
      (__int64)&v63,
      (__int64)&v64,
      (__int64)&v50,
      (__int64)&v51,
      (__int64)&v52,
      (__int64)&v53,
      (__int64)&v54,
      (__int64)&v95,
      (__int64)&v61,
      (__int64)&v55,
      (__int64)&v56,
      (__int64)&v57);
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
  {
    v8 = *((_BYTE *)v3 + 326);
    v9 = *((_BYTE *)a1 + 260);
    v10 = *((_BYTE *)v3 + 325);
    v11 = *((_BYTE *)v3 + 324);
    v12 = *((_BYTE *)v3 + 310);
    v96 = *((_QWORD *)a1 + 17);
    v13 = *((_BYTE *)v3 + 309);
    v14 = *((_BYTE *)v3 + 308);
    v65 = *((_QWORD *)a1 + 15);
    v61 = *((_QWORD *)a1 + 14);
    v64 = *((_QWORD *)a1 + 13);
    v63 = *((_QWORD *)a1 + 12);
    v62 = (const wchar_t **)*((_QWORD *)a1 + 11);
    v95 = *((unsigned __int8 *)a1 + 12);
    v19 = *((_DWORD *)a1 + 87);
    v18 = *((_DWORD *)a1 + 86);
    v17 = *((_QWORD *)a1 + 42);
    v16 = v14;
    v3 = a1;
    McTemplateK0qqqtqqqqxxjqxqzzzzzzdddddddddxqjjjjtuqqqqqbr41qqqqtttqqqtttxxqqqqqtxqqqzqtqqqbr73qbr75qbr77qbr79qbr81qbr83_EtwWriteTransfer(
      (__int64)&Microsoft_Windows_Partition_Context,
      (__int64)&DiskTelemetry,
      0LL,
      *(_DWORD *)a1,
      *((_DWORD *)a1 + 1),
      *((_DWORD *)a1 + 2),
      v95,
      *((_DWORD *)a1 + 4),
      *((_DWORD *)a1 + 5),
      *((_DWORD *)a1 + 6),
      *((_DWORD *)a1 + 7),
      *((_QWORD *)a1 + 4),
      *((_QWORD *)a1 + 5),
      (__int64)a1 + 48,
      *((_DWORD *)a1 + 16),
      *((_QWORD *)a1 + 9),
      *((_DWORD *)a1 + 20),
      v62[1],
      *(const wchar_t **)(v63 + 8),
      *(const wchar_t **)(v64 + 8),
      *(const wchar_t **)(v61 + 8),
      *(const wchar_t **)(v65 + 8),
      *(const wchar_t **)(v96 + 8),
      *((_DWORD *)a1 + 36),
      *((_DWORD *)a1 + 37),
      *((_DWORD *)a1 + 42),
      *((_DWORD *)a1 + 43),
      *((_DWORD *)a1 + 44),
      *((_DWORD *)a1 + 38),
      *((_DWORD *)a1 + 39),
      *((_DWORD *)a1 + 40),
      *((_DWORD *)a1 + 41),
      *((_QWORD *)a1 + 23),
      *((_DWORD *)a1 + 48),
      (__int64)a1 + 196,
      (__int64)a1 + 212,
      (__int64)a1 + 228,
      (__int64)a1 + 244,
      v9,
      *((_BYTE *)a1 + 261),
      *((_DWORD *)a1 + 66),
      *((_DWORD *)a1 + 67),
      *((_DWORD *)a1 + 68),
      *((_DWORD *)a1 + 69),
      *((_DWORD *)a1 + 72),
      *((_QWORD *)a1 + 35),
      *((_DWORD *)a1 + 73),
      *((_DWORD *)a1 + 74),
      *((_DWORD *)a1 + 75),
      *((_DWORD *)a1 + 76),
      v16,
      v13,
      v12,
      *((_DWORD *)a1 + 78),
      *((_DWORD *)a1 + 79),
      *((_DWORD *)a1 + 80),
      v11,
      v10,
      v8,
      *((_QWORD *)a1 + 41),
      v17,
      v18,
      v19);
  }
  v15 = *((unsigned int *)v3 + 124);
  if ( (_DWORD)v15 )
  {
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
      McTemplateK0qqQR1_EtwWriteTransfer(v15, a2, v2, *(_DWORD *)v3, v15, (__int64)v3 + 500);
  }
}
