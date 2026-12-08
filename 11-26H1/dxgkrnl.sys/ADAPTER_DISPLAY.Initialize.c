/*
 * XREFs of ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 * Callers:
 *     ?CreateDisplayCore@ADAPTER_DISPLAY@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callees:
 *     ??0DISPLAY_SOURCE@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddIndirectOutputDuplMgr@DXGGLOBAL@@QEAAJPEAVOUTPUTDUPL_MGR_INDIRECT@@@Z
 *     ?AddNewAdapterEntry@DXGADAPTERSOURCEHASH@@QEAAJPEBU_LUID@@H@Z
 *     ?CreateOutputDuplManager@@YAJIPEAVADAPTER_DISPLAY@@PEAU_LUID@@1PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?CreateVidPnMgr@VIDPN_MGR_CLASSFACTORY@@SAJQEAVADAPTER_DISPLAY@@PEAPEAVVIDPN_MGR@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?DxgkpCreateDodPresent@@YAPEAVDXGDODPRESENT@@PEAVADAPTER_DISPLAY@@E@Z
 *     ?ForceReducedHashSize@DXGADAPTERSOURCEHASH@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@DISPLAY_SOURCE@@AEAAJPEAVADAPTER_DISPLAY@@I@Z
 *     ?MonitorCreateMonitorManager@@YAJPEAVADAPTER_DISPLAY@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     DpiSetSchedulerCallbackState
 *     DxgkLogInternalTriageEvent
 *     memset
 */

int __fastcall ADAPTER_DISPLAY::Initialize(ADAPTER_DISPLAY *this)
{
  __int64 v1; // r8
  int *v2; // rsi
  unsigned __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // r14
  bool v7; // cf
  SIZE_T v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // r8
  _QWORD *v11; // rbx
  DISPLAY_SOURCE *v12; // r15
  unsigned int i; // ebx
  int result; // eax
  unsigned int *v15; // r15
  unsigned int *v16; // r13
  NTSTATUS RegistryValues; // eax
  int v18; // r12d
  int v19; // eax
  unsigned int v20; // eax
  _DWORD *v21; // rbx
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rax
  bool v29; // al
  __int64 v30; // rcx
  __int64 v31; // rax
  char *v32; // rbx
  __int64 v33; // rcx
  bool v34; // sf
  bool v35; // of
  __int64 v36; // rcx
  __int64 v37; // rsi
  int v38; // ebx
  struct DXGGLOBAL *v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // rax
  int v45; // ecx
  struct _LUID v46; // rcx
  __int64 v47; // rax
  DXGGLOBAL *Global; // rax
  __int64 v49; // rax
  __int64 v50; // rcx
  bool v51; // zf
  __int64 v52; // rcx
  _DWORD *v53; // rcx
  __int64 v54; // rax
  struct DXGGLOBAL *v55; // rax
  struct DXGDODPRESENT *DodPresent; // rax
  __int64 v57; // rcx
  int (__fastcall *v58)(_QWORD, struct _DXGKARG_QUERYADAPTERINFO *); // rax
  __int64 j; // rcx
  __int64 v60; // rcx
  unsigned int k; // r11d
  __int64 v62; // rax
  _KEVENT *v63; // rax
  __int64 Environment; // [rsp+20h] [rbp-E0h]
  __int64 Environmenta; // [rsp+20h] [rbp-E0h]
  __int64 Environmentb; // [rsp+20h] [rbp-E0h]
  __int64 Environmentc; // [rsp+20h] [rbp-E0h]
  __int64 Environmentd; // [rsp+20h] [rbp-E0h]
  __int64 Environmente; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  __int64 v71; // [rsp+28h] [rbp-D8h]
  __int64 v72; // [rsp+28h] [rbp-D8h]
  __int64 v73; // [rsp+28h] [rbp-D8h]
  __int64 v74; // [rsp+30h] [rbp-D0h]
  __int64 v75; // [rsp+30h] [rbp-D0h]
  HANDLE EventHandle; // [rsp+50h] [rbp-B0h] BYREF
  int v77; // [rsp+58h] [rbp-A8h] BYREF
  struct _LUID v78; // [rsp+60h] [rbp-A0h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO v79; // [rsp+68h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[7]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = (int *)((char *)this + 24);
  *((_DWORD *)this + 6) = 0;
  if ( *(_DWORD *)(v1 + 2392) >= 0x5010u && !*(_BYTE *)(v1 + 209) && (*(_DWORD *)(v1 + 3088) & 8) == 0 )
  {
    *(_QWORD *)&v79.Type = 16LL;
    *(_QWORD *)&v79.InputDataSize = 0LL;
    *(_QWORD *)&v79.Flags.0 = 0LL;
    HIDWORD(v79.hKmdProcessHandle) = 0;
    v79.pInputData = 0LL;
    v79.pOutputData = (char *)this + 24;
    v79.OutputDataSize = 4;
    v40 = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v1, &v79, v1);
    if ( v40 < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v42, v41, v43) + 24) = v40;
      *v2 = 0;
      v44 = *((_QWORD *)this + 2);
      WdLogGlobalForLineNumber = 4788;
      if ( *(int *)(v44 + 2848) >= 8704 )
      {
        *v2 = 2;
      }
    }
    v1 = *((_QWORD *)this + 2);
    v45 = *v2;
    if ( *(int *)(v1 + 2848) >= 9472 )
    {
      if ( (v45 & 0xC) == 0xC )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 4817;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Adapter 0x%I64x: Both HdrFP16ScanoutSupport and HdrARGB10ScanoutSupport can't be set to 1 at the same time",
          (__int64)this,
          0LL,
          0LL,
          0LL,
          0LL);
        return -1073741811;
      }
    }
    else
    {
      v45 &= 0xFFFFFFF3;
      *v2 = v45;
    }
    if ( *(int *)(v1 + 2848) < 9984 )
    {
      v45 &= ~0x10u;
      *v2 = v45;
    }
    if ( *(int *)(v1 + 2848) < 10496 || *(_QWORD *)(v1 + 832) || !*(_DWORD *)(v1 + 1968) || (v45 & 2) == 0 )
    {
      v45 &= ~0x20u;
      *v2 = v45;
    }
    if ( *(int *)(v1 + 2848) < 12288 )
    {
      v45 &= ~0x40u;
      *v2 = v45;
    }
    if ( g_bDbgForceUsb4MonitorSupport )
    {
      *v2 = v45 | 0x40;
    }
  }
  v4 = *(unsigned int *)(v1 + 1968);
  *((_DWORD *)this + 24) = v4;
  v5 = 4024 * v4;
  v6 = (unsigned int)v4;
  if ( !is_mul_ok(v4, 0xFB8uLL) )
  {
    v5 = -1LL;
  }
  v7 = __CFADD__(v5, 8LL);
  v8 = v5 + 8;
  if ( v7 )
  {
    v8 = -1LL;
  }
  v9 = operator new[](v8, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v9 )
  {
    *v9 = v4;
    v11 = v9 + 1;
    v12 = (DISPLAY_SOURCE *)(v9 + 1);
    if ( (_DWORD)v4 )
    {
      do
      {
        DISPLAY_SOURCE::DISPLAY_SOURCE(v12);
        v12 = (DISPLAY_SOURCE *)((char *)v12 + 4024);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)this + 16) = v11;
  if ( !v11 )
  {
    WdLogSingleEntry3(6LL, *((unsigned int *)this + 24), *((_QWORD *)this + 2), -1073741801LL);
    v71 = *((_QWORD *)this + 2);
    Environmentb = *((unsigned int *)this + 24);
    WdLogGlobalForLineNumber = 4873;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate 0x%I64x of display sources for adapter 0x%I64x, returning 0x%I64x",
      Environmentb,
      v71,
      -1073741801LL,
      0LL,
      0LL);
    return -1073741801;
  }
  for ( i = 0; i < *((_DWORD *)this + 24); ++i )
  {
    result = DISPLAY_SOURCE::Initialize((DISPLAY_SOURCE *)(*((_QWORD *)this + 16) + 4024LL * i), this, i);
    if ( result < 0 )
    {
      return result;
    }
  }
  result = MonitorCreateMonitorManager(this, (MONITOR_MGR **)this + 14, v10);
  if ( result >= 0 )
  {
    result = VIDPN_MGR_CLASSFACTORY::CreateVidPnMgr(this, (struct VIDPN_MGR **)this + 13);
    if ( result > -1071774937 && (unsigned int)(result + 1071774934) > 0x3FE1FCD5 )
    {
      if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 444LL) & 0x100) != 0 )
      {
        v46 = (struct _LUID)*((_QWORD *)DXGGLOBAL::GetGlobal() + 128);
        v47 = *((_QWORD *)this + 2);
        v78 = v46;
        EventHandle = *(HANDLE *)(v47 + 412);
        result = CreateOutputDuplManager(
                   *((_DWORD *)this + 24),
                   0LL,
                   &v78,
                   (struct _LUID *)&EventHandle,
                   (struct OUTPUTDUPL_MGR **)this + 15);
        if ( result < 0 )
        {
          return result;
        }
        Global = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::AddIndirectOutputDuplMgr(
          Global,
          (struct OUTPUTDUPL_MGR_INDIRECT *)((*((_QWORD *)this + 15) - 24LL) & -(__int64)(*((_QWORD *)this + 15) != 0LL)));
      }
      else
      {
        result = CreateOutputDuplManager(*((_DWORD *)this + 24), this, 0LL, 0LL, (struct OUTPUTDUPL_MGR **)this + 15);
        if ( result < 0 )
        {
          return result;
        }
      }
      v77 = 1;
      *((_QWORD *)this + 77) = (char *)this + 608;
      *((_QWORD *)this + 76) = (char *)this + 608;
      v15 = (unsigned int *)((char *)this + 536);
      *((_DWORD *)this + 132) = 0;
      v16 = (unsigned int *)((char *)this + 532);
      *((_DWORD *)this + 134) = 1000;
      *((_DWORD *)this + 133) = 200;
      *((_DWORD *)this + 135) = 20000000;
      *((_DWORD *)this + 136) = 0;
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[1].EntryContext = (char *)this + 528;
      QueryTable[0].DefaultData = 0LL;
      QueryTable[0].DefaultType = 0x4000000;
      QueryTable[0].Flags = 288;
      QueryTable[0].Name = L"ModeListCaching";
      QueryTable[0].DefaultLength = 0;
      QueryTable[0].EntryContext = &v77;
      QueryTable[1].Name = L"SetTimingsFlags";
      QueryTable[2].Name = L"ShortLinkTrainingTimeout";
      QueryTable[3].Name = L"LongLinkTrainingTimeout";
      QueryTable[4].Name = L"HPDFilterLimit";
      QueryTable[1].QueryRoutine = 0LL;
      QueryTable[1].Flags = 288;
      QueryTable[1].DefaultType = 0x4000000;
      QueryTable[1].DefaultData = 0LL;
      QueryTable[1].DefaultLength = 0;
      QueryTable[2].QueryRoutine = 0LL;
      QueryTable[2].Flags = 288;
      QueryTable[2].DefaultType = 0x4000000;
      QueryTable[2].DefaultData = 0LL;
      QueryTable[2].DefaultLength = 0;
      QueryTable[3].QueryRoutine = 0LL;
      QueryTable[3].Flags = 288;
      QueryTable[3].DefaultType = 0x4000000;
      QueryTable[3].DefaultData = 0LL;
      QueryTable[3].DefaultLength = 0;
      QueryTable[4].QueryRoutine = 0LL;
      QueryTable[4].Flags = 288;
      QueryTable[4].DefaultType = 0x4000000;
      QueryTable[4].DefaultData = 0LL;
      QueryTable[4].DefaultLength = 0;
      QueryTable[5].QueryRoutine = 0LL;
      QueryTable[5].Flags = 288;
      QueryTable[5].DefaultType = 0x4000000;
      QueryTable[5].DefaultData = 0LL;
      QueryTable[5].DefaultLength = 0;
      QueryTable[5].Name = L"EnableVirtualRefreshRateOnExternalMonitor";
      QueryTable[2].EntryContext = (char *)this + 532;
      QueryTable[3].EntryContext = (char *)this + 536;
      QueryTable[4].EntryContext = (char *)this + 540;
      QueryTable[5].EntryContext = (char *)this + 544;
      RegistryValues = RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers\\DMM", QueryTable, 0LL, 0LL);
      v18 = RegistryValues;
      if ( RegistryValues < 0 )
      {
        WdLogSingleEntry1(4LL, RegistryValues);
        WdLogGlobalForLineNumber = 5022;
        if ( v18 != -1073741772 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5025;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Status == STATUS_OBJECT_NAME_NOT_FOUND",
            5025LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v19 = 1;
        *((_DWORD *)this + 132) = 0;
        v77 = 1;
        v18 = 0;
        *v16 = 200;
        *v15 = 1000;
      }
      else
      {
        v19 = v77;
      }
      *((_BYTE *)this + 292) = v19 == 1;
      v20 = *v15;
      if ( !*v15 || *v16 >= v20 || v20 >= 0x7530 )
      {
        WdLogSingleEntry3(2LL, *v16, *v16, *((_QWORD *)this + 2));
        v74 = *((_QWORD *)this + 2);
        Environment = *v16;
        WdLogGlobalForLineNumber = 5050;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid link training timeout registry value (0x%I64x, 0x%I64x) on adapter 0x%I64x, fallback to the default value.",
          Environment,
          Environment,
          v74,
          0LL,
          0LL);
        *v16 = 200;
        *((_DWORD *)this + 134) = 1000;
      }
      v21 = (_DWORD *)((char *)this + 540);
      v22 = *((_DWORD *)this + 135);
      if ( (unsigned int)(v22 - 1000000) > 0x5E69EC0 )
      {
        if ( v22 )
        {
          WdLogSingleEntry3(2LL, *((unsigned int *)this + 135), 20000000LL, *((_QWORD *)this + 2));
          v75 = *((_QWORD *)this + 2);
          Environmentc = (unsigned int)*v21;
          WdLogGlobalForLineNumber = 5065;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid hot-plug filter limit of %#x on adapter 0x%I64x.  Using default of %#x.",
            Environmentc,
            20000000LL,
            v75,
            0LL,
            0LL);
        }
        *v21 = 20000000;
      }
      if ( (*((_DWORD *)this + 132) & 1) != 0 )
      {
        v49 = *((_QWORD *)this + 2);
        if ( !*(_QWORD *)(v49 + 656) )
        {
          WdLogSingleEntry3(2LL, *(int *)(v49 + 416), *(unsigned int *)(v49 + 412), -1073741735LL);
          v50 = *((_QWORD *)this + 2);
          v72 = *(unsigned int *)(v50 + 412);
          Environmentd = *(int *)(v50 + 416);
          WdLogGlobalForLineNumber = 5082;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Miniport driver wants t fallback to use DdiCommitVidPn but it does not supply pfnCommitVidPn on adapter (0x%"
             "I64x%08I64x), returning 0x%I64x.",
            Environmentd,
            v72,
            -1073741735LL,
            0LL,
            0LL);
          return -1073741735;
        }
      }
      v23 = *((_QWORD *)this + 2);
      v24 = *(_DWORD *)(v23 + 420);
      if ( (*(_DWORD *)(v23 + 444) & 0x400) != 0 )
      {
        if ( v24 == 1297040209
          && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 216) + 64LL) + 40LL) + 28LL) < 0x700Au )
        {
          *((_BYTE *)this + 289) = 1;
          v29 = 1;
        }
        else
        {
          LODWORD(EventHandle) = (*v2 & 2) != 0;
          memset(QueryTable, 0, sizeof(QueryTable));
          QueryTable[0].Flags = 288;
          QueryTable[0].Name = L"ForceEnableDWMClone";
          QueryTable[0].DefaultType = 67108868;
          QueryTable[0].DefaultLength = 4;
          QueryTable[0].EntryContext = &EventHandle;
          QueryTable[0].DefaultData = &EventHandle;
          RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", QueryTable, 0LL, 0LL);
          v51 = (_DWORD)EventHandle == 0;
          *((_BYTE *)this + 289) = (_DWORD)EventHandle != 0;
          v29 = !v51;
        }
      }
      else
      {
        if ( v24 == 1297040209 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5139;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetAdapter()->GetAdapterVendorId() != VENDOR_ID_QUALCOMM",
            5139LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v25 = *((_QWORD *)this + 2);
        v26 = *(unsigned int *)(v25 + 412);
        v27 = *(int *)(v25 + 416);
        if ( (*v2 & 2) != 0 )
        {
          WdLogSingleEntry3(2LL, v27, v26, -1073741735LL);
          v28 = *((_QWORD *)this + 2);
          v70 = *(unsigned int *)(v28 + 412);
          Environmenta = *(int *)(v28 + 416);
          WdLogGlobalForLineNumber = 5151;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Force to stop DWM clone supported adapter (0x%I64x%08I64x) due to target ID does not support DWM clone, returning 0x%I64x.",
            Environmenta,
            v70,
            -1073741735LL,
            0LL,
            0LL);
          return -1073741735;
        }
        WdLogSingleEntry2(4LL, v27, v26);
        v29 = 0;
        WdLogGlobalForLineNumber = 5159;
        *((_BYTE *)this + 289) = 0;
      }
      *((_BYTE *)this + 290) = v29;
      v30 = *((_QWORD *)this + 2);
      if ( *(int *)(v30 + 3116) < 2000 )
      {
        v52 = *(_QWORD *)(v30 + 216);
        LODWORD(EventHandle) = 0;
        if ( (int)DpiReadPnpRegistryValue(v52, L"EnableVirtualTopologySupport", (char *)&EventHandle, 4u, 2) >= 0 )
        {
          if ( (_DWORD)EventHandle )
          {
            v53 = (_DWORD *)*((_QWORD *)this + 2);
            if ( (v53[111] & 0x800) == 0 )
            {
              WdLogSingleEntry3(2LL, (int)v53[104], (unsigned int)v53[103], -1073741735LL);
              v54 = *((_QWORD *)this + 2);
              v73 = *(unsigned int *)(v54 + 412);
              Environmente = *(int *)(v54 + 416);
              WdLogGlobalForLineNumber = 5185;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Force to stop adapter (0x%I64x%08I64x) due to target ID does not support reduced hash size and registry "
                 "requested to use virtual topologies, returning 0x%I64x.",
                Environmente,
                v73,
                -1073741735LL,
                0LL,
                0LL);
              return -1073741735;
            }
            *((_BYTE *)this + 290) = 1;
            v55 = DXGGLOBAL::GetGlobal();
            DXGADAPTERSOURCEHASH::ForceReducedHashSize((struct DXGGLOBAL *)((char *)v55 + 1400));
          }
        }
      }
      v31 = *((_QWORD *)this + 2);
      if ( *(_QWORD *)(v31 + 3240) )
      {
        v32 = (char *)this + 464;
      }
      else
      {
        DodPresent = DxgkpCreateDodPresent(this, *(_QWORD *)(v31 + 696) != 0LL);
        v57 = *((_QWORD *)this + 2);
        v32 = (char *)this + 464;
        *((_QWORD *)this + 58) = DodPresent;
        if ( !DodPresent )
        {
          v18 = -1073741801;
        }
        memset(&v79, 0, 24);
        v58 = *(int (__fastcall **)(_QWORD, struct _DXGKARG_QUERYADAPTERINFO *))(v57 + 2480);
        if ( v58 && v58(*(_QWORD *)(v57 + 2408), &v79) >= 0 )
        {
          for ( j = 0LL; j != 4; ++j )
          {
            *((_DWORD *)this + j + 110) = *((unsigned __int8 *)&v79.Type + j);
          }
          *((_DWORD *)this + 115) = *((unsigned __int8 *)&v79.InputDataSize + 4);
          *((_DWORD *)this + 114) = *((unsigned __int8 *)&v79.InputDataSize + 5);
        }
        else
        {
          *((_DWORD *)this + 110) = 1;
        }
        v60 = *(_QWORD *)(*((_QWORD *)this + 2) + 216LL);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v60 + 64) + 40LL) + 28LL) >= 0x3007u )
        {
          DpiSetSchedulerCallbackState(v60, 3);
        }
      }
      if ( *(_QWORD *)v32 )
      {
        for ( k = 0;
              k < *((_DWORD *)this + 24);
              *(_QWORD *)(3040 * v62 + *(_QWORD *)(*(_QWORD *)v32 + 8LL) + 400) = *(_QWORD *)(*((_QWORD *)this + 16)
                                                                                            + 4024 * v62
                                                                                            + 912) )
        {
          v62 = k++;
        }
      }
      v33 = *((_QWORD *)this + 2);
      v35 = __OFSUB__(*(_DWORD *)(v33 + 2848), 8704);
      v34 = *(_DWORD *)(v33 + 2848) - 8704 < 0;
      v36 = *(_QWORD *)(v33 + 216);
      v37 = v34 ^ (unsigned __int8)v35;
      LODWORD(EventHandle) = v34 ^ v35;
      if ( (int)DpiReadPnpRegistryValue(v36, L"NeedToSuspendVidSchBeforeSetGammaRamp", (char *)&EventHandle, 4u, 2) >= 0 )
      {
        v38 = (int)EventHandle;
        if ( (_DWORD)EventHandle != (_DWORD)v37 )
        {
          WdLogSingleEntry2(3LL, (unsigned int)EventHandle, *((_QWORD *)this + 2));
          WdLogGlobalForLineNumber = 5284;
        }
      }
      else
      {
        v38 = v37;
      }
      *((_BYTE *)this + 291) = v38 != 0;
      v39 = DXGGLOBAL::GetGlobal();
      if ( (int)DXGADAPTERSOURCEHASH::AddNewAdapterEntry(
                  (struct DXGGLOBAL *)((char *)v39 + 1400),
                  (const struct _LUID *)(*((_QWORD *)this + 2) + 412LL),
                  *((_BYTE *)this + 290)) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5297;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(TmpStatus)", 5297LL, 0LL, 0LL, 0LL, 0LL);
      }
      if ( v18 >= 0 )
      {
        EventHandle = 0LL;
        v63 = IoCreateNotificationEvent(0LL, &EventHandle);
        *((_QWORD *)this + 84) = v63;
        if ( v63 )
        {
          KeClearEvent(v63);
          ObfReferenceObject(*((PVOID *)this + 84));
          ZwClose(EventHandle);
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 5308;
          DxgkLogInternalTriageEvent(
            0LL,
            262145LL,
            0xFFFFFFFFLL,
            L"Failed to create adapter VidPnSourceUsedBySession event object.",
            5308LL,
            0LL,
            0LL,
            0LL,
            0LL);
          return -1073741801;
        }
      }
      return v18;
    }
  }
  return result;
}
