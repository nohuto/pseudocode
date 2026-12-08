/*
 * XREFs of ?ParseDescriptorModes@MonitorModes@DxgMonitor@@AEAAJAEBUIMonitorDescriptor@2@@Z
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ConvertFrequencyRange@@YAJPEBU_FrequencyRangeDescriptor@@PEAU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?ConvertMonitorCapablitiesOrigin@@YAJW4__WMI_MONITOR_CAPABILITY_ORIGIN_TYPE@@PEAW4_D3DKMDT_MONITOR_CAPABILITIES_ORIGIN@@@Z
 *     ?ConvertMonitorModeTimingType@@YAJW4__WMI_MONITOR_TIMING_TYPE@@PEAW4_D3DKMDT_MONITOR_TIMING_TYPE@@@Z
 *     ?ConvertVideoSignalInfo@@YAJPEBU_VideoModeDescriptor@@PEAU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorModes::ParseDescriptorModes(
        DxgMonitor::MonitorModes *this,
        const struct DxgMonitor::IMonitorDescriptor *a2)
{
  _QWORD *v4; // r12
  __int64 v5; // rax
  signed int v6; // eax
  unsigned int v7; // edi
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // r14
  int v11; // eax
  void **v12; // rcx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  char *v15; // rax
  char *v16; // rdi
  int v17; // edx
  __int64 v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int v24; // eax
  _QWORD *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rax
  signed int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  _WORD *v32; // rax
  _WORD *v33; // rdi
  _WORD *v34; // r12
  int v35; // eax
  unsigned int v36; // r14d
  unsigned int i; // r15d
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v38; // rax
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v39; // r14
  int v40; // eax
  int v41; // r12d
  DxgMonitor::MonitorModes **v42; // rcx
  int v43; // [rsp+30h] [rbp-28h] BYREF
  int v44; // [rsp+34h] [rbp-24h]
  __int64 v45; // [rsp+38h] [rbp-20h]
  void *v46[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v47; // [rsp+A0h] [rbp+48h] BYREF
  int v48; // [rsp+A8h] [rbp+50h] BYREF
  void *v49; // [rsp+B0h] [rbp+58h] BYREF
  int v50; // [rsp+B8h] [rbp+60h]

  WdLogSingleEntry2(7LL, (__int64)this, (__int64)a2);
  v4 = (_QWORD *)((char *)this + 128);
  WdLogGlobalForLineNumber = 251;
  if ( (_QWORD *)*v4 != v4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 258;
  }
  v5 = *(_QWORD *)a2;
  v48 = 0;
  v6 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, _QWORD, _QWORD))(v5 + 192))(
         a2,
         &v48,
         0LL,
         0LL);
  v7 = v6;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741789 )
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 270;
    return v7;
  }
  LOBYTE(v50) = 0;
  if ( !v48 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 283;
LABEL_38:
    v27 = *(_QWORD *)a2;
    v47 = 0;
    v28 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, unsigned __int16 *, _QWORD))(v27 + 200))(
            a2,
            &v47,
            0LL);
    v7 = v28;
    if ( v28 == -1073741275 )
    {
      WdLogNewEntry5_WdTrace(v30, v29, v31);
      WdLogGlobalForLineNumber = 440;
      goto LABEL_63;
    }
    if ( (int)(v28 + 0x80000000) >= 0 && v28 != -1073741789 )
    {
      WdLogSingleEntry1(2LL, v28);
      WdLogGlobalForLineNumber = 447;
      return v7;
    }
    if ( !v47 )
    {
LABEL_63:
      if ( !(_BYTE)v50 && !*((_DWORD *)this + 42) )
      {
        *((_DWORD *)this + 28) = 2;
      }
      return 0LL;
    }
    v32 = operator new[](52 * (v47 - 1LL) + 56, 0x4D677844u, POOL_FLAG_PAGED);
    v49 = v32;
    v33 = v32;
    if ( v32 )
    {
      v34 = v32 + 2;
      *v32 = v47;
      v35 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, _WORD *, _WORD *))(*(_QWORD *)a2 + 200LL))(
              a2,
              v32,
              v32 + 2);
      v36 = v35;
      if ( v35 >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= v47 )
          {
            wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v49);
            goto LABEL_63;
          }
          v38 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)operator new(0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
          v39 = v38;
          if ( !v38 )
          {
            break;
          }
          v40 = ConvertFrequencyRange((const struct _FrequencyRangeDescriptor *)&v34[26 * i], v38);
          v41 = v40;
          if ( v40 >= 0 )
          {
            v42 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 23);
            if ( *v42 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
            {
              goto LABEL_57;
            }
            *(_QWORD *)&v39[1].RangeLimits.MinVSyncFreq.Denominator = v42;
            *(_QWORD *)&v39[1].Origin = (char *)this + 176;
            *v42 = (DxgMonitor::MonitorModes *)&v39[1];
            *((_QWORD *)this + 23) = v39 + 1;
            ++*((_DWORD *)this + 42);
          }
          else
          {
            WdLogSingleEntry1(3LL, v40);
            WdLogGlobalForLineNumber = 506;
            MonitorLogBadEDID(v41);
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v39);
          }
          v34 = v33 + 2;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 496;
        if ( !v33 )
        {
          return 3221225495LL;
        }
        v26 = v33;
        goto LABEL_60;
      }
      WdLogSingleEntry1(2LL, v35);
      WdLogGlobalForLineNumber = 478;
      v7 = v36;
    }
    else
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 466;
      v7 = -1073741801;
    }
    v12 = &v49;
LABEL_14:
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v12);
    return v7;
  }
  v9 = (unsigned __int16 *)operator new[](56LL * (unsigned int)(v48 - 1) + 60, 0x4D677844u, POOL_FLAG_PAGED);
  v46[0] = v9;
  v10 = v9;
  if ( !v9 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 299;
    v7 = -1073741801;
LABEL_13:
    v12 = v46;
    goto LABEL_14;
  }
  v43 = 0;
  v11 = (*(__int64 (__fastcall **)(const struct DxgMonitor::IMonitorDescriptor *, int *, int *, unsigned __int16 *))(*(_QWORD *)a2 + 192LL))(
          a2,
          &v48,
          &v43,
          v9 + 2);
  v7 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry1(2LL, v11);
    WdLogGlobalForLineNumber = 309;
    goto LABEL_13;
  }
  v13 = 0;
  *v10 = v48;
  v10[1] = v43;
  while ( 1 )
  {
    v14 = *v10;
    LODWORD(v49) = v13;
    if ( v13 >= v14 )
    {
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v46);
      goto LABEL_38;
    }
    v15 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v16 = v15;
    if ( !v15 )
    {
      break;
    }
    v17 = *((_DWORD *)this + 31);
    *((_DWORD *)this + 31) = v17 + 1;
    v18 = (unsigned int)v49;
    *(_DWORD *)v15 = v17;
    v45 = 56 * v18;
    v19 = ConvertVideoSignalInfo(
            (const struct _VideoModeDescriptor *)&v10[28 * v18 + 2],
            (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(v15 + 8));
    v44 = v19;
    if ( v19 < 0 )
    {
      WdLogSingleEntry1(3LL, v19);
      WdLogGlobalForLineNumber = 363;
LABEL_20:
      MonitorLogBadEDID(v44);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
      goto LABEL_34;
    }
    *((_DWORD *)v16 + 16) = 2;
    *((_DWORD *)v16 + 17) = 8;
    *((_DWORD *)v16 + 18) = 8;
    *(_QWORD *)(v16 + 76) = 8LL;
    v20 = ConvertMonitorCapablitiesOrigin(
            HIBYTE(v10[(unsigned __int64)v45 / 2 + 28]),
            (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)(v16 + 84));
    v44 = v20;
    if ( v20 < 0 )
    {
      WdLogSingleEntry1(3LL, v20);
      WdLogGlobalForLineNumber = 377;
      goto LABEL_20;
    }
    v21 = ConvertMonitorModeTimingType(LOBYTE(v10[(unsigned __int64)v45 / 2 + 29]), (_DWORD *)v16 + 28);
    v44 = v21;
    if ( v21 < 0 )
    {
      WdLogSingleEntry1(3LL, v21);
      WdLogGlobalForLineNumber = 386;
      goto LABEL_20;
    }
    v22 = (unsigned __int8)v50;
    v23 = v10[1];
    if ( (unsigned int)(*((_DWORD *)v16 + 28) - 1) <= 2 )
    {
      v22 = 1;
    }
    v50 = v22;
    if ( v23 == (_DWORD)v49 )
    {
      if ( *((_QWORD *)this + 18) )
      {
        WdLogSingleEntry0(1LL, 0LL);
        WdLogGlobalForLineNumber = 404;
      }
      *((_QWORD *)this + 18) = v16;
      v24 = 1;
    }
    else
    {
      v24 = 2;
    }
    *((_DWORD *)v16 + 22) = v24;
    ++*((_DWORD *)this + 30);
    v25 = (_QWORD *)*((_QWORD *)this + 17);
    if ( (_QWORD *)*v25 != v4 )
    {
LABEL_57:
      __fastfail(3u);
    }
    *((_QWORD *)v16 + 13) = v25;
    *((_QWORD *)v16 + 12) = v4;
    *v25 = v16 + 96;
    *((_QWORD *)this + 17) = v16 + 96;
LABEL_34:
    v13 = (_DWORD)v49 + 1;
  }
  WdLogSingleEntry0(2LL);
  WdLogGlobalForLineNumber = 351;
  if ( !v10 )
  {
    return 3221225495LL;
  }
  v26 = v10;
LABEL_60:
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
  return 3221225495LL;
}
