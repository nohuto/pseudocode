/*
 * XREFs of DxgkGetScanLine
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?DdiGetScanLine@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?DodGetScanLine@ADAPTER_DISPLAY@@QEAAJIPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetScanLine@REMOTE_VSYNC@@QEAAJPEAU_DXGKARG_GETSCANLINE@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkGetScanLine(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct DXGADAPTER *v12; // rdi
  int PairingAdapters; // eax
  unsigned int v14; // esi
  struct DXGADAPTER *v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned int v19; // r11d
  __int64 v20; // r12
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // r8d
  UINT v25; // ecx
  int ScanLine; // edi
  int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v31; // rax
  __int64 v32; // r8
  ADAPTER_DISPLAY *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  DXGGLOBAL *v38; // rax
  REMOTE_VSYNC *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  struct DXGGLOBAL *Global; // rax
  int v43; // [rsp+50h] [rbp-138h] BYREF
  __int64 v44; // [rsp+58h] [rbp-130h]
  char v45; // [rsp+60h] [rbp-128h]
  struct DXGADAPTER *v46; // [rsp+68h] [rbp-120h] BYREF
  DXGADAPTER *v47[2]; // [rsp+70h] [rbp-118h] BYREF
  unsigned __int64 v48; // [rsp+80h] [rbp-108h] BYREF
  __int128 Destination; // [rsp+88h] [rbp-100h] BYREF
  _DXGKARG_GETSCANLINE v50; // [rsp+98h] [rbp-F0h] BYREF
  _BYTE v51[8]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v52[16]; // [rsp+B8h] [rbp-D0h] BYREF
  DXGADAPTER *v53; // [rsp+C8h] [rbp-C0h]
  _BYTE v54[16]; // [rsp+F8h] [rbp-90h] BYREF
  DXGADAPTER *v55; // [rsp+108h] [rbp-80h]
  char v56; // [rsp+110h] [rbp-78h]
  __int64 v57; // [rsp+118h] [rbp-70h]

  v43 = -1;
  LOBYTE(v4) = 0;
  v44 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v45 = 1;
    v43 = 2034;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2034);
    }
  }
  else
  {
    v45 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v43, 2034);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    ScanLine = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8394;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_47:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
    if ( v45 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v43);
    }
    return (unsigned int)ScanLine;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x10uLL);
  *(_QWORD *)&v50.VidPnTargetId = 0LL;
  v50.ScanLine = 0;
  if ( !(_DWORD)Destination && (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v9, v8) )
  {
    Global = DXGGLOBAL::GetGlobal();
    ScanLine = REMOTE_VSYNC::GetScanLine((struct DXGGLOBAL *)((char *)Global + 1032), &v50);
    goto LABEL_33;
  }
  v46 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v47, Destination, Current, &v46, 1);
  v12 = v46;
  if ( !v46 )
  {
    ScanLine = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 8430;
LABEL_45:
    if ( v47[0] )
    {
      DXGADAPTER::ReleaseReference(v47[0]);
    }
    goto LABEL_47;
  }
  if ( (unsigned int)DxgIsRemoteSessionUsingXddmMonitors(v11, v10) )
  {
    if ( *((_BYTE *)v12 + 209) && (v38 = DXGGLOBAL::GetGlobal(), *((_DWORD *)DXGGLOBAL::GetSessionData(v38) + 4742)) )
    {
      v39 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1088);
    }
    else
    {
      v39 = (struct DXGGLOBAL *)((char *)DXGGLOBAL::GetGlobal() + 1032);
    }
    ScanLine = REMOTE_VSYNC::GetScanLine(v39, &v50);
LABEL_31:
    if ( v47[0] )
    {
      DXGADAPTER::ReleaseReference(v47[0]);
    }
LABEL_33:
    if ( ScanLine >= 0 )
    {
      RtlWriteUCharToUser((_BYTE *)Source + 8, v50.InVerticalBlank);
      RtlWriteULongToUser((_DWORD *)Source + 3, v50.ScanLine);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
      if ( v45 != (_BYTE)v4 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v43);
      }
      return 0LL;
    }
    goto LABEL_47;
  }
  v46 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v12, DWORD1(Destination), 0LL, 0LL, &v46, &v48, 0);
  v14 = PairingAdapters;
  if ( PairingAdapters >= 0 )
  {
    v15 = v46;
    if ( !v46 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8471;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 8471LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v51, v15, 0LL);
    DXGADAPTER::ReleaseReference(v15);
    if ( v56 )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v54, 0LL, 0LL);
      WdLogGlobalForLineNumber = 7735;
    }
    if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
    {
      if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
      {
        if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v16, (const EVENT_DESCRIPTOR *)"g", v17, 72);
        }
        KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
      }
      DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
    }
    v57 = 0LL;
    v56 = 1;
    if ( *((_DWORD *)v55 + 50) != 1 )
    {
      goto LABEL_55;
    }
    if ( v53 != v55 )
    {
      COREACCESS::AcquireShared((COREACCESS *)v52, 0LL);
      if ( *((_DWORD *)v53 + 50) != 1 )
      {
        COREACCESS::Release((COREACCESS *)v52);
LABEL_55:
        COREACCESS::Release((COREACCESS *)v54);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
        DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v47);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
        if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v43);
        }
        return 3221226166LL;
      }
    }
    v51[1] = 1;
    if ( !*((_QWORD *)v15 + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 8485;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsDisplayAdapter()",
        8485LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = *((_QWORD *)v15 + 404);
    v19 = DWORD1(Destination);
    if ( DWORD1(Destination) >= *(_DWORD *)(v18 + 96) )
    {
      ScanLine = -1073741811;
      WdLogSingleEntry2(3LL, DWORD1(Destination), -1073741811LL);
      WdLogGlobalForLineNumber = 8491;
    }
    else
    {
      v20 = DWORD1(Destination);
      if ( !v18 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 10665;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
        v19 = DWORD1(Destination);
      }
      v4 = *((_QWORD *)v15 + 404);
      if ( !v4 )
      {
        goto LABEL_25;
      }
      if ( (unsigned int)v20 >= *(_DWORD *)(v4 + 96) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6533;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId < m_NumVidPnSources",
          6533LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v19 = DWORD1(Destination);
      }
      v31 = *(_QWORD *)(v4 + 128);
      LODWORD(v4) = 0;
      if ( !*(_BYTE *)(4024 * v20 + v31 + 760) )
      {
LABEL_25:
        v21 = 4024LL * v19;
        v22 = *((_QWORD *)v15 + 404);
        v23 = *(_QWORD *)(v22 + 128);
        v24 = *(_DWORD *)(v21 + v23 + 1080) + 20;
        v50.InVerticalBlank = v24 > *(_DWORD *)(v21 + v23 + 996);
        v25 = v4;
        if ( !v50.InVerticalBlank )
        {
          v25 = v24;
        }
        *(_DWORD *)(v21 + *(_QWORD *)(v22 + 128) + 1080) = v25;
        v50.ScanLine = v25;
        ScanLine = v4;
        goto LABEL_30;
      }
      v32 = 4024LL * v19;
      v50.VidPnTargetId = *(_DWORD *)(v32 + *(_QWORD *)(*((_QWORD *)v15 + 404) + 128LL) + 1072);
      if ( v50.VidPnTargetId != -1 )
      {
        v33 = (ADAPTER_DISPLAY *)*((_QWORD *)v15 + 404);
        if ( *((_QWORD *)v15 + 405) )
        {
          v27 = ADAPTER_DISPLAY::DdiGetScanLine(v33, &v50, v32);
        }
        else
        {
          v27 = ADAPTER_DISPLAY::DodGetScanLine(v33, v19, &v50);
        }
        ScanLine = v27;
LABEL_30:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
        goto LABEL_31;
      }
      ScanLine = -1071774912;
      WdLogSingleEntry3(4LL, v19, (unsigned int)Destination, -1071774912LL);
      WdLogGlobalForLineNumber = 8516;
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
    goto LABEL_45;
  }
  WdLogSingleEntry3(4LL, (__int64)v12, DWORD1(Destination), PairingAdapters);
  WdLogGlobalForLineNumber = 8467;
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v47);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v43);
  if ( v45 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v40, &EventProfilerExit, v41, v43);
  }
  return v14;
}
