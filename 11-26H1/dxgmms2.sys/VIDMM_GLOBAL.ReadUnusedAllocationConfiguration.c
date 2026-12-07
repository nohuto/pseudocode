/*
 * XREFs of ?ReadUnusedAllocationConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadUnusedAllocationConfiguration(void)
{
  unsigned int v0; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v1; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v2; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v3; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v4; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v5; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v6; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v7; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v8; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v9; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v10; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v11; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v12; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v14; // [rsp+68h] [rbp-98h] BYREF
  int v15; // [rsp+6Ch] [rbp-94h] BYREF
  int v16; // [rsp+70h] [rbp-90h] BYREF
  int v17; // [rsp+74h] [rbp-8Ch] BYREF
  int v18; // [rsp+78h] [rbp-88h] BYREF
  int v19; // [rsp+7Ch] [rbp-84h] BYREF
  int v20; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+84h] [rbp-7Ch] BYREF
  int v22; // [rsp+88h] [rbp-78h] BYREF
  int v23; // [rsp+8Ch] [rbp-74h] BYREF
  int v24; // [rsp+90h] [rbp-70h] BYREF
  int v25; // [rsp+94h] [rbp-6Ch] BYREF
  int v26; // [rsp+98h] [rbp-68h] BYREF
  int v27; // [rsp+9Ch] [rbp-64h] BYREF
  int v28; // [rsp+A0h] [rbp-60h] BYREF
  int v29; // [rsp+A4h] [rbp-5Ch] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-18h]
  int v32; // [rsp+F0h] [rbp-10h]
  const wchar_t *v33; // [rsp+F8h] [rbp-8h]
  unsigned int *v34; // [rsp+100h] [rbp+0h]
  int v35; // [rsp+108h] [rbp+8h]
  int *v36; // [rsp+110h] [rbp+10h]
  int v37; // [rsp+118h] [rbp+18h]
  __int64 v38; // [rsp+120h] [rbp+20h]
  int v39; // [rsp+128h] [rbp+28h]
  const wchar_t *v40; // [rsp+130h] [rbp+30h]
  unsigned int *v41; // [rsp+138h] [rbp+38h]
  int v42; // [rsp+140h] [rbp+40h]
  int *v43; // [rsp+148h] [rbp+48h]
  int v44; // [rsp+150h] [rbp+50h]
  __int64 v45; // [rsp+158h] [rbp+58h]
  int v46; // [rsp+160h] [rbp+60h]
  const wchar_t *v47; // [rsp+168h] [rbp+68h]
  unsigned int *v48; // [rsp+170h] [rbp+70h]
  int v49; // [rsp+178h] [rbp+78h]
  int *v50; // [rsp+180h] [rbp+80h]
  int v51; // [rsp+188h] [rbp+88h]
  __int64 v52; // [rsp+190h] [rbp+90h]
  int v53; // [rsp+198h] [rbp+98h]
  const wchar_t *v54; // [rsp+1A0h] [rbp+A0h]
  unsigned int *v55; // [rsp+1A8h] [rbp+A8h]
  int v56; // [rsp+1B0h] [rbp+B0h]
  int *v57; // [rsp+1B8h] [rbp+B8h]
  int v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  int v60; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v61; // [rsp+1D8h] [rbp+D8h]
  unsigned int *v62; // [rsp+1E0h] [rbp+E0h]
  int v63; // [rsp+1E8h] [rbp+E8h]
  int *v64; // [rsp+1F0h] [rbp+F0h]
  int v65; // [rsp+1F8h] [rbp+F8h]
  __int64 v66; // [rsp+200h] [rbp+100h]
  int v67; // [rsp+208h] [rbp+108h]
  const wchar_t *v68; // [rsp+210h] [rbp+110h]
  unsigned int *v69; // [rsp+218h] [rbp+118h]
  int v70; // [rsp+220h] [rbp+120h]
  int *v71; // [rsp+228h] [rbp+128h]
  int v72; // [rsp+230h] [rbp+130h]
  __int64 v73; // [rsp+238h] [rbp+138h]
  int v74; // [rsp+240h] [rbp+140h]
  const wchar_t *v75; // [rsp+248h] [rbp+148h]
  unsigned int *v76; // [rsp+250h] [rbp+150h]
  int v77; // [rsp+258h] [rbp+158h]
  int *v78; // [rsp+260h] [rbp+160h]
  int v79; // [rsp+268h] [rbp+168h]
  __int64 v80; // [rsp+270h] [rbp+170h]
  int v81; // [rsp+278h] [rbp+178h]
  const wchar_t *v82; // [rsp+280h] [rbp+180h]
  unsigned int *v83; // [rsp+288h] [rbp+188h]
  int v84; // [rsp+290h] [rbp+190h]
  int *v85; // [rsp+298h] [rbp+198h]
  int v86; // [rsp+2A0h] [rbp+1A0h]
  __int64 v87; // [rsp+2A8h] [rbp+1A8h]
  int v88; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v89; // [rsp+2B8h] [rbp+1B8h]
  unsigned int *v90; // [rsp+2C0h] [rbp+1C0h]
  int v91; // [rsp+2C8h] [rbp+1C8h]
  int *v92; // [rsp+2D0h] [rbp+1D0h]
  int v93; // [rsp+2D8h] [rbp+1D8h]
  __int64 v94; // [rsp+2E0h] [rbp+1E0h]
  int v95; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v96; // [rsp+2F0h] [rbp+1F0h]
  unsigned int *v97; // [rsp+2F8h] [rbp+1F8h]
  int v98; // [rsp+300h] [rbp+200h]
  int *v99; // [rsp+308h] [rbp+208h]
  int v100; // [rsp+310h] [rbp+210h]
  __int64 v101; // [rsp+318h] [rbp+218h]
  int v102; // [rsp+320h] [rbp+220h]
  const wchar_t *v103; // [rsp+328h] [rbp+228h]
  unsigned int *v104; // [rsp+330h] [rbp+230h]
  int v105; // [rsp+338h] [rbp+238h]
  int *v106; // [rsp+340h] [rbp+240h]
  int v107; // [rsp+348h] [rbp+248h]
  __int64 v108; // [rsp+350h] [rbp+250h]
  int v109; // [rsp+358h] [rbp+258h]
  const wchar_t *v110; // [rsp+360h] [rbp+260h]
  unsigned int *v111; // [rsp+368h] [rbp+268h]
  int v112; // [rsp+370h] [rbp+270h]
  int *v113; // [rsp+378h] [rbp+278h]
  int v114; // [rsp+380h] [rbp+280h]
  __int64 v115; // [rsp+388h] [rbp+288h]
  int v116; // [rsp+390h] [rbp+290h]
  const wchar_t *v117; // [rsp+398h] [rbp+298h]
  unsigned int *v118; // [rsp+3A0h] [rbp+2A0h]
  int v119; // [rsp+3A8h] [rbp+2A8h]
  int *v120; // [rsp+3B0h] [rbp+2B0h]
  int v121; // [rsp+3B8h] [rbp+2B8h]
  __int64 v122; // [rsp+3C0h] [rbp+2C0h]
  int v123; // [rsp+3C8h] [rbp+2C8h]
  const wchar_t *v124; // [rsp+3D0h] [rbp+2D0h]
  unsigned int *v125; // [rsp+3D8h] [rbp+2D8h]
  int v126; // [rsp+3E0h] [rbp+2E0h]
  int *v127; // [rsp+3E8h] [rbp+2E8h]
  int v128; // [rsp+3F0h] [rbp+2F0h]
  __int128 v129; // [rsp+3F8h] [rbp+2F8h]
  __int128 v130; // [rsp+408h] [rbp+308h]
  __int128 v131; // [rsp+418h] [rbp+318h]
  __int64 v132; // [rsp+428h] [rbp+328h]

  v15 = 1;
  v0 = 1;
  v20 = 1000000;
  v5 = 1000000;
  v17 = 15;
  v18 = 45;
  v3 = 45;
  v19 = 120;
  v4 = 120;
  v24 = 5;
  v9 = 5;
  v28 = 30;
  v13 = 30;
  v29 = 30;
  v14 = 30;
  QueryTable.Name = L"UnusedTrimmingPeriod";
  QueryTable.EntryContext = &v0;
  QueryTable.DefaultData = &v15;
  v33 = L"Unused.MinimumThreshold";
  v34 = &v1;
  v36 = &v16;
  v40 = L"Unused.LowThreshold";
  v41 = &v2;
  v43 = &v17;
  v47 = L"Unused.NormalThreshold";
  v48 = &v3;
  v2 = 15;
  v22 = 1;
  v7 = 1;
  v25 = 1000000;
  v10 = 1000000;
  v26 = 15;
  v11 = 15;
  v27 = 15;
  v12 = 15;
  v50 = &v18;
  v16 = 0;
  v1 = 0;
  v21 = 0;
  v6 = 0;
  v23 = 2;
  v8 = 2;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v31 = 0LL;
  v32 = 288;
  v35 = 67108868;
  v37 = 4;
  v38 = 0LL;
  v39 = 288;
  v42 = 67108868;
  v44 = 4;
  v45 = 0LL;
  v46 = 288;
  v49 = 67108868;
  v51 = 4;
  v54 = L"Unused.HighThreshold";
  v55 = &v4;
  v57 = &v19;
  v61 = L"Unused.MaximumThreshold";
  v62 = &v5;
  v64 = &v20;
  v68 = L"Unused.SelfTrimMinimumThreshold";
  v69 = &v6;
  v71 = &v21;
  v75 = L"Unused.SelfTrimLowThreshold";
  v76 = &v7;
  v78 = &v22;
  v82 = L"Unused.SelfTrimNormalThreshold";
  v83 = &v8;
  v85 = &v23;
  v89 = L"Unused.SelfTrimHighThreshold";
  v90 = &v9;
  v92 = &v24;
  v96 = L"Unused.SelfTrimMaximumThreshold";
  v97 = &v10;
  v99 = &v25;
  v103 = L"Unused.EvictApertureOfferLowThreshold";
  v104 = &v11;
  v106 = &v26;
  v52 = 0LL;
  v53 = 288;
  v56 = 67108868;
  v58 = 4;
  v59 = 0LL;
  v60 = 288;
  v63 = 67108868;
  v65 = 4;
  v66 = 0LL;
  v67 = 288;
  v70 = 67108868;
  v72 = 4;
  v73 = 0LL;
  v74 = 288;
  v77 = 67108868;
  v79 = 4;
  v80 = 0LL;
  v81 = 288;
  v84 = 67108868;
  v86 = 4;
  v87 = 0LL;
  v88 = 288;
  v91 = 67108868;
  v93 = 4;
  v94 = 0LL;
  v95 = 288;
  v98 = 67108868;
  v100 = 4;
  v101 = 0LL;
  v102 = 288;
  v105 = 67108868;
  v107 = 4;
  v109 = 288;
  v112 = 67108868;
  v110 = L"Unused.EvictApertureOfferNormalThreshold";
  v111 = &v12;
  v113 = &v27;
  v117 = L"Unused.EvictApertureOfferHighThreshold";
  v118 = &v13;
  v120 = &v28;
  v124 = L"Unused.EvictApertureOfferMaximumThreshold";
  v125 = &v14;
  v127 = &v29;
  v114 = 4;
  v116 = 288;
  v119 = 67108868;
  v121 = 4;
  v123 = 288;
  v126 = 67108868;
  v128 = 4;
  v132 = 0LL;
  v108 = 0LL;
  v115 = 0LL;
  v122 = 0LL;
  v129 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  qword_14008C428 = 10000000LL * v0;
  qword_14008C430 = 10000000LL * v1;
  qword_14008C438 = 10000000LL * v2;
  qword_14008C440 = 10000000LL * v3;
  qword_14008C448 = 10000000LL * v4;
  qword_14008C450 = 10000000LL * v5;
  qword_14008C458 = 10000000LL * v6;
  qword_14008C460 = 10000000LL * v7;
  qword_14008C468 = 10000000LL * v8;
  qword_14008C470 = 10000000LL * v9;
  qword_14008C478 = 10000000LL * v10;
  qword_14008C4F0 = 10000000LL * v11;
  qword_14008C4F8 = 10000000LL * v12;
  qword_14008C500 = 10000000LL * v13;
  qword_14008C508 = 10000000LL * v14;
}
