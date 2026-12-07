/*
 * XREFs of ?DxgkCddEnable@@YAJIIPEBU_CDDDXGK_INTERFACE@@IPEBU_D3DKMT_DISPLAYMODE@@PEAPEAXPEA_KPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCddShadowPitch@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDoDCddShadowSection@ADAPTER_DISPLAY@@QEBAPEAXIPEAI@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetCddInterface@ADAPTER_DISPLAY@@QEAAXIQEBU_CDDDXGK_INTERFACE@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCddEnable(
        __int64 a1,
        int a2,
        const struct _CDDDXGK_INTERFACE *a3,
        unsigned int a4,
        const struct _D3DKMT_DISPLAYMODE *a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned int *a8)
{
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DXGPROCESS *Current; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 CurrentProcess; // rax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  bool v27; // zf
  unsigned __int64 *v28; // rsi
  unsigned int v29; // eax
  __int64 v30; // r8
  unsigned int v31; // edx
  int v32; // edx
  __int64 v33; // rbx
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // rdi
  _QWORD *v37; // rsi
  ADAPTER_DISPLAY *v38; // rcx
  void *DoDCddShadowSection; // rax
  unsigned __int64 v40; // rcx
  unsigned int CddShadowPitch; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  int v44; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+58h] [rbp-A8h]
  char v46; // [rsp+60h] [rbp-A0h]
  unsigned int v47[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int *v48; // [rsp+70h] [rbp-90h]
  struct _CDDDXGK_INTERFACE *v49; // [rsp+78h] [rbp-88h]
  _BYTE v50[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v51[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v52[88]; // [rsp+C8h] [rbp-38h] BYREF

  *(_QWORD *)v47 = a6;
  v48 = a8;
  v49 = a3;
  v10 = (unsigned int)a1;
  v44 = -1;
  v45 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v46 = 1;
    v44 = 3002;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 3002);
    }
  }
  else
  {
    v46 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v44, 3002);
  if ( (a2 & 0x40000000) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 452;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(OLD_MODE_CHANGE & Win32kCommand) == 0",
      452LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    if ( v46 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v44);
      }
    }
    return 3221225659LL;
  }
  Current = DXGPROCESS::GetCurrent(v12, v11);
  v19 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v18, v17);
    v21 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 461;
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v24,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    v27 = v46 == 0;
    goto LABEL_22;
  }
  v28 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v29 = ((unsigned int)v10 >> 6) & 0xFFFFFF;
  if ( v29 < *(_DWORD *)(v19 + 296)
    && (v30 = *(_QWORD *)(v19 + 280),
        v31 = *(_DWORD *)(v30 + 16LL * v29 + 8),
        (unsigned int)v10 >> 30 == ((v31 >> 5) & 3))
    && (v31 & 0x2000) == 0
    && (v32 = v31 & 0x1F) != 0 )
  {
    if ( v32 == 3 )
    {
      v33 = *(_QWORD *)(v30 + 16LL * v29);
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v33 = 0LL;
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 318LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  else
  {
    v33 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v19 + 264));
  ExReleasePushLockSharedEx(v28, 0);
  KeLeaveCriticalRegion();
  if ( !v33 )
  {
    v21 = -1073741811;
    WdLogSingleEntry3(2LL, -1073741811LL, v10, v19);
    WdLogGlobalForLineNumber = 470;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Invalid hDevice=0x%I64x specified DXGPROCESS=0x%I64x",
      -1073741811LL,
      v10,
      v19,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    v27 = v46 == 0;
    goto LABEL_22;
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v50, v33, 1, v34, 0);
  v35 = COREDEVICEACCESS::AcquireExclusive((__int64)v50, 2);
  v21 = v35;
  if ( v35 < 0 )
  {
    WdLogSingleEntry3(4LL, v35, v33, v19);
    WdLogGlobalForLineNumber = 481;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v50);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
    v27 = v46 == 0;
LABEL_22:
    if ( !v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v44);
    }
    return v21;
  }
  v36 = *(_QWORD *)(v33 + 1896);
  if ( !v36 || !*(_QWORD *)(v36 + 3232) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 488;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pDisplayAdapter != NULL) && (pDisplayAdapter->IsDisplayAdapter())",
      488LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_QWORD *)(v33 + 1896) != *(_QWORD *)(*(_QWORD *)(v33 + 16) + 16LL) )
  {
    v37 = *(_QWORD **)v47;
    if ( !**(_QWORD **)v47 && (*(_BYTE *)(v33 + 1917) & 1) == 0 )
    {
      if ( !a7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 506;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"(ppDoDShadowSession != NULL) && (pDoDShadowSize != NULL)",
          506LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( ADAPTER_DISPLAY::IsIdenticalMode(*(ADAPTER_DISPLAY **)(v36 + 3232), a4) )
      {
        v38 = *(ADAPTER_DISPLAY **)(v36 + 3232);
        v47[0] = 0;
        DoDCddShadowSection = ADAPTER_DISPLAY::GetDoDCddShadowSection(v38, a4, v47);
        v40 = v47[0];
        if ( *a7 > v47[0] )
        {
          if ( DoDCddShadowSection )
          {
            ObfDereferenceObject(DoDCddShadowSection);
          }
        }
        else
        {
          *v37 = DoDCddShadowSection;
          *a7 = v40;
        }
      }
    }
  }
  CddShadowPitch = ADAPTER_DISPLAY::GetCddShadowPitch(*(ADAPTER_DISPLAY **)(v36 + 3232), a4);
  *v48 = CddShadowPitch;
  ADAPTER_DISPLAY::SetPartOfDesktop(*(PERESOURCE ***)(v36 + 3232), a4, 1);
  ADAPTER_DISPLAY::SetCddInterface(*(ADAPTER_DISPLAY **)(v36 + 3232), a4, v49);
  COREACCESS::~COREACCESS((COREACCESS *)v52);
  COREACCESS::~COREACCESS((COREACCESS *)v51);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v44);
  if ( v46 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v44);
  }
  return 0LL;
}
