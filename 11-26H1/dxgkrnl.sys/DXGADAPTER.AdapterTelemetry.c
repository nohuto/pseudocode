/*
 * XREFs of ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 * Callers:
 *     ?AdapterTelemetryEnabledCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 *     DpiFdoStartAdapter
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U3@U3@U3@U3@U2@U?$_tlgWrapSz@G@@U1@U3@U3@U3@U3@U3@U3@U3@U3@U3@U2@U3@U2@U3@U3@U3@U3@U3@U3@U3@U3@U2@U2@U1@U2@U2@U3@U1@U1@U1@U2@U2@U2@U4@U4@U4@U4@U4@U3@U1@U1@U1@U4@U_tlgWrapperBinary@@U1@U3@U4@U3@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperArray@$00@@U8@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@555AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@55554AEBU?$_tlgWrapSz@G@@3555555555454555555554434453334446666653336AEBU_tlgWrapperBinary@@3565AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperArray@$00@@AEBU?$_tlgWrapperArray@$00@@555@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     ?VidMmGetTotalSegmentSize@VIDMM_EXPORT@@QEAAXPEBVVIDMM_GLOBAL@@IPEA_K11111@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DpiGetAdapterMdmSupport
 *     DpiGetMdmStatus
 *     DxgkMiracastQueryMiracastSupportNoLock
 *     memset
 */

void __fastcall DXGADAPTER::AdapterTelemetry(__int64 a1, int a2, GUID *a3, int a4, int a5)
{
  __int64 v5; // r12
  bool v6; // zf
  __int64 v7; // rdi
  BOOL v8; // eax
  bool v9; // cf
  BOOL v10; // eax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // eax
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rcx
  _DWORD *v18; // rax
  char v19; // dl
  int v20; // r14d
  int v21; // r15d
  int v22; // esi
  _QWORD *v23; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // r13
  __int64 *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r12
  __int64 v30; // r9
  unsigned int v31; // edi
  __int64 v32; // r8
  __int64 v33; // r11
  unsigned int v34; // eax
  unsigned int i; // r10d
  __int16 v36; // r8
  int v37; // eax
  unsigned int v38; // ecx
  unsigned __int16 *v39; // rax
  bool v40; // al
  __int64 v41; // r9
  GUID *p_ActivityId; // r8
  __int16 v43; // r11
  __int16 v44; // [rsp+240h] [rbp-80h] BYREF
  char v45; // [rsp+242h] [rbp-7Eh]
  unsigned int NumDifferentPhysicalAdapters; // [rsp+244h] [rbp-7Ch] BYREF
  int v47; // [rsp+248h] [rbp-78h] BYREF
  int v48; // [rsp+24Ch] [rbp-74h] BYREF
  unsigned int v49; // [rsp+250h] [rbp-70h] BYREF
  BOOL v50; // [rsp+254h] [rbp-6Ch] BYREF
  __int16 v51; // [rsp+258h] [rbp-68h] BYREF
  __int16 v52; // [rsp+25Ah] [rbp-66h] BYREF
  __int16 v53; // [rsp+25Ch] [rbp-64h] BYREF
  int v54; // [rsp+260h] [rbp-60h] BYREF
  int v55; // [rsp+264h] [rbp-5Ch] BYREF
  int v56; // [rsp+268h] [rbp-58h] BYREF
  unsigned int v57; // [rsp+26Ch] [rbp-54h] BYREF
  unsigned int v58; // [rsp+270h] [rbp-50h] BYREF
  unsigned int v59; // [rsp+274h] [rbp-4Ch] BYREF
  BOOL v60; // [rsp+278h] [rbp-48h] BYREF
  BOOL v61; // [rsp+27Ch] [rbp-44h] BYREF
  NTSTATUS v62; // [rsp+280h] [rbp-40h]
  unsigned __int64 v63; // [rsp+288h] [rbp-38h] BYREF
  unsigned __int16 *v64; // [rsp+290h] [rbp-30h] BYREF
  unsigned __int16 *v65; // [rsp+298h] [rbp-28h] BYREF
  unsigned __int16 *v66; // [rsp+2A0h] [rbp-20h] BYREF
  unsigned __int16 *v67; // [rsp+2A8h] [rbp-18h] BYREF
  __int64 v68; // [rsp+2B0h] [rbp-10h] BYREF
  unsigned __int16 *v69; // [rsp+2B8h] [rbp-8h] BYREF
  __int64 v70; // [rsp+2C0h] [rbp+0h] BYREF
  NTSTATUS v71; // [rsp+2C8h] [rbp+8h] BYREF
  int v72; // [rsp+2CCh] [rbp+Ch] BYREF
  int v73; // [rsp+2D0h] [rbp+10h] BYREF
  int v74; // [rsp+2D4h] [rbp+14h] BYREF
  unsigned int v75; // [rsp+2D8h] [rbp+18h] BYREF
  unsigned int v76; // [rsp+2DCh] [rbp+1Ch] BYREF
  int v77; // [rsp+2E0h] [rbp+20h] BYREF
  int v78; // [rsp+2E4h] [rbp+24h] BYREF
  int v79; // [rsp+2E8h] [rbp+28h] BYREF
  int v80; // [rsp+2ECh] [rbp+2Ch] BYREF
  int v81; // [rsp+2F0h] [rbp+30h] BYREF
  BOOL v82; // [rsp+2F4h] [rbp+34h] BYREF
  int v83; // [rsp+2F8h] [rbp+38h] BYREF
  int v84; // [rsp+2FCh] [rbp+3Ch] BYREF
  __int64 v85; // [rsp+300h] [rbp+40h] BYREF
  _DWORD v86[6]; // [rsp+308h] [rbp+48h] BYREF
  unsigned __int64 v87; // [rsp+320h] [rbp+60h] BYREF
  unsigned __int64 v88; // [rsp+328h] [rbp+68h] BYREF
  unsigned __int64 v89; // [rsp+330h] [rbp+70h] BYREF
  DXGADAPTER *v90[2]; // [rsp+338h] [rbp+78h] BYREF
  __int128 v91; // [rsp+348h] [rbp+88h] BYREF
  UNICODE_STRING FullPath; // [rsp+360h] [rbp+A0h] BYREF
  __int64 v93; // [rsp+370h] [rbp+B0h] BYREF
  unsigned __int16 *v94; // [rsp+378h] [rbp+B8h] BYREF
  __int64 v95; // [rsp+380h] [rbp+C0h] BYREF
  __int64 v96; // [rsp+388h] [rbp+C8h] BYREF
  __int64 v97; // [rsp+390h] [rbp+D0h] BYREF
  unsigned __int16 *v98; // [rsp+398h] [rbp+D8h] BYREF
  unsigned __int16 *v99; // [rsp+3A0h] [rbp+E0h] BYREF
  unsigned __int16 *v100; // [rsp+3A8h] [rbp+E8h] BYREF
  unsigned __int16 *v101; // [rsp+3B0h] [rbp+F0h] BYREF
  UNICODE_STRING *p_FullPath; // [rsp+3B8h] [rbp+F8h] BYREF
  unsigned __int64 v103; // [rsp+3C0h] [rbp+100h] BYREF
  unsigned __int64 v104; // [rsp+3C8h] [rbp+108h] BYREF
  unsigned __int64 v105; // [rsp+3D0h] [rbp+110h] BYREF
  __int64 v106; // [rsp+3D8h] [rbp+118h] BYREF
  __int64 v107; // [rsp+3E0h] [rbp+120h] BYREF
  _WORD *v108; // [rsp+3E8h] [rbp+128h] BYREF
  unsigned __int16 *v109; // [rsp+3F0h] [rbp+130h] BYREF
  __int64 v110; // [rsp+3F8h] [rbp+138h] BYREF
  GUID *v111; // [rsp+400h] [rbp+140h]
  PVOID *v112; // [rsp+408h] [rbp+148h]
  PVOID P[2]; // [rsp+410h] [rbp+150h] BYREF
  __int128 v114; // [rsp+420h] [rbp+160h] BYREF
  _BYTE *v115; // [rsp+438h] [rbp+178h]
  __int16 v116; // [rsp+440h] [rbp+180h]
  _BYTE *v117; // [rsp+448h] [rbp+188h]
  __int16 v118; // [rsp+450h] [rbp+190h]
  __int64 *v119; // [rsp+458h] [rbp+198h] BYREF
  __int16 v120; // [rsp+460h] [rbp+1A0h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+470h] [rbp+1B0h] BYREF
  __int64 v122; // [rsp+4A8h] [rbp+1E8h]
  int v123; // [rsp+4B0h] [rbp+1F0h]
  __int64 v124; // [rsp+4B8h] [rbp+1F8h]
  __int128 v125; // [rsp+4C0h] [rbp+200h]
  __int128 v126; // [rsp+4D0h] [rbp+210h]
  _OWORD v127[23]; // [rsp+4E0h] [rbp+220h] BYREF
  _DWORD v128[192]; // [rsp+650h] [rbp+390h] BYREF
  GUID ActivityId; // [rsp+950h] [rbp+690h] BYREF
  _BYTE v130[64]; // [rsp+960h] [rbp+6A0h] BYREF
  _BYTE v131[64]; // [rsp+9A0h] [rbp+6E0h] BYREF

  v5 = 0LL;
  v6 = *(_QWORD *)(a1 + 904) == 0LL;
  v7 = a1;
  v58 = *(_DWORD *)(a1 + 3116);
  v8 = !v6;
  v56 = a4;
  v9 = *(_DWORD *)(a1 + 296) == 0;
  v6 = *(_DWORD *)(a1 + 296) == 1;
  v61 = v8;
  v10 = !v9 && !v6;
  v111 = a3;
  v6 = (*(_DWORD *)(a1 + 444) & 0x20000) == 0;
  v60 = v10;
  v54 = a2;
  v85 = a1;
  if ( !v6 || (v11 = *(_DWORD *)(a1 + 3088) >> 1, v49 = 0, (v11 & 1) != 0) )
  {
    v49 = 1;
  }
  v114 = 0LL;
  DXGADAPTER::GetAdapterType((DXGADAPTER *)a1, (int *)&v59);
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DxgkMiracastQueryMiracastSupportNoLock((__int64)&v114);
  if ( !*(_QWORD *)(v7 + 3240) && !*(_QWORD *)(v7 + 3232) )
  {
    return;
  }
  v12 = *(_QWORD *)(v7 + 3232);
  v89 = 0LL;
  v88 = 0LL;
  v13 = 0LL;
  v87 = 0LL;
  FullPath = 0LL;
  v91 = 0LL;
  if ( v12 )
  {
    v14 = *(_DWORD *)(v12 + 24);
    v47 = *(unsigned __int16 *)(v7 + 1968);
    v15 = *(unsigned __int16 *)(v7 + 1972);
    v50 = (v14 & 0x20) != 0;
    v48 = v15;
  }
  else
  {
    v47 = 0;
    v50 = 0;
    v48 = 0;
  }
  if ( (*(_DWORD *)(v7 + 444) & 0x100) != 0 )
  {
    v90[0] = 0LL;
    if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v7, 0, v90) >= 0 )
    {
      v13 = *(_QWORD *)((char *)v90[0] + 412);
    }
    DXGADAPTER_REFERENCE::Assign(v90, 0LL);
  }
  v16 = *(_QWORD *)(v7 + 3240);
  if ( !v16 )
  {
    LOBYTE(v44) = 0;
    LOWORD(v20) = 0;
    LOWORD(v21) = 0;
    v22 = 0;
    goto LABEL_20;
  }
  if ( !*(_BYTE *)(v7 + 209) )
  {
    v63 = 0LL;
    VIDMM_EXPORT::VidMmGetTotalSegmentSize(
      *(VIDMM_EXPORT **)(v16 + 760),
      *(const struct VIDMM_GLOBAL **)(v16 + 768),
      0,
      &v63,
      &v63,
      &v63,
      &v89,
      &v88,
      &v87);
  }
  v17 = *(_QWORD *)(v7 + 3240);
  v18 = *(_DWORD **)(v7 + 3120);
  v19 = *(_BYTE *)(v17 + 1880);
  v20 = (*v18 >> 15) & 3;
  v21 = (*v18 >> 18) & 3;
  v22 = (*v18 >> 20) & 1;
  LOBYTE(v44) = v19;
  if ( !v17 )
  {
    LOBYTE(v44) = v19;
LABEL_20:
    v66 = (unsigned __int16 *)&v91;
    v67 = (unsigned __int16 *)&v91;
    v64 = (unsigned __int16 *)&v91;
    v65 = (unsigned __int16 *)&v91;
    v69 = (unsigned __int16 *)&v91;
    goto LABEL_21;
  }
  v69 = (unsigned __int16 *)(v17 + 512);
  v65 = (unsigned __int16 *)(v17 + 368);
  v64 = (unsigned __int16 *)(v17 + 352);
  v67 = (unsigned __int16 *)(v17 + 336);
  v66 = (unsigned __int16 *)(v17 + 320);
  v5 = 0LL;
LABEL_21:
  LODWORD(v63) = IoQueryFullDriverPath(
                   *(PDRIVER_OBJECT *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 216) + 64LL) + 40LL) + 32LL),
                   &FullPath);
  if ( (v63 & 0x80000000) != 0LL )
  {
    FullPath = 0LL;
  }
  v23 = (_QWORD *)(v7 + 456);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  do
  {
    if ( *v23 )
    {
      if ( v25 >= 0x40 )
      {
        if ( v25 >= 0x80 )
        {
          v26 |= 1LL << ((unsigned __int8)v25 + 0x80);
        }
        else
        {
          v24 |= 1LL << ((unsigned __int8)v25 - 64);
        }
      }
      else
      {
        v5 |= 1LL << v25;
      }
    }
    ++v23;
    ++v25;
  }
  while ( v25 < 0xAF );
  v27 = *(__int64 **)(v7 + 3120);
  v68 = v24;
  v70 = v5;
  v28 = *v27;
  QueryTable.Name = L"DxDbVersion";
  v110 = v28;
  QueryTable.EntryContext = P;
  *(_OWORD *)P = 0LL;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Flags = 292;
  QueryTable.DefaultType = 16777217;
  QueryTable.DefaultData = 0LL;
  QueryTable.DefaultLength = 0;
  v122 = 0LL;
  v123 = 0;
  v124 = 0LL;
  v125 = 0LL;
  v126 = 0LL;
  v62 = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\Software\\Microsoft\\DirectX", &QueryTable, 0LL, 0LL);
  memset(v128, 0, 0x2F4uLL);
  DpiGetMdmStatus((struct _DISPLAYCONFIG_DISPLAYMUX_STATUS *)v128);
  memset(v127, 0, 0x164uLL);
  DpiGetAdapterMdmSupport(*(_QWORD *)(v7 + 216), v127);
  v55 = *(_DWORD *)(v7 + 3112);
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters((DXGADAPTER *)v7);
  memset(v131, 0, sizeof(v131));
  memset(v130, 0, sizeof(v130));
  if ( NumDifferentPhysicalAdapters )
  {
    v29 = *(_QWORD *)(v7 + 3104);
    v30 = 0LL;
    v31 = NumDifferentPhysicalAdapters;
    v32 = 0LL;
    do
    {
      v33 = 352LL * (unsigned int)v30;
      v131[v30] = *(_BYTE *)(v29 + v33);
      v6 = *(_QWORD *)(v29 + v33 + 32) == 0LL;
      v34 = *(unsigned __int16 *)(v29 + v33);
      v57 = v34;
      if ( v6 )
      {
        v32 = v34 + (unsigned int)v32;
      }
      else
      {
        for ( i = 0; i < v34; ++i )
        {
          if ( (unsigned int)v32 >= 0x40 )
          {
            goto LABEL_40;
          }
          v34 = v57;
          v130[v32] = *(_BYTE *)(74LL * i + *(_QWORD *)(v29 + v33 + 32));
          v32 = (unsigned int)(v32 + 1);
        }
      }
      v30 = (unsigned int)(v30 + 1);
    }
    while ( (unsigned int)v30 < v31 );
LABEL_40:
    v7 = v85;
    v5 = v70;
  }
  ++DXGADAPTER::sTelemetrySeqId;
  if ( (unsigned int)dword_140168628 > 5 && tlgKeywordOn((__int64)&dword_140168628, 0x800000000004LL) )
  {
    v37 = (*(unsigned __int8 *)(v7 + 3184) >> 1) & 1;
    v118 = v36;
    v86[1] = v37;
    v86[2] = a5;
    v86[3] = v56;
    v115 = v130;
    v116 = v55;
    v117 = v131;
    v45 = v36;
    v93 = v13;
    v95 = v26;
    v112 = P;
    v71 = v62;
    v119 = &v110;
    v120 = 8;
    v94 = v69;
    v96 = v68;
    v72 = *(_DWORD *)(v7 + 2392);
    v98 = v65;
    v99 = v64;
    v100 = v67;
    v101 = v66;
    p_FullPath = &FullPath;
    v51 = *(_WORD *)(v7 + 1976);
    v52 = v48;
    v53 = v47;
    v103 = v87;
    v104 = v88;
    v105 = v89;
    v73 = v54;
    v86[4] = v127[0] & 0xF | (16
                            * (BYTE4(v127[0]) & 0xF | (16
                                                     * (BYTE8(v127[0]) & 0xF | (16
                                                                              * (BYTE12(v127[5]) & 0xF | (16 * (v128[185] & 0xF | (16 * (v128[186] & 0xF))))))))));
    v97 = v5;
    LOWORD(v54) = *(_WORD *)(v7 + 3044);
    LOWORD(v55) = *(_WORD *)(v7 + 3040);
    v106 = *(_QWORD *)(v7 + 412);
    LOWORD(v56) = v58;
    LOWORD(v57) = *(_WORD *)(v7 + 2168);
    v58 = v49;
    LOWORD(v47) = v21;
    v49 = (v59 >> 1) & 1;
    v78 = v22;
    v74 = v59 & 1;
    v76 = (v59 >> 3) & 1;
    v75 = (v59 >> 2) & 1;
    v38 = *(_DWORD *)(v7 + 444);
    LOWORD(v48) = v20;
    v77 = (v38 >> 7) & 1;
    v79 = (unsigned __int8)v44;
    v86[0] = HIWORD(*(_DWORD *)(v7 + 2580)) & 1;
    v80 = *(unsigned __int8 *)(v7 + 3060);
    v81 = *(unsigned __int8 *)(v7 + 3055);
    v82 = BYTE8(v114) == 0;
    v84 = *(_DWORD *)(v7 + 2128);
    v107 = *(_QWORD *)(v7 + 2120);
    v108 = *(_WORD **)(v7 + 2112);
    v44 = *(_WORD *)(v7 + 436);
    LODWORD(v85) = *(_DWORD *)(v7 + 432);
    LODWORD(v66) = *(_DWORD *)(v7 + 428);
    LODWORD(v67) = *(_DWORD *)(v7 + 424);
    LODWORD(v64) = *(_DWORD *)(v7 + 420);
    v39 = *(unsigned __int16 **)(v7 + 2040);
    v83 = (v38 >> 6) & 1;
    v109 = v39;
    LODWORD(v65) = tlgKeywordOn((__int64)&dword_140168628, 0x200000000000LL);
    v40 = tlgKeywordOn((__int64)&dword_140168628, 0x400000000000LL);
    p_ActivityId = &ActivityId;
    LODWORD(v69) = DXGADAPTER::sTelemetrySeqId;
    LODWORD(v68) = v40;
    LODWORD(v70) = SharedUserData.BootId;
    LOWORD(NumDifferentPhysicalAdapters) = v43 + 6;
    v90[0] = (DXGADAPTER *)2048;
    if ( v111 )
    {
      p_ActivityId = v111;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperArray<1>,_tlgWrapperArray<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v40,
      byte_140144B62,
      p_ActivityId,
      v41,
      (__int64)v90,
      (__int64)&NumDifferentPhysicalAdapters,
      (__int64)&v70,
      (__int64)&v69,
      (__int64)&v68,
      (__int64)&v65,
      &v109,
      (__int64)&v64,
      (__int64)&v67,
      (__int64)&v66,
      (__int64)&v85,
      (__int64)&v44,
      &v108,
      (__int64)&v107,
      (__int64)&v84,
      (__int64)&v83,
      (__int64)&v82,
      (__int64)&v81,
      (__int64)&v80,
      (__int64)&v61,
      (__int64)v86,
      (__int64)&v79,
      (__int64)&v50,
      (__int64)&v48,
      (__int64)&v78,
      (__int64)&v47,
      (__int64)&v60,
      (__int64)&v77,
      (__int64)&v76,
      (__int64)&v75,
      (__int64)&v74,
      (__int64)&v49,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v106,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v73,
      (__int64)&v105,
      (__int64)&v104,
      (__int64)&v103,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (unsigned __int16 **)&p_FullPath,
      &v101,
      &v100,
      &v99,
      &v98,
      (__int64)&v72,
      (__int64)&v97,
      (__int64)&v96,
      (__int64)&v95,
      &v94,
      (__int64 *)&v119,
      (__int64)&v93,
      (__int64)&v71);
  }
  if ( (v63 & 0x80000000) == 0LL )
  {
    ExFreePoolWithTag(FullPath.Buffer, 0);
  }
  if ( v62 >= 0 )
  {
    ExFreePoolWithTag(P[1], 0);
  }
}
