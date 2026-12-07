/*
 * XREFs of ?PickWireFormatWithPreference@@YAJW4BML_WIREFORMAT_PREFERENCE@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@11@Z
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall PickWireFormatWithPreference(int a1, _DWORD *a2, _DWORD *a3, int *a4)
{
  __int64 v4; // rsi
  __int64 v8; // rdi
  int *v9; // rbx
  unsigned int i; // eax
  int v11; // ecx
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  char v14; // [rsp+54h] [rbp-ACh] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  char v16; // [rsp+5Ch] [rbp-A4h]
  int v17; // [rsp+60h] [rbp-A0h]
  char v18; // [rsp+64h] [rbp-9Ch]
  int v19; // [rsp+68h] [rbp-98h]
  char v20; // [rsp+6Ch] [rbp-94h]
  int v21; // [rsp+70h] [rbp-90h]
  char v22; // [rsp+74h] [rbp-8Ch]
  int v23; // [rsp+78h] [rbp-88h]
  char v24; // [rsp+7Ch] [rbp-84h]
  int v25; // [rsp+80h] [rbp-80h]
  char v26; // [rsp+84h] [rbp-7Ch]
  int v27; // [rsp+88h] [rbp-78h]
  char v28; // [rsp+8Ch] [rbp-74h]
  int v29; // [rsp+90h] [rbp-70h]
  char v30; // [rsp+94h] [rbp-6Ch]
  int v31; // [rsp+98h] [rbp-68h]
  char v32; // [rsp+9Ch] [rbp-64h]
  int v33; // [rsp+A0h] [rbp-60h]
  char v34; // [rsp+A4h] [rbp-5Ch]
  int v35; // [rsp+A8h] [rbp-58h]
  char v36; // [rsp+ACh] [rbp-54h]
  int v37; // [rsp+B0h] [rbp-50h]
  char v38; // [rsp+B4h] [rbp-4Ch]
  int v39; // [rsp+B8h] [rbp-48h]
  char v40; // [rsp+BCh] [rbp-44h]
  int v41; // [rsp+C0h] [rbp-40h]
  char v42; // [rsp+C4h] [rbp-3Ch]
  int v43; // [rsp+C8h] [rbp-38h]
  char v44; // [rsp+CCh] [rbp-34h]
  int v45; // [rsp+D0h] [rbp-30h]
  char v46; // [rsp+D4h] [rbp-2Ch]
  int v47; // [rsp+D8h] [rbp-28h]
  char v48; // [rsp+DCh] [rbp-24h]
  int v49; // [rsp+E0h] [rbp-20h] BYREF
  char v50; // [rsp+E4h] [rbp-1Ch] BYREF
  int v51; // [rsp+E8h] [rbp-18h]
  char v52; // [rsp+ECh] [rbp-14h]
  int v53; // [rsp+F0h] [rbp-10h]
  char v54; // [rsp+F4h] [rbp-Ch]
  int v55; // [rsp+F8h] [rbp-8h]
  char v56; // [rsp+FCh] [rbp-4h]
  int v57; // [rsp+100h] [rbp+0h]
  char v58; // [rsp+104h] [rbp+4h]
  int v59; // [rsp+108h] [rbp+8h]
  char v60; // [rsp+10Ch] [rbp+Ch]
  int v61; // [rsp+110h] [rbp+10h]
  char v62; // [rsp+114h] [rbp+14h]
  int v63; // [rsp+118h] [rbp+18h]
  char v64; // [rsp+11Ch] [rbp+1Ch]
  int v65; // [rsp+120h] [rbp+20h]
  char v66; // [rsp+124h] [rbp+24h]
  int v67; // [rsp+128h] [rbp+28h]
  char v68; // [rsp+12Ch] [rbp+2Ch]
  int v69; // [rsp+130h] [rbp+30h]
  char v70; // [rsp+134h] [rbp+34h]
  int v71; // [rsp+138h] [rbp+38h]
  char v72; // [rsp+13Ch] [rbp+3Ch]
  int v73; // [rsp+140h] [rbp+40h]
  char v74; // [rsp+144h] [rbp+44h]
  int v75; // [rsp+148h] [rbp+48h]
  char v76; // [rsp+14Ch] [rbp+4Ch]
  int v77; // [rsp+150h] [rbp+50h]
  char v78; // [rsp+154h] [rbp+54h]
  int v79; // [rsp+158h] [rbp+58h]
  char v80; // [rsp+15Ch] [rbp+5Ch]
  __int64 v81; // [rsp+160h] [rbp+60h]
  __int64 v82; // [rsp+168h] [rbp+68h]
  int v83; // [rsp+170h] [rbp+70h] BYREF
  char v84; // [rsp+174h] [rbp+74h] BYREF
  int v85; // [rsp+178h] [rbp+78h]
  char v86; // [rsp+17Ch] [rbp+7Ch]
  int v87; // [rsp+180h] [rbp+80h]
  char v88; // [rsp+184h] [rbp+84h]
  int v89; // [rsp+188h] [rbp+88h]
  char v90; // [rsp+18Ch] [rbp+8Ch]
  int v91; // [rsp+190h] [rbp+90h]
  char v92; // [rsp+194h] [rbp+94h]
  int v93; // [rsp+198h] [rbp+98h]
  char v94; // [rsp+19Ch] [rbp+9Ch]
  int v95; // [rsp+1A0h] [rbp+A0h]
  char v96; // [rsp+1A4h] [rbp+A4h]
  int v97; // [rsp+1A8h] [rbp+A8h]
  char v98; // [rsp+1ACh] [rbp+ACh]
  int v99; // [rsp+1B0h] [rbp+B0h]
  char v100; // [rsp+1B4h] [rbp+B4h]
  int v101; // [rsp+1B8h] [rbp+B8h]
  char v102; // [rsp+1BCh] [rbp+BCh]
  int v103; // [rsp+1C0h] [rbp+C0h]
  char v104; // [rsp+1C4h] [rbp+C4h]
  int v105; // [rsp+1C8h] [rbp+C8h]
  char v106; // [rsp+1CCh] [rbp+CCh]
  int v107; // [rsp+1D0h] [rbp+D0h]
  char v108; // [rsp+1D4h] [rbp+D4h]
  int v109; // [rsp+1D8h] [rbp+D8h]
  char v110; // [rsp+1DCh] [rbp+DCh]
  int v111; // [rsp+1E0h] [rbp+E0h]
  char v112; // [rsp+1E4h] [rbp+E4h]
  int v113; // [rsp+1E8h] [rbp+E8h]
  char v114; // [rsp+1ECh] [rbp+ECh]
  __int64 v115; // [rsp+1F0h] [rbp+F0h]
  __int64 v116; // [rsp+1F8h] [rbp+F8h]

  v4 = a1;
  if ( *a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5688;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pPickedWireFormat->Value == 0",
      5688LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  v26 = 0;
  v28 = 0;
  v29 = 0x400000;
  v30 = 0;
  v32 = 0;
  v34 = 0;
  v36 = 0;
  v38 = 0;
  v40 = 0;
  v8 = 4LL;
  v42 = 0;
  v44 = 0;
  v46 = 0;
  v67 = 0x400000;
  v41 = 4;
  v73 = 4;
  v13 = 16;
  v15 = 32;
  v17 = 1024;
  v19 = 2048;
  v21 = 8;
  v22 = 1;
  v23 = 512;
  v24 = 1;
  v25 = 0x10000;
  v27 = 0x20000;
  v31 = 0x800000;
  v33 = 8;
  v35 = 512;
  v37 = 0x8000;
  v39 = 0x200000;
  v43 = 256;
  v45 = 0x4000;
  v47 = 0x100000;
  v48 = 0;
  v49 = 16;
  v50 = 0;
  v51 = 32;
  v52 = 0;
  v53 = 8;
  v54 = 0;
  v55 = 1024;
  v56 = 0;
  v57 = 2048;
  v58 = 0;
  v59 = 512;
  v60 = 0;
  v61 = 0x10000;
  v62 = 0;
  v63 = 0x20000;
  v64 = 0;
  v65 = 0x8000;
  v66 = 0;
  v68 = 0;
  v69 = 0x800000;
  v70 = 0;
  v71 = 0x200000;
  v72 = 0;
  v74 = 0;
  v75 = 256;
  v76 = 0;
  v77 = 0x4000;
  v78 = 0;
  v79 = 0x100000;
  v80 = 0;
  v81 = 0LL;
  v82 = 0LL;
  v85 = 512;
  v89 = 0x200000;
  v83 = 8;
  v84 = 0;
  v86 = 0;
  v87 = 0x8000;
  v88 = 0;
  v90 = 0;
  v91 = 16;
  v92 = 0;
  v93 = 32;
  v94 = 0;
  v95 = 1024;
  v96 = 0;
  v97 = 2048;
  v98 = 0;
  v99 = 0x10000;
  v100 = 0;
  v101 = 0x20000;
  v102 = 0;
  v103 = 0x400000;
  v104 = 0;
  v105 = 0x800000;
  v106 = 0;
  v107 = 4;
  v108 = 0;
  v109 = 256;
  v110 = 0;
  v111 = 0x4000;
  v112 = 0;
  v113 = 0x100000;
  v114 = 0;
  v115 = 0LL;
  v116 = 0LL;
  if ( !(_DWORD)v4 )
  {
LABEL_18:
    v9 = &v13;
    v8 = (__int64)&v14;
    goto LABEL_6;
  }
  if ( (_DWORD)v4 != 1 )
  {
    if ( (_DWORD)v4 != 2 )
    {
      if ( (_DWORD)v4 == 3 )
      {
        v9 = &v49;
        v8 = (__int64)&v50;
        goto LABEL_6;
      }
      if ( (_DWORD)v4 != 4 )
      {
        v9 = 0LL;
        WdLogSingleEntry1(1LL, v4);
        WdLogGlobalForLineNumber = 5795;
        goto LABEL_6;
      }
    }
    goto LABEL_18;
  }
  v9 = &v83;
  v8 = (__int64)&v84;
LABEL_6:
  for ( i = 0; ; ++i )
  {
    if ( i >= 0x12 )
    {
      return 3221225473LL;
    }
    v11 = v9[2 * i];
    if ( (v11 & *a2) != 0 && (!*(_BYTE *)(v8 + 8LL * i) || (v11 & *a3) != 0) )
    {
      break;
    }
  }
  *a4 = v11;
  if ( ((v11 - 1) & v11) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5810;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pPickedWireFormat->Value & (pPickedWireFormat->Value - 1)) == 0",
      5810LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
