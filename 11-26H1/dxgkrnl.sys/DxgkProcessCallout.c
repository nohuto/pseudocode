/*
 * XREFs of ?DxgkProcessCallout@@YAJPEAPEAXQEBU_DXGKWIN32KENG_INTERFACE_HEADER@@E@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     ?SetWin32kInterface@DXGPROCESS@@QEAAXQEBU_DXGKWIN32KENG_INTERFACE@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkProcessCallout(
        DXGPROCESS **a1,
        const struct _DXGKWIN32KENG_INTERFACE_HEADER *const a2,
        __int64 a3)
{
  char v3; // si
  DXGPROCESS *v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // esi
  DXGPROCESS *v11; // rcx
  unsigned int (**v12)(void); // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h]
  char v21; // [rsp+60h] [rbp-A0h]
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v23[240]; // [rsp+80h] [rbp-80h] BYREF
  DXGPROCESS *v24; // [rsp+198h] [rbp+98h] BYREF

  v19 = -1;
  v3 = a3;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2000);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2000);
  if ( v3 != 1 )
  {
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v22);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
    v6 = *a1;
    if ( *a1 )
    {
      CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v23);
      *((_DWORD *)v6 + 102) |= 0x800u;
      DXGPROCESS::AcquireReference(v6);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v22);
      DXGPROCESS::DestroyDxgProcess(v6);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
      DXGPROCESS::ReleaseReference(v6);
      CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v23);
    }
    *a1 = 0LL;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v19);
      }
    }
    return 0LL;
  }
  if ( *(_WORD *)a2 )
  {
    if ( *(_WORD *)a2 == 488 && *((_WORD *)a2 + 1) == 13 )
    {
      goto LABEL_15;
    }
  }
  else if ( !*((_WORD *)a2 + 1) )
  {
LABEL_15:
    v24 = 0LL;
    v10 = DXGPROCESS::CreateDxgProcess(&v24, 0LL, 0LL, 0, 0LL);
    if ( v10 >= 0 )
    {
      v11 = v24;
      v12 = (unsigned int (**)(void))&gDxgkWin32kEngInterface;
      *a1 = v24;
      if ( *(_WORD *)a2 )
      {
        v12 = (unsigned int (**)(void))a2;
      }
      DXGPROCESS::SetWin32kInterface(v11, v12);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v19);
    }
    return (unsigned int)v10;
  }
  WdLogSingleEntry4(1LL, *((unsigned __int16 *)a2 + 1), *(unsigned __int16 *)a2, 13LL, 488LL);
  v18 = *(unsigned __int16 *)a2;
  v17 = *((unsigned __int16 *)a2 + 1);
  WdLogGlobalForLineNumber = 349;
  DxgkLogInternalTriageEvent(
    0LL,
    262146LL,
    0xFFFFFFFFLL,
    L"Interface mismatch between Win32k (0x%I64x, 0x%I64x) and Dxgkrnl (0x%I64x, 0x%I64x).",
    v17,
    v18,
    13LL,
    488LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
  }
  return 3221225485LL;
}
