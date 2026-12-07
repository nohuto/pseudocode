/*
 * XREFs of ?DxgkCddWaitForVerticalBlankEvent@@YAJQEAXIIPEAPEAU_KEVENT@@PEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEBD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEBD@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DecrementVSyncWaiter@DXGADAPTER@@QEAAXI@Z
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@COREADAPTERACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VidSchControlVSyncAdapter@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_VSYNC_REASON_ADAPTER@@EI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkCddWaitForVerticalBlankEvent(
        DXGADAPTER *this,
        unsigned int a2,
        __int64 a3,
        struct _KEVENT **a4,
        char *a5)
{
  char v5; // r14
  __int64 v7; // r13
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r8
  DXGADAPTER *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  __int64 v19; // rsi
  char v20; // r12
  char v21; // al
  __int64 v22; // rcx
  signed __int32 v23; // edx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rcx
  unsigned __int32 v27; // esi
  __int64 v28; // r8
  __int64 v29; // rbx
  int v30; // r14d
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  int (__fastcall *v36)(_QWORD, __int64, __int64, _QWORD); // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  const wchar_t *v40; // r9
  int v41; // eax
  KPROCESSOR_MODE WaitMode[8]; // [rsp+20h] [rbp-E0h]
  KPROCESSOR_MODE WaitModea[8]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Alertable[8]; // [rsp+28h] [rbp-D8h]
  BOOLEAN Alertablea[8]; // [rsp+28h] [rbp-D8h]
  int v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h]
  char v48; // [rsp+60h] [rbp-A0h]
  void *Src; // [rsp+68h] [rbp-98h]
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v51[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v52[16]; // [rsp+88h] [rbp-78h] BYREF
  DXGADAPTER *v53; // [rsp+98h] [rbp-68h]
  _BYTE v54[16]; // [rsp+C8h] [rbp-38h] BYREF
  DXGADAPTER *v55; // [rsp+D8h] [rbp-28h]
  char v56; // [rsp+E0h] [rbp-20h]
  __int64 v57; // [rsp+E8h] [rbp-18h]
  PVOID Object[64]; // [rsp+110h] [rbp+10h] BYREF
  _KWAIT_BLOCK WaitBlockArray; // [rsp+310h] [rbp+210h] BYREF

  v5 = 0;
  Src = a4;
  v7 = (unsigned int)a3;
  v8 = a2;
  v46 = -1;
  v47 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v48 = 1;
    v46 = 3015;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 3015);
    }
  }
  else
  {
    v48 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v46, 3015);
  if ( !this )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8826;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 8826LL, 0LL, 0LL, 0LL, 0LL);
  }
  v9 = *((_QWORD *)this + 404);
  if ( !v9 )
  {
    v19 = -1073741637LL;
    WdLogSingleEntry2(4LL, (__int64)this, -1073741637LL);
    WdLogGlobalForLineNumber = 8852;
LABEL_27:
    WdLogSingleEntry3(2LL, (__int64)this, v8, v19);
    WdLogGlobalForLineNumber = 2564;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddWaitForVerticalBlankEven"
       "t (ntStatus = 0x%I64x).",
      (__int64)this,
      v8,
      v19,
      0LL,
      0LL);
LABEL_21:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_23;
    }
    return 3221226537LL;
  }
  if ( (unsigned int)v8 >= *(_DWORD *)(v9 + 96) )
  {
    v19 = -1073741811LL;
    WdLogSingleEntry2(2LL, v8, -1073741811LL);
    WdLogGlobalForLineNumber = 8839;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid VidPnSourceId (0x%I64x) specified, returning 0x%I64x",
      v8,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_27;
  }
  _InterlockedAdd64((volatile signed __int64 *)this + 3, 1uLL);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v51, this, 0LL);
  DXGADAPTER::ReleaseReference(this);
  if ( v56 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v54, 0LL, 0LL);
    WdLogGlobalForLineNumber = 7735;
  }
  v11 = v55;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v55 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v55 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, (const EVENT_DESCRIPTOR *)"g", v13, 72);
      }
      KeWaitForSingleObject((char *)v55 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v55, 0LL);
    v11 = v55;
  }
  v57 = 0LL;
  v56 = 1;
  if ( *((_DWORD *)v11 + 50) != 1 )
  {
    goto LABEL_68;
  }
  if ( v53 != v55 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v52, a5);
    if ( *((_DWORD *)v53 + 50) != 1 )
    {
      COREACCESS::Release((COREACCESS *)v52);
LABEL_68:
      COREACCESS::Release((COREACCESS *)v54);
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
      if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v46);
      }
      return 3221226166LL;
    }
  }
  v51[1] = 1;
  if ( !*((_QWORD *)this + 404) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2583;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDisplayAdapter->IsDisplayAdapter()",
      2583LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( !*((_QWORD *)this + 404) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10665;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsDisplayAdapter()", 10665LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v14 = *((_QWORD *)this + 404);
  if ( !v14 )
  {
    goto LABEL_20;
  }
  if ( (unsigned int)v8 >= *(_DWORD *)(v14 + 96) )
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
  }
  if ( !*(_BYTE *)(4024 * v8 + *(_QWORD *)(v14 + 128) + 760) )
  {
LABEL_20:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
    goto LABEL_21;
  }
  v20 = 0;
  if ( *((_QWORD *)this + 405) )
  {
    v21 = -(*((_DWORD *)this + 772) & 0x10);
    v22 = (*((_DWORD *)this + 772) & 0x10) != 0 ? (unsigned int)v8 : 0;
    if ( (unsigned int)v22 < 0x10 )
    {
      v23 = _InterlockedIncrement((volatile signed __int32 *)this + v22 + 816);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertable = v23;
        *(_DWORD *)WaitMode = v21 != 0 ? v8 : 0;
        McTemplateK0pqq_EtwWriteTransfer(v22, &VSyncWaiterChange, v10, this, *(_QWORD *)WaitMode, *(_QWORD *)Alertable);
      }
    }
    v5 = 1;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 405) + 736LL)
                                                                       + 8LL)
                                                           + 568LL))(
           *(_QWORD *)(*((_QWORD *)this + 405) + 744LL),
           (unsigned int)v8) )
    {
      goto LABEL_37;
    }
    v34 = *((_QWORD *)this + 405);
    v35 = *(_QWORD *)(*(_QWORD *)(v34 + 736) + 8LL);
    v36 = *(int (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v35 + 576);
    LOBYTE(v35) = 1;
    if ( v36(*(_QWORD *)(v34 + 744), 1LL, v35, (unsigned int)v8) >= 0 )
    {
      v20 = 1;
      goto LABEL_37;
    }
    DXGADAPTER::DecrementVSyncWaiter(this, v8, v37);
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2628;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkCddWaitForVerticalBlankEvent failed to enable VSync",
      2628LL,
      0LL,
      0LL,
      0LL,
      0LL);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
    if ( v48 )
    {
      v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_23:
      if ( !v17 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v46);
      }
      return 3221226537LL;
    }
    return 3221226537LL;
  }
  v33 = *(_QWORD *)(*((_QWORD *)this + 404) + 464LL);
  if ( v33 )
  {
    BLTQUEUE::EnableVSyncEventSignaling((BLTQUEUE *)(*(_QWORD *)(v33 + 8) + 3040 * v8));
  }
LABEL_37:
  COREADAPTERACCESS::Release((COREADAPTERACCESS *)v51);
  Timeout.QuadPart = -800000LL;
  v24 = *((_QWORD *)this + 404);
  v25 = *(_QWORD *)(v24 + 16);
  if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v25 + 184)
    || ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v25 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7598;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!IsCoreResourceSharedOwner()", 7598LL, 0LL, 0LL, 0LL, 0LL);
  }
  memset(Object, 0, sizeof(Object));
  if ( !(_DWORD)v7 )
  {
    goto LABEL_41;
  }
  if ( Src )
  {
    if ( (unsigned int)v7 < 0x3F )
    {
      memmove(Object, Src, 8 * v7);
LABEL_41:
      Object[v7] = *(PVOID *)(4024 * v8 + *(_QWORD *)(v24 + 128) + 904);
      if ( (unsigned int)(v7 + 1) > 0x40 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 7628;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Count <= _countof(Objects)",
          7628LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v27 = KeWaitForMultipleObjects(v7 + 1, Object, WaitAny, Executive, 0, 0, &Timeout, &WaitBlockArray);
      goto LABEL_44;
    }
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v40 = L"Invalid number of wait objects in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x";
    WdLogGlobalForLineNumber = 7615;
  }
  else
  {
    v27 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v40 = L"Invalid object array in ADAPTER_DISPLAY::WaitForEventsOrVerticalBlankEvent, returning 0x%I64x";
    WdLogGlobalForLineNumber = 7608;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v40, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
LABEL_44:
  if ( v5 )
  {
    if ( !*((_QWORD *)this + 405) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2664;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pDisplayAdapter->IsRenderAdapter()",
        2664LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v29 = (*((_DWORD *)this + 772) & 0x10) != 0 ? (unsigned int)v8 : 0;
    if ( (unsigned int)v29 < 0x10 )
    {
      v30 = _InterlockedDecrement((volatile signed __int32 *)this + v29 + 816);
      if ( v30 < 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 37LL, (__int64)this, *((unsigned int *)this + v29 + 816), 0LL);
        WdLogGlobalForLineNumber = 2804;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80u) != 0LL )
      {
        *(_DWORD *)Alertablea = v30;
        *(_DWORD *)WaitModea = v29;
        McTemplateK0pqq_EtwWriteTransfer(
          v26,
          &VSyncWaiterChange,
          v28,
          this,
          *(_QWORD *)WaitModea,
          *(_QWORD *)Alertablea);
      }
    }
  }
  if ( v20 )
  {
    if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v51, 0LL) < 0 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2691;
    }
    else
    {
      v41 = VIDSCH_EXPORT::VidSchControlVSyncAdapter(
              *(_QWORD *)(*((_QWORD *)this + 405) + 736LL),
              *(_QWORD *)(*((_QWORD *)this + 405) + 744LL),
              1LL,
              0,
              v8);
      if ( v41 < 0 )
      {
        WdLogSingleEntry1(3LL, v41);
        WdLogGlobalForLineNumber = 2686;
      }
    }
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v46);
  if ( v48 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v46);
  }
  return v27;
}
