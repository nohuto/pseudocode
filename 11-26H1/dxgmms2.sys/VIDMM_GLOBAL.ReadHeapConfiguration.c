/*
 * XREFs of ?ReadHeapConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callers:
 *     ?ReadConfiguration@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

void VIDMM_GLOBAL::ReadHeapConfiguration(void)
{
  int v0; // edx
  int v1; // eax
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  int v3; // [rsp+34h] [rbp-CCh] BYREF
  int v4; // [rsp+38h] [rbp-C8h] BYREF
  int v5; // [rsp+3Ch] [rbp-C4h] BYREF
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  int v7; // [rsp+44h] [rbp-BCh] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  int v9; // [rsp+4Ch] [rbp-B4h] BYREF
  int v10; // [rsp+50h] [rbp-B0h] BYREF
  int v11; // [rsp+54h] [rbp-ACh] BYREF
  int v12; // [rsp+58h] [rbp-A8h] BYREF
  int v13; // [rsp+5Ch] [rbp-A4h] BYREF
  int v14; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v15; // [rsp+64h] [rbp-9Ch] BYREF
  int v16; // [rsp+6Ch] [rbp-94h] BYREF
  int v17; // [rsp+70h] [rbp-90h] BYREF
  int v18; // [rsp+74h] [rbp-8Ch] BYREF
  int v19; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+7Ch] [rbp-84h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+84h] [rbp-7Ch] BYREF
  int v23; // [rsp+88h] [rbp-78h] BYREF
  int v24; // [rsp+8Ch] [rbp-74h] BYREF
  int v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch] BYREF
  int v27; // [rsp+98h] [rbp-68h] BYREF
  int v28; // [rsp+9Ch] [rbp-64h] BYREF
  int v29; // [rsp+A0h] [rbp-60h] BYREF
  int v30; // [rsp+A4h] [rbp-5Ch] BYREF
  int v31; // [rsp+A8h] [rbp-58h] BYREF
  int v32; // [rsp+ACh] [rbp-54h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+F0h] [rbp-10h]
  const wchar_t *v36; // [rsp+F8h] [rbp-8h]
  int *v37; // [rsp+100h] [rbp+0h]
  int v38; // [rsp+108h] [rbp+8h]
  int *v39; // [rsp+110h] [rbp+10h]
  int v40; // [rsp+118h] [rbp+18h]
  __int64 v41; // [rsp+120h] [rbp+20h]
  int v42; // [rsp+128h] [rbp+28h]
  const wchar_t *v43; // [rsp+130h] [rbp+30h]
  int *v44; // [rsp+138h] [rbp+38h]
  int v45; // [rsp+140h] [rbp+40h]
  int *v46; // [rsp+148h] [rbp+48h]
  int v47; // [rsp+150h] [rbp+50h]
  __int64 v48; // [rsp+158h] [rbp+58h]
  int v49; // [rsp+160h] [rbp+60h]
  const wchar_t *v50; // [rsp+168h] [rbp+68h]
  int *v51; // [rsp+170h] [rbp+70h]
  int v52; // [rsp+178h] [rbp+78h]
  int *v53; // [rsp+180h] [rbp+80h]
  int v54; // [rsp+188h] [rbp+88h]
  __int64 v55; // [rsp+190h] [rbp+90h]
  int v56; // [rsp+198h] [rbp+98h]
  const wchar_t *v57; // [rsp+1A0h] [rbp+A0h]
  int *v58; // [rsp+1A8h] [rbp+A8h]
  int v59; // [rsp+1B0h] [rbp+B0h]
  int *v60; // [rsp+1B8h] [rbp+B8h]
  int v61; // [rsp+1C0h] [rbp+C0h]
  __int64 v62; // [rsp+1C8h] [rbp+C8h]
  int v63; // [rsp+1D0h] [rbp+D0h]
  const wchar_t *v64; // [rsp+1D8h] [rbp+D8h]
  int *v65; // [rsp+1E0h] [rbp+E0h]
  int v66; // [rsp+1E8h] [rbp+E8h]
  int *v67; // [rsp+1F0h] [rbp+F0h]
  int v68; // [rsp+1F8h] [rbp+F8h]
  __int64 v69; // [rsp+200h] [rbp+100h]
  int v70; // [rsp+208h] [rbp+108h]
  const wchar_t *v71; // [rsp+210h] [rbp+110h]
  int *v72; // [rsp+218h] [rbp+118h]
  int v73; // [rsp+220h] [rbp+120h]
  int *v74; // [rsp+228h] [rbp+128h]
  int v75; // [rsp+230h] [rbp+130h]
  __int64 v76; // [rsp+238h] [rbp+138h]
  int v77; // [rsp+240h] [rbp+140h]
  const wchar_t *v78; // [rsp+248h] [rbp+148h]
  int *v79; // [rsp+250h] [rbp+150h]
  int v80; // [rsp+258h] [rbp+158h]
  int *v81; // [rsp+260h] [rbp+160h]
  int v82; // [rsp+268h] [rbp+168h]
  __int64 v83; // [rsp+270h] [rbp+170h]
  int v84; // [rsp+278h] [rbp+178h]
  const wchar_t *v85; // [rsp+280h] [rbp+180h]
  int *v86; // [rsp+288h] [rbp+188h]
  int v87; // [rsp+290h] [rbp+190h]
  int *v88; // [rsp+298h] [rbp+198h]
  int v89; // [rsp+2A0h] [rbp+1A0h]
  __int64 v90; // [rsp+2A8h] [rbp+1A8h]
  int v91; // [rsp+2B0h] [rbp+1B0h]
  const wchar_t *v92; // [rsp+2B8h] [rbp+1B8h]
  int *v93; // [rsp+2C0h] [rbp+1C0h]
  int v94; // [rsp+2C8h] [rbp+1C8h]
  int *v95; // [rsp+2D0h] [rbp+1D0h]
  int v96; // [rsp+2D8h] [rbp+1D8h]
  __int64 v97; // [rsp+2E0h] [rbp+1E0h]
  int v98; // [rsp+2E8h] [rbp+1E8h]
  const wchar_t *v99; // [rsp+2F0h] [rbp+1F0h]
  int *v100; // [rsp+2F8h] [rbp+1F8h]
  int v101; // [rsp+300h] [rbp+200h]
  int *v102; // [rsp+308h] [rbp+208h]
  int v103; // [rsp+310h] [rbp+210h]
  __int64 v104; // [rsp+318h] [rbp+218h]
  int v105; // [rsp+320h] [rbp+220h]
  const wchar_t *v106; // [rsp+328h] [rbp+228h]
  int *v107; // [rsp+330h] [rbp+230h]
  int v108; // [rsp+338h] [rbp+238h]
  int *v109; // [rsp+340h] [rbp+240h]
  int v110; // [rsp+348h] [rbp+248h]
  __int64 v111; // [rsp+350h] [rbp+250h]
  int v112; // [rsp+358h] [rbp+258h]
  const wchar_t *v113; // [rsp+360h] [rbp+260h]
  int *v114; // [rsp+368h] [rbp+268h]
  int v115; // [rsp+370h] [rbp+270h]
  int *v116; // [rsp+378h] [rbp+278h]
  int v117; // [rsp+380h] [rbp+280h]
  __int64 v118; // [rsp+388h] [rbp+288h]
  int v119; // [rsp+390h] [rbp+290h]
  const wchar_t *v120; // [rsp+398h] [rbp+298h]
  unsigned __int64 *v121; // [rsp+3A0h] [rbp+2A0h]
  int v122; // [rsp+3A8h] [rbp+2A8h]
  int *v123; // [rsp+3B0h] [rbp+2B0h]
  int v124; // [rsp+3B8h] [rbp+2B8h]
  __int64 v125; // [rsp+3C0h] [rbp+2C0h]
  int v126; // [rsp+3C8h] [rbp+2C8h]
  const wchar_t *v127; // [rsp+3D0h] [rbp+2D0h]
  char *v128; // [rsp+3D8h] [rbp+2D8h]
  int v129; // [rsp+3E0h] [rbp+2E0h]
  int *v130; // [rsp+3E8h] [rbp+2E8h]
  int v131; // [rsp+3F0h] [rbp+2F0h]
  __int64 v132; // [rsp+3F8h] [rbp+2F8h]
  int v133; // [rsp+400h] [rbp+300h]
  const wchar_t *v134; // [rsp+408h] [rbp+308h]
  int *v135; // [rsp+410h] [rbp+310h]
  int v136; // [rsp+418h] [rbp+318h]
  int *v137; // [rsp+420h] [rbp+320h]
  int v138; // [rsp+428h] [rbp+328h]
  __int128 v139; // [rsp+430h] [rbp+330h]
  __int128 v140; // [rsp+440h] [rbp+340h]
  __int128 v141; // [rsp+450h] [rbp+350h]
  __int64 v142; // [rsp+460h] [rbp+360h]

  v17 = 1;
  v18 = 15;
  v0 = 256;
  v3 = 15;
  v19 = 15;
  v4 = 15;
  v2 = 1;
  v21 = 32;
  v6 = 32;
  v22 = 1024;
  v7 = 1024;
  v25 = 8;
  v10 = 8;
  v1 = 256;
  if ( (unsigned __int64)qword_14008C358 <= 0x53333333 )
  {
    v1 = 64;
  }
  v20 = 4;
  v27 = v1;
  if ( (unsigned __int64)qword_14008C358 <= 0x53333333 )
  {
    v0 = 64;
  }
  v12 = v1;
  v28 = v0;
  v31 = 0x200000;
  QueryTable.Name = L"DebouncedPageManagement";
  QueryTable.EntryContext = &v2;
  QueryTable.DefaultData = &v17;
  v36 = L"DebouncedUnlockAge";
  v37 = &v3;
  v39 = &v18;
  v43 = L"DebouncedDecommitAge";
  v44 = &v4;
  v13 = v0;
  v46 = &v19;
  v5 = 4;
  v23 = 1;
  v8 = 1;
  v24 = 4;
  v9 = 4;
  v26 = 64;
  v11 = 64;
  v29 = 0;
  v14 = 0;
  v30 = 64;
  v15 = 0x20000000000040LL;
  v32 = 0;
  v16 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v34 = 0LL;
  v35 = 288;
  v38 = 67108868;
  v40 = 4;
  v41 = 0LL;
  v42 = 288;
  v45 = 67108868;
  v47 = 4;
  v48 = 0LL;
  v49 = 288;
  v50 = L"RecycleHeapPackingThreshold";
  v51 = &v5;
  v53 = &v20;
  v57 = L"RecycleHeapPackingBlockSize";
  v58 = &v6;
  v60 = &v21;
  v64 = L"RecycleHeapPTDBlockSize";
  v65 = &v7;
  v67 = &v22;
  v71 = L"ZeroedRecyclePages";
  v72 = &v8;
  v74 = &v23;
  v78 = L"LeanRecycleHeapPackingThreshold";
  v79 = &v9;
  v81 = &v24;
  v85 = L"LeanRecycleHeapPackingBlockSize";
  v86 = &v10;
  v88 = &v25;
  v92 = L"LeanRecycleHeapPTDBlockSize";
  v93 = &v11;
  v95 = &v26;
  v99 = L"MaximumDecommitDebounce";
  v100 = &v12;
  v102 = &v27;
  v106 = L"MaximumUnlockDebounce";
  v52 = 67108868;
  v54 = 4;
  v55 = 0LL;
  v56 = 288;
  v59 = 67108868;
  v61 = 4;
  v62 = 0LL;
  v63 = 288;
  v66 = 67108868;
  v68 = 4;
  v69 = 0LL;
  v70 = 288;
  v73 = 67108868;
  v75 = 4;
  v76 = 0LL;
  v77 = 288;
  v80 = 67108868;
  v82 = 4;
  v83 = 0LL;
  v84 = 288;
  v87 = 67108868;
  v89 = 4;
  v90 = 0LL;
  v91 = 288;
  v94 = 67108868;
  v96 = 4;
  v97 = 0LL;
  v98 = 288;
  v101 = 67108868;
  v103 = 4;
  v104 = 0LL;
  v105 = 288;
  v108 = 67108868;
  v111 = 0LL;
  v107 = &v13;
  v112 = 288;
  v109 = &v28;
  v113 = L"RecycleHistory";
  v114 = &v14;
  v116 = &v29;
  v120 = L"RecycleHistorySize";
  v121 = &v15;
  v123 = &v30;
  v127 = L"ZeroPageLockThreshold";
  v128 = (char *)&v15 + 4;
  v130 = &v31;
  v134 = L"SystemHeapManagement";
  v135 = &v16;
  v137 = &v32;
  v115 = 67108868;
  v118 = 0LL;
  v119 = 288;
  v122 = 67108868;
  v125 = 0LL;
  v126 = 288;
  v129 = 67108868;
  v132 = 0LL;
  v133 = 288;
  v136 = 67108868;
  v110 = 4;
  v117 = 4;
  v124 = 4;
  v131 = 4;
  v138 = 4;
  v139 = 0LL;
  v142 = 0LL;
  v140 = 0LL;
  v141 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\MemoryManager", &QueryTable, 0LL, 0LL);
  VIDMM_GLOBAL::_Config &= ~0x200u;
  dword_14008C548 = v2;
  dword_14008C54C = v3;
  dword_14008C550 = v4;
  dword_14008C554 = v5;
  dword_14008C558 = v6;
  dword_14008C55C = v7;
  dword_14008C560 = v8;
  dword_14008C564 = v9;
  dword_14008C568 = v10;
  dword_14008C56C = v11;
  dword_14008C570 = v12;
  dword_14008C574 = v13;
  byte_14008C584 = v16 == 1;
  dword_14008C578 = v14;
  qword_14008C57C = v15;
}
