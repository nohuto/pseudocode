/*
 * XREFs of SmmQueryRegistry
 * Callers:
 *     ?SysMmInitializeGlobal@@YAXXZ
 * Callees:
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline
 *     HviIsHypervisorMicrosoftCompatible
 */

__int64 SmmQueryRegistry()
{
  int v0; // ebx
  char v1; // r11
  int v2; // r10d
  __int64 result; // rax
  unsigned __int64 v4; // rdx
  __int64 v5; // r8
  const wchar_t *v6; // r9
  unsigned int v7; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v8; // [rsp+54h] [rbp-ACh] BYREF
  int v9; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v10; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v11; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v12; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v13; // [rsp+68h] [rbp-98h] BYREF
  int v14; // [rsp+6Ch] [rbp-94h] BYREF
  int v15; // [rsp+70h] [rbp-90h] BYREF
  int v16; // [rsp+74h] [rbp-8Ch] BYREF
  int v17; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v18; // [rsp+7Ch] [rbp-84h] BYREF
  int v19; // [rsp+80h] [rbp-80h] BYREF
  int v20; // [rsp+84h] [rbp-7Ch] BYREF
  int v21; // [rsp+88h] [rbp-78h] BYREF
  int v22; // [rsp+8Ch] [rbp-74h] BYREF
  int v23; // [rsp+90h] [rbp-70h] BYREF
  int v24; // [rsp+94h] [rbp-6Ch] BYREF
  int v25; // [rsp+98h] [rbp-68h] BYREF
  int v26; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v37; // [rsp+128h] [rbp+28h]
  int v38; // [rsp+130h] [rbp+30h]
  const wchar_t *v39; // [rsp+138h] [rbp+38h]
  int *v40; // [rsp+140h] [rbp+40h]
  int v41; // [rsp+148h] [rbp+48h]
  int *v42; // [rsp+150h] [rbp+50h]
  int v43; // [rsp+158h] [rbp+58h]
  __int64 v44; // [rsp+160h] [rbp+60h]
  int v45; // [rsp+168h] [rbp+68h]
  const wchar_t *v46; // [rsp+170h] [rbp+70h]
  unsigned int *v47; // [rsp+178h] [rbp+78h]
  int v48; // [rsp+180h] [rbp+80h]
  unsigned int *v49; // [rsp+188h] [rbp+88h]
  int v50; // [rsp+190h] [rbp+90h]
  __int64 v51; // [rsp+198h] [rbp+98h]
  int v52; // [rsp+1A0h] [rbp+A0h]
  const wchar_t *v53; // [rsp+1A8h] [rbp+A8h]
  int *v54; // [rsp+1B0h] [rbp+B0h]
  int v55; // [rsp+1B8h] [rbp+B8h]
  int *v56; // [rsp+1C0h] [rbp+C0h]
  int v57; // [rsp+1C8h] [rbp+C8h]
  __int64 v58; // [rsp+1D0h] [rbp+D0h]
  int v59; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v60; // [rsp+1E0h] [rbp+E0h]
  int *v61; // [rsp+1E8h] [rbp+E8h]
  int v62; // [rsp+1F0h] [rbp+F0h]
  int *v63; // [rsp+1F8h] [rbp+F8h]
  int v64; // [rsp+200h] [rbp+100h]
  __int64 v65; // [rsp+208h] [rbp+108h]
  int v66; // [rsp+210h] [rbp+110h]
  const wchar_t *v67; // [rsp+218h] [rbp+118h]
  int *v68; // [rsp+220h] [rbp+120h]
  int v69; // [rsp+228h] [rbp+128h]
  int *v70; // [rsp+230h] [rbp+130h]
  int v71; // [rsp+238h] [rbp+138h]
  __int64 v72; // [rsp+240h] [rbp+140h]
  int v73; // [rsp+248h] [rbp+148h]
  const wchar_t *v74; // [rsp+250h] [rbp+150h]
  int *v75; // [rsp+258h] [rbp+158h]
  int v76; // [rsp+260h] [rbp+160h]
  int *v77; // [rsp+268h] [rbp+168h]
  int v78; // [rsp+270h] [rbp+170h]
  __int64 v79; // [rsp+278h] [rbp+178h]
  int v80; // [rsp+280h] [rbp+180h]
  const wchar_t *v81; // [rsp+288h] [rbp+188h]
  unsigned int *v82; // [rsp+290h] [rbp+190h]
  int v83; // [rsp+298h] [rbp+198h]
  int *v84; // [rsp+2A0h] [rbp+1A0h]
  int v85; // [rsp+2A8h] [rbp+1A8h]
  __int64 v86; // [rsp+2B0h] [rbp+1B0h]
  int v87; // [rsp+2B8h] [rbp+1B8h]
  const wchar_t *v88; // [rsp+2C0h] [rbp+1C0h]
  __int64 *v89; // [rsp+2C8h] [rbp+1C8h]
  int v90; // [rsp+2D0h] [rbp+1D0h]
  __int64 *v91; // [rsp+2D8h] [rbp+1D8h]
  int v92; // [rsp+2E0h] [rbp+1E0h]
  __int64 v93; // [rsp+2E8h] [rbp+1E8h]
  int v94; // [rsp+2F0h] [rbp+1F0h]
  const wchar_t *v95; // [rsp+2F8h] [rbp+1F8h]
  unsigned int *v96; // [rsp+300h] [rbp+200h]
  int v97; // [rsp+308h] [rbp+208h]
  int *v98; // [rsp+310h] [rbp+210h]
  int v99; // [rsp+318h] [rbp+218h]
  __int64 v100; // [rsp+320h] [rbp+220h]
  int v101; // [rsp+328h] [rbp+228h]
  const wchar_t *v102; // [rsp+330h] [rbp+230h]
  __int64 *v103; // [rsp+338h] [rbp+238h]
  int v104; // [rsp+340h] [rbp+240h]
  __int64 *v105; // [rsp+348h] [rbp+248h]
  int v106; // [rsp+350h] [rbp+250h]
  __int64 v107; // [rsp+358h] [rbp+258h]
  int v108; // [rsp+360h] [rbp+260h]
  const wchar_t *v109; // [rsp+368h] [rbp+268h]
  __int64 *v110; // [rsp+370h] [rbp+270h]
  int v111; // [rsp+378h] [rbp+278h]
  __int64 *v112; // [rsp+380h] [rbp+280h]
  int v113; // [rsp+388h] [rbp+288h]
  __int64 v114; // [rsp+390h] [rbp+290h]
  int v115; // [rsp+398h] [rbp+298h]
  const wchar_t *v116; // [rsp+3A0h] [rbp+2A0h]
  unsigned int *v117; // [rsp+3A8h] [rbp+2A8h]
  int v118; // [rsp+3B0h] [rbp+2B0h]
  int *v119; // [rsp+3B8h] [rbp+2B8h]
  int v120; // [rsp+3C0h] [rbp+2C0h]
  __int128 v121; // [rsp+3C8h] [rbp+2C8h]
  __int128 v122; // [rsp+3D8h] [rbp+2D8h]
  __int128 v123; // [rsp+3E8h] [rbp+2E8h]
  __int64 v124; // [rsp+3F8h] [rbp+2F8h]

  v27 = 31LL;
  v13 = 0;
  v7 = 0;
  v19 = 0;
  v14 = 0;
  v24 = 12;
  v10 = 12;
  QueryTable.Name = L"ForceEnableIommu";
  QueryTable.EntryContext = &v7;
  QueryTable.DefaultData = &v13;
  v39 = L"EnablePageTracking";
  v40 = &v14;
  v42 = &v19;
  v46 = L"LogicalAddressMode";
  v47 = &v8;
  v49 = &v12;
  v53 = L"PreferHighLogicalAddresses";
  v54 = &v16;
  v56 = &v20;
  v60 = L"DebugMode";
  v61 = &v17;
  v12 = 0;
  v8 = 0;
  v20 = 0;
  v16 = 0;
  v23 = 0;
  v15 = 0;
  v21 = 0;
  v17 = 0;
  v22 = 0;
  v9 = 0;
  v34 = 16LL;
  v35 = 31LL;
  v25 = 0;
  v11 = 0;
  v28 = 0LL;
  v32 = 16LL;
  v33 = 0LL;
  v29 = 0LL;
  v30 = 16LL;
  v31 = 0LL;
  v26 = 0;
  v18 = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 288;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultLength = 4;
  v37 = 0LL;
  v38 = 288;
  v41 = 67108868;
  v43 = 4;
  v44 = 0LL;
  v45 = 288;
  v48 = 67108868;
  v50 = 4;
  v51 = 0LL;
  v52 = 288;
  v55 = 67108868;
  v57 = 4;
  v58 = 0LL;
  v59 = 288;
  v62 = 67108868;
  v64 = 4;
  v63 = &v21;
  v65 = 0LL;
  v67 = L"IdentityMappedPassthrough";
  v66 = 288;
  v68 = &v9;
  v70 = &v22;
  v74 = L"ForceDmaRemapping";
  v75 = &v15;
  v77 = &v23;
  v81 = L"LogSizeLog2";
  v82 = &v10;
  v84 = &v24;
  v88 = L"LogMask";
  v89 = &v34;
  v91 = &v27;
  v95 = L"MappingStackCount";
  v96 = &v11;
  v98 = &v25;
  v102 = L"ReservedTestRangeAddress";
  v103 = &v32;
  v105 = &v28;
  v109 = L"ReservedTestRangeSize";
  v110 = &v30;
  v112 = &v29;
  v116 = L"ReservedTestRangeFlags";
  v117 = &v18;
  v69 = 67108868;
  v71 = 4;
  v72 = 0LL;
  v73 = 288;
  v76 = 67108868;
  v78 = 4;
  v79 = 0LL;
  v80 = 288;
  v83 = 67108868;
  v85 = 4;
  v86 = 0LL;
  v87 = 288;
  v90 = 184549387;
  v92 = 8;
  v93 = 0LL;
  v94 = 288;
  v97 = 67108868;
  v99 = 4;
  v100 = 0LL;
  v101 = 288;
  v104 = 184549387;
  v106 = 8;
  v107 = 0LL;
  v108 = 288;
  v111 = 184549387;
  v113 = 8;
  v114 = 0LL;
  v115 = 288;
  v118 = 67108868;
  v120 = 4;
  v119 = &v26;
  v124 = 0LL;
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\Smm", &QueryTable, 0LL, 0LL);
  if ( v8 >= 3 )
  {
    v8 = v12;
  }
  if ( v7 >= 3 )
  {
    v7 = v13;
  }
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    v0 = 0;
    v9 = 0;
  }
  else
  {
    v0 = v9;
  }
  v1 = v10;
  if ( v10 >= 0x1A )
  {
    v1 = 26;
    v10 = 26;
  }
  v2 = v11;
  if ( v11 >= 0x1F )
  {
    v2 = 31;
    v11 = 31;
  }
  dword_14016B790 = v2;
  dword_14016B784 = 1 << v1;
  dword_14016B780 = (v0 != 0 ? 0x100 : 0) | v7 & 3 | dword_14016B780 & 0xFFFFFE00 | (v14 != 0 ? 4 : 0) | (unsigned __int8)(8 * (v8 & 3 | (4 * (v17 & 1 | (2 * (v16 & 1 | (2 * (v15 & 1))))))));
  qword_14016B788 = v35;
  result = Feature_631TieGpuVaIommuBrBugFixes__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    v4 = v33;
    v5 = v31;
    if ( (v33 == 0) == (v31 == 0) )
    {
      if ( (v33 & 0xFFF) == 0 && (v31 & 0xFFF) == 0 )
      {
        goto LABEL_19;
      }
      WdLogSingleEntry2(2LL, v33, v31);
      v6 = L"ReservedTestRangeAddress and ReservedTestRangeSize must both be 4KB aligned";
      WdLogGlobalForLineNumber = 263;
    }
    else
    {
      WdLogSingleEntry2(2LL, v33, v31);
      v6 = L"ReservedTestRangeAddress and ReservedTestRangeSize must both be zero, or both be non-zero";
      WdLogGlobalForLineNumber = 253;
    }
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v6, v33, v31, 0LL, 0LL, 0LL);
    v5 = 0LL;
    v4 = 0LL;
LABEL_19:
    result = v18;
    dword_14016B7A8 = v18;
    qword_14016B798 = v4;
    qword_14016B7A0 = v5;
  }
  return result;
}
