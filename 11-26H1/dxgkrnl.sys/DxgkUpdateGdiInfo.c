/*
 * XREFs of DxgkUpdateGdiInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?FindPlateauIndexForScaleFactor@DpiInternal@@YAIIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?IsEmergencyMonitorConnected@@YAJPEAXIPEAE@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     ?WriteDpiToHKLMRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireSessionModeChangeLock
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     DxgkReleaseSessionModeChangeLock
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUpdateGdiInfo(
        char *a1,
        struct _LUID *a2,
        __int64 a3,
        struct _GDIINFO *a4,
        struct _DPI_INFORMATION *a5)
{
  struct _GDIINFO *v5; // rbx
  unsigned int v6; // r12d
  __int64 v7; // r15
  int v9; // eax
  __int64 v10; // r14
  bool v11; // di
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int DpiFromRegistry; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int DmmInterface; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  bool v25; // zf
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 CurrentProcess; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned int v39; // ebx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v40; // r8
  const struct _DPI_SCALE_FACTOR_COLLECTION *v41; // r8
  int PlateauIndexForScaleFactor; // eax
  int v43; // r10d
  struct _UNICODE_STRING *v44; // r9
  int v45; // eax
  unsigned __int8 v46; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v47[3]; // [rsp+51h] [rbp-AFh] BYREF
  int v48; // [rsp+54h] [rbp-ACh] BYREF
  int v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A0h]
  char v51; // [rsp+68h] [rbp-98h]
  struct _GDIINFO *v52; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v53[4]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v54; // [rsp+88h] [rbp-78h]
  _BYTE v55[144]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = a4;
  v52 = a4;
  v6 = a3;
  v7 = (unsigned int)a2;
  v49 = -1;
  v50 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v51 = 1;
    v49 = 2172;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2172);
    }
  }
  else
  {
    v51 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v49, 2172);
  if ( !a1 )
  {
    LODWORD(v5) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 2236;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified an invalid adapter handle, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v25 = v51 == 0;
LABEL_18:
    if ( !v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v49);
    }
    return (unsigned int)v5;
  }
  v9 = DxgkAcquireSessionModeChangeLock(0);
  v10 = v9;
  v11 = v9 >= 0;
  v47[0] = v9 >= 0;
  if ( v9 < 0 )
  {
    WdLogSingleEntry1(2LL, v9);
    WdLogGlobalForLineNumber = 2250;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v11 )
    {
      DxgkReleaseSessionModeChangeLock();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
    v29 = v51 == 0;
  }
  else
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v55, (struct DXGADAPTER *const)a1, 0LL);
    v12 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v55, 0LL);
    v10 = v12;
    if ( v12 < 0 )
    {
      CurrentProcess = PsGetCurrentProcess(v14, v13);
      WdLogSingleEntry3(2LL, v10, CurrentProcess, (__int64)a1);
      WdLogGlobalForLineNumber = 2262;
      v37 = PsGetCurrentProcess(v36, v35);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
        v10,
        v37,
        (__int64)a1,
        0LL,
        0LL);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v55);
      DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v47);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
      v29 = v51 == 0;
    }
    else
    {
      v46 = 0;
      IsEmergencyMonitorConnected((DXGADAPTER *)a1, (unsigned int)v7, (bool *)&v46);
      COREADAPTERACCESS::Release((COREADAPTERACCESS *)v55);
      v48 = 0;
      if ( v46 )
      {
        v48 = dword_14016AB44;
      }
      else
      {
        DpiFromRegistry = DpiPersistence::ReadDpiFromRegistry(
                            (struct _LUID *)(a1 + 412),
                            (const struct _LUID *)(unsigned int)v7,
                            1,
                            (struct _UNICODE_STRING *)&v48);
        v18 = DpiFromRegistry;
        if ( DpiFromRegistry < 0 )
        {
          v38 = PsGetCurrentProcess(v17, v16);
          WdLogSingleEntry3(3LL, v18, v38, (__int64)a1);
          WdLogGlobalForLineNumber = 2283;
        }
        v5 = v52;
      }
      v19 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v55, 0LL);
      v10 = v19;
      if ( v19 < 0 )
      {
        v30 = PsGetCurrentProcess(v21, v20);
        WdLogSingleEntry3(2LL, v10, v30, (__int64)a1);
        WdLogGlobalForLineNumber = 2297;
        v33 = PsGetCurrentProcess(v32, v31);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Couldn't acquire shared adapter access, Status=0x%I64x EPROCESS=0x%I64x pAdapter=0x%I64x",
          v10,
          v33,
          (__int64)a1,
          0LL,
          0LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v55);
        if ( v11 )
        {
          DxgkReleaseSessionModeChangeLock();
        }
      }
      else
      {
        v52 = 0LL;
        DmmInterface = DxgkQueryDmmInterface((DXGADAPTER *)a1, v20, (const struct _DXGDMM_INTERFACE **)&v52);
        v10 = DmmInterface;
        if ( DmmInterface >= 0 )
        {
          LODWORD(v5) = UpdateGdiInfoForVidPnSource((const struct _DXGDMM_INTERFACE *)v52, a1, v7, v48, v6, v5, a5);
          COREADAPTERACCESS::Release((COREADAPTERACCESS *)v55);
          if ( *((_DWORD *)a5 + 21) == 1234568 )
          {
            v39 = *((_DWORD *)a5 + 2);
            *(_OWORD *)v53 = 0LL;
            v54 = 0LL;
            QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v53);
            DpiInternal::FindPlateauIndexForScaleFactor((DpiInternal *)*((unsigned int *)a5 + 3), (__int64)v53, v40);
            PlateauIndexForScaleFactor = DpiInternal::FindPlateauIndexForScaleFactor(
                                           (DpiInternal *)v39,
                                           (__int64)v53,
                                           v41);
            v45 = DpiPersistence::WriteDpiToHKLMRegistry(
                    (struct _LUID *)(a1 + 412),
                    (const struct _LUID *)(unsigned int)v7,
                    PlateauIndexForScaleFactor - v43,
                    v44);
            v5 = (struct _GDIINFO *)v45;
            if ( v45 < 0 )
            {
              WdLogSingleEntry1(2LL, v45);
              WdLogGlobalForLineNumber = 2336;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to write DPI to registry with Status = 0x%I64x",
                (__int64)v5,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v5) = 0;
            }
          }
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v55);
          if ( v11 )
          {
            DxgkReleaseSessionModeChangeLock();
          }
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
          v25 = v51 == 0;
          goto LABEL_18;
        }
        WdLogSingleEntry3(2LL, DmmInterface, (__int64)a1, v7);
        WdLogGlobalForLineNumber = 2310;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed DxgkQueryDmmInterface with Status = 0x%I64x, adapter = 0x%I64x, SourceId = 0x%I64x",
          v10,
          (__int64)a1,
          v7,
          0LL,
          0LL);
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v55);
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v47);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v49);
      v29 = v51 == 0;
    }
  }
  if ( !v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v49);
  }
  return (unsigned int)v10;
}
