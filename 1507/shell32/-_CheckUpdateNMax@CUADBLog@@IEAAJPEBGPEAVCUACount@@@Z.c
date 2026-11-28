/*
 * XREFs of ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720
 * Callers:
 *     ?AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x180008D9C (-AddUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68 (-IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z @ 0x1804C59FC (-SetCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@I@Z.c)
 *     ?SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z @ 0x1804C5D20 (-SetUserTime@CUADBLog@@QEAAJPEBGKPEAH@Z.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C6030 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?GetTotalSwitches@CUASession@@UEAAIXZ @ 0x18007B280 (-GetTotalSwitches@CUASession@@UEAAIXZ.c)
 *     ?GetTotalLaunches@CUASession@@UEAAIXZ @ 0x18007B2B0 (-GetTotalLaunches@CUASession@@UEAAIXZ.c)
 *     ?SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z @ 0x18007B2E0 (-SetNMaxCandidate@CUASession@@UEAAJW4_tagNMAXCOLS@@PEBUSNMaxEntry@@@Z.c)
 *     ?GetTotalUserTime@CUASession@@UEAAKXZ @ 0x18007B410 (-GetTotalUserTime@CUASession@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_CheckUpdateNMax(CUADBLog *this, char *a2, struct CUACount *a3)
{
  _OWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  int v18; // eax
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  int v21; // r13d
  signed __int64 v22; // rbx
  WCHAR v23; // ax
  CUASession *v24; // rbx
  int v25; // r14d
  unsigned int (__fastcall *v26)(CUASession *__hidden); // rdi
  int v27; // r15d
  unsigned int TotalUserTime; // eax
  unsigned int (__fastcall *v29)(CUASession *__hidden); // rdi
  unsigned int v30; // eax
  int v31; // esi
  unsigned int (__fastcall *v32)(CUASession *__hidden); // rdi
  unsigned int TotalSwitches; // eax
  unsigned int (__fastcall *v34)(CUASession *__hidden); // rdi
  int v35; // eax
  float v36; // xmm6_4
  unsigned int (__fastcall *v37)(CUASession *__hidden); // rdi
  unsigned int TotalLaunches; // eax
  unsigned int (__fastcall *v39)(CUASession *__hidden); // rdi
  int v40; // eax
  float v41; // xmm1_4
  int v42; // r12d
  unsigned int (__fastcall *v43)(CUASession *__hidden); // rdi
  float v44; // xmm0_4
  int v45; // r14d
  float v46; // xmm2_4
  float v47; // xmm1_4
  int v48; // r15d
  double v49; // xmm8_8
  unsigned int v50; // eax
  unsigned int (__fastcall *v51)(CUASession *__hidden); // rdi
  unsigned int v52; // eax
  int v53; // esi
  unsigned int (__fastcall *v54)(CUASession *__hidden); // rdi
  unsigned int v55; // eax
  unsigned int (__fastcall *v56)(CUASession *__hidden); // rdi
  int v57; // eax
  float v58; // xmm6_4
  unsigned int (__fastcall *v59)(CUASession *__hidden); // rdi
  unsigned int v60; // eax
  unsigned int (__fastcall *v61)(CUASession *__hidden); // rdi
  int v62; // eax
  float v63; // xmm1_4
  __int64 v64; // rsi
  double v65; // xmm7_8
  __int64 v66; // rdx
  _OWORD *v67; // rax
  unsigned __int64 *v68; // rcx
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm0
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  int v78; // eax
  int v79; // r12d
  int v80; // r13d
  unsigned __int64 v81; // r15
  unsigned int (__fastcall *v82)(CUASession *__hidden); // rdi
  unsigned int v83; // eax
  unsigned int (__fastcall *v84)(CUASession *__hidden); // rdi
  unsigned int v85; // eax
  int v86; // r14d
  unsigned int (__fastcall *v87)(CUASession *__hidden); // rdi
  unsigned int v88; // eax
  unsigned int (__fastcall *v89)(CUASession *__hidden); // rdi
  int v90; // eax
  float v91; // xmm6_4
  unsigned int (__fastcall *v92)(CUASession *__hidden); // rdi
  unsigned int v93; // eax
  unsigned int (__fastcall *v94)(CUASession *__hidden); // rdi
  int v95; // eax
  float v96; // xmm1_4
  double v97; // xmm6_8
  BOOL v98; // ecx
  int v99; // eax
  unsigned __int64 *v101; // rcx
  __int64 v102; // rdx
  int *v103; // rax
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int128 v106; // xmm0
  __int128 v107; // xmm1
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  __int128 v110; // xmm0
  __int128 v111; // xmm1
  __int128 v112; // xmm0
  int v113; // eax
  int v114; // [rsp+30h] [rbp-D0h]
  int v116; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v117; // [rsp+44h] [rbp-BCh] BYREF
  int v118; // [rsp+48h] [rbp-B8h]
  WCHAR String1[266]; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v120; // [rsp+260h] [rbp+160h] BYREF
  int v121; // [rsp+268h] [rbp+168h]
  WCHAR String2[266]; // [rsp+26Ch] [rbp+16Ch] BYREF
  _DWORD v123[3]; // [rsp+480h] [rbp+380h] BYREF
  WCHAR v124[266]; // [rsp+48Ch] [rbp+38Ch] BYREF

  v5 = (_OWORD *)((char *)this + 2312);
  v6 = v123;
  v7 = 4LL;
  do
  {
    v6 += 32;
    v9 = *v5;
    v10 = v5[1];
    v5 += 8;
    *((_OWORD *)v6 - 8) = v9;
    v11 = *(v5 - 6);
    *((_OWORD *)v6 - 7) = v10;
    v12 = *(v5 - 5);
    *((_OWORD *)v6 - 6) = v11;
    v13 = *(v5 - 4);
    *((_OWORD *)v6 - 5) = v12;
    v14 = *(v5 - 3);
    *((_OWORD *)v6 - 4) = v13;
    v15 = *(v5 - 2);
    *((_OWORD *)v6 - 3) = v14;
    v16 = *(v5 - 1);
    *((_OWORD *)v6 - 2) = v15;
    *((_OWORD *)v6 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *v5;
  v18 = *((_DWORD *)v5 + 4);
  *(_OWORD *)v6 = v17;
  v6[4] = v18;
  memset_0(&v117, 0, 0x210uLL);
  v19 = String1;
  v116 = *((_DWORD *)a3 + 1);
  v20 = 260LL;
  v117 = *((_DWORD *)a3 + 2);
  v21 = 0;
  v118 = *((_DWORD *)a3 + 3);
  v22 = a2 - (char *)String1;
  while ( v20 != -2147483386 )
  {
    v23 = *(WCHAR *)((char *)v19 + v22);
    if ( !v23 )
      break;
    *v19++ = v23;
    if ( !--v20 )
    {
      --v19;
      v21 = -2147024774;
      break;
    }
  }
  *v19 = 0;
  if ( v21 < 0 )
    return (unsigned int)v21;
  v24 = (CUADBLog *)((char *)this + 1224);
  v25 = v118;
  v26 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*((_QWORD *)this + 153) + 56LL);
  v27 = v117;
  v114 = 0;
  if ( v26 == CUASession::GetTotalUserTime )
    TotalUserTime = CUASession::GetTotalUserTime(v24);
  else
    TotalUserTime = v26(v24);
  if ( TotalUserTime )
  {
    v29 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v29 == CUASession::GetTotalUserTime )
      v30 = CUASession::GetTotalUserTime(v24);
    else
      v30 = v29(v24);
    v31 = v30;
  }
  else
  {
    v31 = 1;
  }
  v32 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
  if ( v32 == CUASession::GetTotalSwitches )
    TotalSwitches = CUASession::GetTotalSwitches(v24);
  else
    TotalSwitches = v32(v24);
  if ( TotalSwitches )
  {
    v34 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v34 == CUASession::GetTotalSwitches )
      v35 = CUASession::GetTotalSwitches(v24);
    else
      v35 = v34(v24);
    v36 = (float)v31 / (float)v35;
  }
  else
  {
    v36 = 0.0;
  }
  v37 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
  if ( v37 == CUASession::GetTotalLaunches )
    TotalLaunches = CUASession::GetTotalLaunches(v24);
  else
    TotalLaunches = v37(v24);
  if ( TotalLaunches )
  {
    v39 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v39 == CUASession::GetTotalLaunches )
      v40 = CUASession::GetTotalLaunches(v24);
    else
      v40 = v39(v24);
    v41 = (float)v31 / (float)v40;
  }
  else
  {
    v41 = 0.0;
  }
  v42 = v123[0];
  v43 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
  v44 = (float)v25;
  v45 = v123[2];
  v46 = (float)v116 * v41;
  v47 = (float)v27;
  v48 = v123[1];
  v49 = (float)((float)(v46 + v44) + (float)(v47 * v36));
  if ( v43 == CUASession::GetTotalUserTime )
    v50 = CUASession::GetTotalUserTime(v24);
  else
    v50 = v43(v24);
  if ( v50 )
  {
    v51 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v51 == CUASession::GetTotalUserTime )
      v52 = CUASession::GetTotalUserTime(v24);
    else
      v52 = v51(v24);
    v53 = v52;
  }
  else
  {
    v53 = 1;
  }
  v54 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
  if ( v54 == CUASession::GetTotalSwitches )
    v55 = CUASession::GetTotalSwitches(v24);
  else
    v55 = v54(v24);
  if ( v55 )
  {
    v56 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v56 == CUASession::GetTotalSwitches )
      v57 = CUASession::GetTotalSwitches(v24);
    else
      v57 = v56(v24);
    v58 = (float)v53 / (float)v57;
  }
  else
  {
    v58 = 0.0;
  }
  v59 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
  if ( v59 == CUASession::GetTotalLaunches )
    v60 = CUASession::GetTotalLaunches(v24);
  else
    v60 = v59(v24);
  if ( v60 )
  {
    v61 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v61 == CUASession::GetTotalLaunches )
      v62 = CUASession::GetTotalLaunches(v24);
    else
      v62 = v61(v24);
    v63 = (float)v53 / (float)v62;
  }
  else
  {
    v63 = 0.0;
  }
  v64 = 0LL;
  v65 = (float)((float)((float)((float)v42 * v63) + (float)v45) + (float)((float)v48 * v58));
  while ( (unsigned int)v64 < 2 )
  {
    v66 = 4LL;
    v67 = (_OWORD *)((char *)this + 532 * *((int *)&unk_180639FC8 + v64) + 1248);
    v68 = &v120;
    do
    {
      v68 += 16;
      v69 = *v67;
      v70 = v67[1];
      v67 += 8;
      *((_OWORD *)v68 - 8) = v69;
      v71 = *(v67 - 6);
      *((_OWORD *)v68 - 7) = v70;
      v72 = *(v67 - 5);
      *((_OWORD *)v68 - 6) = v71;
      v73 = *(v67 - 4);
      *((_OWORD *)v68 - 5) = v72;
      v74 = *(v67 - 3);
      *((_OWORD *)v68 - 4) = v73;
      v75 = *(v67 - 2);
      *((_OWORD *)v68 - 3) = v74;
      v76 = *(v67 - 1);
      *((_OWORD *)v68 - 2) = v75;
      *((_OWORD *)v68 - 1) = v76;
      --v66;
    }
    while ( v66 );
    v77 = *v67;
    v78 = *((_DWORD *)v67 + 4);
    *(_OWORD *)v68 = v77;
    *((_DWORD *)v68 + 4) = v78;
    v79 = v120;
    v80 = v121;
    v81 = HIDWORD(v120);
    v82 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
    if ( v82 == CUASession::GetTotalUserTime )
      v83 = CUASession::GetTotalUserTime(v24);
    else
      v83 = v82(v24);
    if ( v83 )
    {
      v84 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 56LL);
      if ( v84 == CUASession::GetTotalUserTime )
        v85 = CUASession::GetTotalUserTime(v24);
      else
        v85 = v84(v24);
      v86 = v85;
    }
    else
    {
      v86 = 1;
    }
    v87 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
    if ( v87 == CUASession::GetTotalSwitches )
      v88 = CUASession::GetTotalSwitches(v24);
    else
      v88 = v87(v24);
    if ( v88 )
    {
      v89 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 40LL);
      if ( v89 == CUASession::GetTotalSwitches )
        v90 = CUASession::GetTotalSwitches(v24);
      else
        v90 = v89(v24);
      v91 = (float)v86 / (float)v90;
    }
    else
    {
      v91 = 0.0;
    }
    v92 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
    if ( v92 == CUASession::GetTotalLaunches )
      v93 = CUASession::GetTotalLaunches(v24);
    else
      v93 = v92(v24);
    if ( v93 )
    {
      v94 = *(unsigned int (__fastcall **)(CUASession *__hidden))(*(_QWORD *)v24 + 24LL);
      if ( v94 == CUASession::GetTotalLaunches )
        v95 = CUASession::GetTotalLaunches(v24);
      else
        v95 = v94(v24);
      v96 = (float)v86 / (float)v95;
    }
    else
    {
      v96 = 0.0;
    }
    v97 = (float)((float)((float)((float)v79 * v96) + (float)v80) + (float)((float)(int)v81 * v91));
    if ( *((_DWORD *)&unk_180639FC8 + v64) )
    {
      v98 = v117 > HIDWORD(v120);
      if ( v117 == HIDWORD(v120) )
      {
LABEL_78:
        v99 = 1;
        goto LABEL_70;
      }
    }
    else
    {
      v98 = v116 > (unsigned int)v120;
      if ( v116 == (_DWORD)v120 )
        goto LABEL_78;
    }
    v99 = 0;
LABEL_70:
    if ( v98 || v99 && v49 > v97 || CompareStringOrdinal(String1, -1, String2, -1, 1) == 2 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_ReplaceNMaxCandidate_Info);
      CUASession::SetNMaxCandidate(v24, *((unsigned int *)&unk_180639FC8 + v64), &v116);
      v101 = &v120;
      v102 = 4LL;
      v103 = &v116;
      do
      {
        v101 += 16;
        v104 = *(_OWORD *)v103;
        v105 = *((_OWORD *)v103 + 1);
        v103 += 32;
        *((_OWORD *)v101 - 8) = v104;
        v106 = *((_OWORD *)v103 - 6);
        *((_OWORD *)v101 - 7) = v105;
        v107 = *((_OWORD *)v103 - 5);
        *((_OWORD *)v101 - 6) = v106;
        v108 = *((_OWORD *)v103 - 4);
        *((_OWORD *)v101 - 5) = v107;
        v109 = *((_OWORD *)v103 - 3);
        *((_OWORD *)v101 - 4) = v108;
        v110 = *((_OWORD *)v103 - 2);
        *((_OWORD *)v101 - 3) = v109;
        v111 = *((_OWORD *)v103 - 1);
        *((_OWORD *)v101 - 2) = v110;
        *((_OWORD *)v101 - 1) = v111;
        --v102;
      }
      while ( v102 );
      v112 = *(_OWORD *)v103;
      v113 = v103[4];
      v97 = v49;
      *(_OWORD *)v101 = v112;
      *((_DWORD *)v101 + 4) = v113;
    }
    if ( v97 > v65 )
    {
      v65 = v97;
      v114 = 1;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_ReplaceNMaxCandidate_Info);
      v21 = CUASession::SetNMaxCandidate(v24, 2LL, &v120);
    }
    else
    {
      v21 = 0;
    }
    v64 = (unsigned int)(v64 + 1);
    if ( v21 < 0 )
      return (unsigned int)v21;
  }
  if ( (v114 || CompareStringOrdinal(String1, -1, v124, -1, 1) != 2) && v49 <= v65 )
    return (unsigned int)v21;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_ReplaceNMaxCandidate_Info);
  return CUASession::SetNMaxCandidate(v24, 2LL, &v116);
}
