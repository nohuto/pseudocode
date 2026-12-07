/*
 * XREFs of ?TriggerMonitorTelemetry@DXGMONITOR@@UEBAXW4TELEMETRY_MONITOR_INVENTORY_TRIGGER@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?_MonitorTelemetry@MONITOR_MGR@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U?$_tlgWrapSz@G@@U2@U2@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U_tlgWrapperBinary@@U6@U6@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U6@U2@U3@U3@U?$_tlgWrapperByVal@$00@@U1@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U6@U2@U6@U2@U2@U2@U2@U6@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@4444AEBU?$_tlgWrapSz@G@@44AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU_tlgWrapperBinary@@88444444444444444444444448455AEBU?$_tlgWrapperByVal@$00@@3444444444484844448444@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_SupportSyncLockIdentical@DXGMONITOR@@QEBA_NXZ
 *     ?ConvertMonitorCapablitiesOrigin@@YAJW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@PEAW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@@Z
 *     ?GetAddress@MonitorDisplayPortState@DxgMonitor@@QEBA?AU_DXGKARG_GETDPADDRESS@@XZ
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_N1@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?IsAddressValid@MonitorDisplayPortState@DxgMonitor@@QEBA_NXZ
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     memmove
 */

void __fastcall DXGMONITOR::TriggerMonitorTelemetry(__int64 a1, int a2, const GUID *a3)
{
  int v3; // r15d
  __int64 v4; // r13
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  void **v8; // rax
  __int64 v9; // r10
  unsigned int v10; // edi
  __int128 v11; // xmm0
  DxgMonitor::MonitorColorState *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  char *v16; // rbx
  __int64 v17; // r14
  __int64 v18; // rcx
  void **v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // xmm2_8
  __int128 v23; // xmm5
  __m128i v24; // xmm4
  __m128i v25; // xmm3
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned int v28; // eax
  SIZE_T v29; // rax
  unsigned __int64 v30; // kr00_8
  char *v31; // rax
  __int64 v32; // r14
  int v33; // edi
  unsigned int i; // r13d
  __int64 v35; // rax
  unsigned __int8 (__fastcall *v36)(__int64, _QWORD, __int128 *); // rax
  __int64 v37; // r12
  size_t v38; // r8
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // r12
  __int64 v41; // rcx
  __int64 v42; // r9
  int v43; // r10d
  int v44; // r11d
  int v45; // eax
  unsigned int v46; // edx
  bool v47; // al
  int v48; // r8d
  __int64 v49; // r9
  int v50; // r10d
  __int16 v51; // cx
  __int64 v52; // rax
  int v53; // ecx
  __int16 v54; // ax
  __int64 v55; // rcx
  int v56; // eax
  bool v57; // zf
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rcx
  bool v61; // [rsp+220h] [rbp-80h] BYREF
  char v62; // [rsp+221h] [rbp-7Fh] BYREF
  bool v63[2]; // [rsp+222h] [rbp-7Eh] BYREF
  int v64; // [rsp+224h] [rbp-7Ch] BYREF
  char v65[4]; // [rsp+228h] [rbp-78h] BYREF
  __int16 v66; // [rsp+22Ch] [rbp-74h] BYREF
  int v67; // [rsp+230h] [rbp-70h]
  int v68; // [rsp+234h] [rbp-6Ch] BYREF
  int v69; // [rsp+238h] [rbp-68h] BYREF
  int v70; // [rsp+23Ch] [rbp-64h] BYREF
  int v71; // [rsp+240h] [rbp-60h] BYREF
  int v72; // [rsp+244h] [rbp-5Ch] BYREF
  int v73; // [rsp+248h] [rbp-58h] BYREF
  unsigned int v74; // [rsp+24Ch] [rbp-54h] BYREF
  int v75; // [rsp+250h] [rbp-50h] BYREF
  int v76; // [rsp+254h] [rbp-4Ch] BYREF
  int v77; // [rsp+258h] [rbp-48h] BYREF
  int v78; // [rsp+25Ch] [rbp-44h] BYREF
  int v79; // [rsp+260h] [rbp-40h] BYREF
  int v80; // [rsp+264h] [rbp-3Ch] BYREF
  unsigned __int64 v81; // [rsp+268h] [rbp-38h] BYREF
  __int64 v82; // [rsp+270h] [rbp-30h] BYREF
  __int64 v83; // [rsp+278h] [rbp-28h] BYREF
  __int64 *v84; // [rsp+280h] [rbp-20h]
  int v85; // [rsp+288h] [rbp-18h] BYREF
  int v86; // [rsp+28Ch] [rbp-14h] BYREF
  unsigned int v87; // [rsp+290h] [rbp-10h] BYREF
  int v88; // [rsp+294h] [rbp-Ch] BYREF
  __int64 v89; // [rsp+298h] [rbp-8h] BYREF
  unsigned __int64 v90; // [rsp+2A0h] [rbp+0h] BYREF
  __int64 v91; // [rsp+2A8h] [rbp+8h] BYREF
  int v92; // [rsp+2B0h] [rbp+10h] BYREF
  int v93; // [rsp+2B4h] [rbp+14h] BYREF
  int v94; // [rsp+2B8h] [rbp+18h] BYREF
  int v95; // [rsp+2BCh] [rbp+1Ch] BYREF
  int v96; // [rsp+2C0h] [rbp+20h] BYREF
  int v97; // [rsp+2C4h] [rbp+24h] BYREF
  int v98; // [rsp+2C8h] [rbp+28h] BYREF
  int v99; // [rsp+2CCh] [rbp+2Ch] BYREF
  int v100; // [rsp+2D0h] [rbp+30h] BYREF
  int v101; // [rsp+2D4h] [rbp+34h] BYREF
  int v102; // [rsp+2D8h] [rbp+38h] BYREF
  int v103; // [rsp+2DCh] [rbp+3Ch] BYREF
  BOOL v104; // [rsp+2E0h] [rbp+40h] BYREF
  BOOL v105; // [rsp+2E4h] [rbp+44h] BYREF
  int v106; // [rsp+2E8h] [rbp+48h] BYREF
  int v107; // [rsp+2ECh] [rbp+4Ch] BYREF
  int v108; // [rsp+2F0h] [rbp+50h] BYREF
  BOOL v109; // [rsp+2F4h] [rbp+54h] BYREF
  int v110; // [rsp+2F8h] [rbp+58h] BYREF
  int v111; // [rsp+2FCh] [rbp+5Ch] BYREF
  int v112; // [rsp+300h] [rbp+60h] BYREF
  int v113; // [rsp+304h] [rbp+64h] BYREF
  int v114; // [rsp+308h] [rbp+68h] BYREF
  int v115; // [rsp+30Ch] [rbp+6Ch] BYREF
  __int64 v116; // [rsp+310h] [rbp+70h] BYREF
  __int64 v117; // [rsp+318h] [rbp+78h] BYREF
  int v118; // [rsp+320h] [rbp+80h]
  int v119; // [rsp+324h] [rbp+84h]
  int v120; // [rsp+328h] [rbp+88h]
  int v121; // [rsp+32Ch] [rbp+8Ch] BYREF
  int v122; // [rsp+330h] [rbp+90h] BYREF
  BOOL v123; // [rsp+334h] [rbp+94h] BYREF
  _QWORD v124[2]; // [rsp+338h] [rbp+98h] BYREF
  const GUID *p_ActivityId; // [rsp+348h] [rbp+A8h]
  __int128 v126; // [rsp+350h] [rbp+B0h] BYREF
  void *Src[2]; // [rsp+360h] [rbp+C0h]
  __int64 v128; // [rsp+370h] [rbp+D0h] BYREF
  __int64 *v129; // [rsp+378h] [rbp+D8h] BYREF
  __int64 *v130; // [rsp+380h] [rbp+E0h] BYREF
  unsigned __int16 *v131[2]; // [rsp+388h] [rbp+E8h] BYREF
  __int16 v132; // [rsp+398h] [rbp+F8h]
  __int64 v133; // [rsp+3A0h] [rbp+100h] BYREF
  __int16 v134; // [rsp+3A8h] [rbp+108h]
  char *v135; // [rsp+3B0h] [rbp+110h] BYREF
  __int16 v136; // [rsp+3B8h] [rbp+118h]
  __int64 v137; // [rsp+3C0h] [rbp+120h] BYREF
  __int16 v138; // [rsp+3C8h] [rbp+128h]
  __int128 *v139; // [rsp+3D0h] [rbp+130h] BYREF
  __int16 v140; // [rsp+3D8h] [rbp+138h]
  __int64 *v141; // [rsp+3E0h] [rbp+140h] BYREF
  __int16 v142; // [rsp+3E8h] [rbp+148h]
  GUID ActivityId; // [rsp+450h] [rbp+1B0h] BYREF
  __int128 v144; // [rsp+460h] [rbp+1C0h] BYREF
  __int128 v145; // [rsp+470h] [rbp+1D0h]
  __int128 v146; // [rsp+480h] [rbp+1E0h] BYREF
  int v147; // [rsp+490h] [rbp+1F0h]
  _OWORD v148[2]; // [rsp+498h] [rbp+1F8h] BYREF
  __int64 v149; // [rsp+4B8h] [rbp+218h] BYREF
  __int16 v150; // [rsp+4C0h] [rbp+220h]
  __int64 v151; // [rsp+4C8h] [rbp+228h] BYREF
  int v152; // [rsp+4D0h] [rbp+230h]
  __int16 v153; // [rsp+4D4h] [rbp+234h]

  v3 = 1;
  p_ActivityId = a3;
  v4 = a1;
  v80 = a2;
  v116 = a1;
  if ( *(_DWORD *)(a1 + 264) == 1
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 24LL) + 16LL) + 444LL) & 8) == 0 )
  {
    ActivityId = 0LL;
    if ( !a3 )
    {
      EtwActivityIdControl(3u, &ActivityId);
      p_ActivityId = &ActivityId;
    }
    v5 = *(_QWORD *)(v4 + 200);
    v6 = 0LL;
    v85 = 0;
    v91 = 0LL;
    v68 = 0;
    v7 = *(_QWORD *)(v5 + 136);
    if ( v7 )
    {
      v8 = (void **)(*(__int64 (__fastcall **)(__int64, __int64 *, int *))(*(_QWORD *)v7 + 240LL))(v7, &v82, &v85);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::operator=((void **)&v91, v8);
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v82);
      v6 = v91;
      v68 = 1;
    }
    v9 = *(_QWORD *)(v4 + 208);
    v67 = 0;
    v10 = 0;
    v64 = 0;
    v63[0] = 0;
    v11 = *(_OWORD *)(v9 + 92);
    v61 = 0;
    v75 = 0;
    v146 = v11;
    v147 = *(_DWORD *)(v9 + 108);
    v128 = *(_QWORD *)(v9 + 112);
    v144 = 0LL;
    v83 = 0LL;
    v145 = 0LL;
    LODWORD(v84) = 0;
    v144 = *(_OWORD *)(v9 + 240);
    v145 = *(_OWORD *)(v9 + 256);
    if ( (int)DXGMONITOR::_GetLinkInfo((DXGMONITOR *)(v4 - 16), (struct _DXGK_MONITORLINKINFO *)&v83) < 0 )
    {
      v76 = 0;
      v77 = 0;
      v78 = 0;
      v69 = 0;
    }
    else
    {
      v69 = (HIDWORD(v83) >> 1) & 1;
      v77 = (HIDWORD(v83) >> 2) & 1;
      v76 = (HIDWORD(v83) >> 11) & 1;
      DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(
        v12,
        (const struct _DXGK_MONITORLINKINFO *)&v83,
        (union MONITOR_AND_LINK_HDR_CAPS *)&v64,
        0LL);
      DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        *(DxgMonitor::MonitorColorState **)(v4 + 208),
        (const struct _DXGK_MONITORLINKINFO *)&v83,
        &v61,
        v63);
      DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(
        *(DxgMonitor::MonitorColorState **)(v4 + 208),
        (const struct _DXGK_MONITORLINKINFO *)&v83,
        &v61,
        (enum MonitorAndLinkWCGIncapableReason *)&v75);
      v10 = v64;
      v67 = v64;
      v78 = 1;
    }
    v62 = 0;
    v151 = 0LL;
    v152 = 0;
    v153 = 0;
    v149 = 0LL;
    v150 = 0;
    v13 = *(_QWORD *)(v4 + 200);
    v66 = 0;
    v88 = 0;
    v86 = 0;
    v14 = *(_QWORD *)(v13 + 160);
    if ( v14 )
    {
      v83 = 917504LL;
      v84 = &v151;
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 64LL))(v14, &v83);
      v124[0] = 655360LL;
      v124[1] = &v149;
      (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 72LL))(v14, v124);
      (*(void (__fastcall **)(__int64, char *, __int16 *))(*(_QWORD *)v14 + 88LL))(v14, &v62, &v66);
      (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v14 + 208LL))(v14, &v88, &v86);
    }
    v15 = *(_QWORD *)(v4 + 200);
    v16 = 0LL;
    v87 = 0;
    v17 = 0LL;
    v64 = 0;
    v82 = 0LL;
    v18 = *(_QWORD *)(v15 + 128);
    if ( v18 )
    {
      v19 = (void **)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *, unsigned int *))(*(_QWORD *)v18 + 240LL))(
                       v18,
                       &v81,
                       &v87);
      wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::operator=((void **)&v82, v19);
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v81);
      v17 = v82;
      v79 = 1;
    }
    else
    {
      v79 = 0;
    }
    v20 = *(_QWORD *)(v4 + 200);
    v21 = *(_QWORD *)(*(_QWORD *)(v4 + 216) + 144LL);
    if ( v21 )
    {
      v22 = *(_QWORD *)(v21 + 24);
      v23 = *(_OWORD *)(v21 + 32);
      v24 = _mm_loadl_epi64((const __m128i *)(v21 + 8));
      v25 = _mm_loadl_epi64((const __m128i *)(v21 + 56));
      v89 = HIDWORD(*(_QWORD *)(v21 + 16));
      v81 = HIDWORD(v22);
      v73 = 1;
      v90 = v22;
      v72 = _mm_cvtsi128_si32(v24);
      v71 = _mm_cvtsi128_si32(v25);
      v70 = v23;
    }
    else
    {
      LODWORD(v89) = 0;
      LODWORD(v90) = 0;
      v72 = 0;
      v71 = 0;
      LODWORD(v81) = 0;
      v70 = 0;
      v73 = 0;
    }
    v26 = *(_QWORD *)(v20 + 128);
    v74 = 0;
    if ( v26 )
    {
      v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
      v117 = v27;
      if ( v27 )
      {
        v28 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27);
        v74 = v28;
        if ( v28 > 1 )
        {
          v30 = v28 - 1;
          v29 = 136 * v30;
          if ( !is_mul_ok(v30, 0x88uLL) )
          {
            v29 = -1LL;
          }
          v31 = (char *)operator new[](v29, 0x4D677844u, POOL_FLAG_PAGED);
          LOWORD(v64) = 0;
          v16 = v31;
          if ( v31 )
          {
            v32 = v117;
            v33 = v64;
            for ( i = 1; i < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v32 + 24LL))(v32); ++i )
            {
              v35 = *(_QWORD *)v32;
              v126 = 0LL;
              v36 = *(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int128 *))(v35 + 32);
              *(_OWORD *)Src = 0LL;
              if ( !v36(v32, i, &v126) )
              {
                break;
              }
              LOWORD(v33) = v33 + 1;
              v37 = 136LL * (i - 1);
              ConvertMonitorCapablitiesOrigin(
                (enum _D3DKMDT_MONITOR_CAPABILITIES_ORIGIN)Src[1],
                (enum __WMI_MONITOR_CAPABILITY_ORIGIN_TYPE *)&v16[v37]);
              *(_DWORD *)&v16[v37 + 4] = DWORD1(v126);
              v38 = *((_QWORD *)&v126 + 1);
              if ( *((_QWORD *)&v126 + 1) > 0x80uLL )
              {
                v38 = 128LL;
              }
              memmove(&v16[v37 + 8], Src[0], v38);
            }
            v6 = v91;
            v3 = 1;
            v17 = v82;
            v4 = v116;
            v64 = v33;
            v10 = v67;
          }
        }
      }
    }
    v39 = (unsigned __int16 *)operator new[](0x208uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v40 = v39;
    if ( v39 )
    {
      RtlStringCchCopyUnicodeString(v39, 260LL, (const struct _UNICODE_STRING *)(*(_QWORD *)(v4 + 184) + 48LL));
    }
    DxgMonitor::MonitorDisplayPortState::IsAddressValid(*(DxgMonitor::MonitorDisplayPortState **)(v4 + 256));
    DxgMonitor::MonitorDisplayPortState::GetAddress(v41, v148);
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x800000000020LL) )
    {
      v45 = (*(unsigned __int8 *)(v4 + 161) >> 4) & 1;
      v118 = v43;
      v67 = v45;
      v46 = *(_DWORD *)(*(_QWORD *)(v42 + 16) + 2560LL);
      v131[1] = (unsigned __int16 *)((char *)v148 + 13);
      v132 = 15;
      v120 = BYTE12(v148[0]);
      v121 = DWORD2(v148[0]);
      v119 = (v46 >> 3) & 1;
      v122 = v44;
      v47 = DXGMONITOR::_SupportSyncLockIdentical((DXGMONITOR *)(v4 - 16));
      v50 = 0;
      v134 = v85;
      v123 = v47;
      v133 = v6;
      if ( v16 )
      {
        v51 = 136 * v64;
      }
      else
      {
        v51 = 0;
      }
      v92 = v86;
      v93 = v88;
      v94 = v81;
      v95 = v90;
      v96 = v89;
      v52 = *(_QWORD *)(v4 + 224);
      v136 = v51;
      v135 = v16;
      v137 = v17;
      v53 = *(_DWORD *)(v52 + 16);
      LOWORD(v64) = v66;
      v65[0] = v62;
      v129 = &v149;
      v130 = &v151;
      v54 = v87;
      v97 = v53;
      if ( v87 > 0x80 )
      {
        v54 = 128;
      }
      v55 = *(_QWORD *)(v4 + 208);
      v138 = v54;
      v98 = *(_DWORD *)(v4 + 324);
      v99 = *(_DWORD *)(v55 + 476);
      v100 = *(unsigned __int8 *)(v55 + 468);
      if ( *(_BYTE *)(v55 + 457) || (v56 = 1, *(_BYTE *)(v55 + 456)) )
      {
        v56 = 0;
      }
      v101 = v56;
      v102 = *(unsigned __int8 *)(v55 + 456);
      v103 = *(unsigned __int8 *)(v55 + 457);
      v104 = v61;
      v105 = v63[0];
      v83 = (__int64)v40;
      v106 = (v10 >> 2) & 1;
      v108 = v10 & 1;
      v57 = *(_DWORD *)(v4 + 312) == 0;
      v107 = (v10 >> 1) & 1;
      v109 = !v57;
      v110 = *(unsigned __int8 *)(v55 + 120);
      v111 = 0;
      v112 = *(_DWORD *)(v55 + 372);
      v113 = *(_DWORD *)(v55 + 368);
      v114 = *(_DWORD *)(v55 + 364);
      v115 = *(_DWORD *)(v55 + 272);
      v58 = *(_QWORD *)(v49 + 16);
      v139 = &v144;
      v140 = 32;
      v141 = &v128;
      v142 = 8;
      *(_QWORD *)&v126 = &v146;
      WORD4(v126) = 20;
      v131[0] = *(unsigned __int16 **)(v58 + 2040);
      v124[0] = *(_QWORD *)(v58 + 412);
      LODWORD(v116) = *(_DWORD *)(v4 + 164);
      LODWORD(v117) = *(_DWORD *)(v4 + 168);
      if ( !v48 || (v57 = !tlgKeywordOn((__int64)&dword_140168660, 0x200000000000LL), v59 = 1, v57) )
      {
        v59 = v50;
      }
      LODWORD(v89) = v59;
      if ( !v48 || !tlgKeywordOn((__int64)&dword_140168660, 0x400000000000LL) )
      {
        v3 = v50;
      }
      v60 = (unsigned int)dword_14016B64C;
      LODWORD(v90) = v3;
      LODWORD(v81) = dword_14016B64C++;
      *(_WORD *)v63 = 18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v60,
        byte_14014A425,
        p_ActivityId,
        v49,
        (__int64)v63,
        (__int64)&v81,
        (__int64)&v90,
        (__int64)&v89,
        (__int64)&v80,
        (__int64)&v117,
        (_WORD **)&v83,
        (__int64)&v79,
        (__int64)&v116,
        (__int64)v124,
        v131,
        (__int64 *)&v126,
        (__int64 *)&v141,
        (__int64 *)&v139,
        (__int64)&v115,
        (__int64)&v114,
        (__int64)&v113,
        (__int64)&v112,
        (__int64)&v111,
        (__int64)&v110,
        (__int64)&v78,
        (__int64)&v69,
        (__int64)&v77,
        (__int64)&v76,
        (__int64)&v109,
        (__int64)&v108,
        (__int64)&v107,
        (__int64)&v106,
        (__int64)&v105,
        (__int64)&v104,
        (__int64)&v75,
        (__int64)&v103,
        (__int64)&v102,
        (__int64)&v101,
        (__int64)&v100,
        (__int64)&v99,
        (__int64)&v98,
        &v137,
        (__int64)&v74,
        (_WORD **)&v130,
        (_WORD **)&v129,
        (__int64)v65,
        (__int64)&v64,
        (__int64)&v97,
        (__int64)&v73,
        (__int64)&v96,
        (__int64)&v95,
        (__int64)&v72,
        (__int64)&v71,
        (__int64)&v94,
        (__int64)&v70,
        (__int64)&v93,
        (__int64)&v92,
        (__int64 *)&v135,
        (__int64)&v68,
        &v133,
        (__int64)&v123,
        (__int64)&v122,
        (__int64)&v121);
    }
    if ( v40 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v40);
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v82);
    if ( v16 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v91);
  }
}
