/*
 * XREFs of NtDxgkRegisterVailProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSMUTEX@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AccessCheck@DxgkCompositionObject@@QEBAJKD@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNumStartedVirtualGpu@DXGVIRTUALMACHINE@@QEAAIXZ
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceVailObject@DXGVIRTUALMACHINE@@QEAAPEAVDXGVAILOBJECT@@XZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?SetVailObject@DXGPROCESS@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkRegisterVailProcess(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // r14
  int v10; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  struct DXGVAILOBJECT *v13; // rdi
  int NumStartedVirtualGpu; // r15d
  struct _KTHREAD **v15; // rsi
  struct DXGGLOBAL *Global; // rax
  _QWORD *v17; // r8
  _QWORD *i; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  int v24; // [rsp+50h] [rbp-88h] BYREF
  __int64 v25; // [rsp+58h] [rbp-80h]
  char v26; // [rsp+60h] [rbp-78h]
  _BYTE v27[24]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v28[16]; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v29[24]; // [rsp+90h] [rbp-48h] BYREF
  __int128 Destination; // [rsp+A8h] [rbp-30h] BYREF

  v24 = -1;
  v25 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2214;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2214);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2214);
  Destination = 0LL;
  if ( DXGVAILOBJECT::IsFeatureEnabled() )
  {
    RtlCopyFromUser(&Destination, Source, 0x10uLL);
    Current = DXGPROCESS::GetCurrent(v8, v7);
    if ( Current )
    {
      v13 = 0LL;
      NumStartedVirtualGpu = 0;
      KeEnterCriticalRegion();
      v10 = -1073741275;
      v15 = 0LL;
      Global = DXGGLOBAL::GetGlobal();
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
        (DXGAUTOPUSHLOCKEXCLUSIVE *)v27,
        (struct _KTHREAD **)Global + 62);
      v17 = (_QWORD *)((char *)DXGGLOBAL::GetGlobal() + 1704);
      for ( i = (_QWORD *)*v17; i != v17; i = (_QWORD *)*i )
      {
        v19 = i[35] - Destination;
        if ( !v19 )
        {
          v19 = i[36] - *((_QWORD *)&Destination + 1);
        }
        if ( !v19 )
        {
          v15 = (struct _KTHREAD **)(i - 1);
          break;
        }
      }
      DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v27);
      if ( v15 )
      {
        DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v29, v15 + 8);
        v13 = DXGVIRTUALMACHINE::ReferenceVailObject(v15);
        if ( v13 )
        {
          NumStartedVirtualGpu = DXGVIRTUALMACHINE::GetNumStartedVirtualGpu(v15);
          v10 = 0;
        }
        DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v29);
      }
      if ( v10 >= 0 )
      {
        v23 = DxgkCompositionObject::AccessCheck(v13);
        v10 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry1(3LL, v23);
          WdLogGlobalForLineNumber = 868;
        }
        if ( v10 >= 0 )
        {
          DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v27);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
          DXGPROCESSMUTEX::DXGPROCESSMUTEX((DXGPROCESSMUTEX *)v28, Current);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
          DXGPROCESS::SetVailObject(Current, v13);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
          *((_DWORD *)v13 + 34) = PsGetCurrentProcessSessionId();
        }
      }
      else
      {
        WdLogSingleEntry1(3LL, v10);
        WdLogGlobalForLineNumber = 849;
      }
      if ( !NumStartedVirtualGpu )
      {
        v10 = -1071775727;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v21, v20, v22) + 24) = -1071775727LL;
        WdLogGlobalForLineNumber = 893;
      }
      if ( v13 )
      {
        DxgkCompositionObject::Release(v13);
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v10 = -1073741786;
      WdLogSingleEntry1(2LL, -1073741786LL);
      WdLogGlobalForLineNumber = 801;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context. Returning 0x%I64x",
        -1073741786LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v24);
    }
    return (unsigned int)v10;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 782;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerExit, v5, v24);
      }
    }
    return 3221225659LL;
  }
}
