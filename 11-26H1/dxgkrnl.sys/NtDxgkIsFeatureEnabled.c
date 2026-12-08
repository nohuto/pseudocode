/*
 * XREFs of NtDxgkIsFeatureEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DpiIsFeatureEnabled
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkIsFeatureEnabled(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  BOOL v6; // ebx
  int IsFeatureEnabled; // r14d
  struct DXGPROCESS *Current; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct DXGADAPTER *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  int PairingAdapters; // esi
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGADAPTER *v23; // rsi
  int v24; // edi
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  GUID v29; // [rsp+50h] [rbp-138h] BYREF
  char v30; // [rsp+60h] [rbp-128h]
  struct DXGADAPTER *v31; // [rsp+68h] [rbp-120h] BYREF
  DXGADAPTER *v32[2]; // [rsp+70h] [rbp-118h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp-108h] BYREF
  _BYTE v34[24]; // [rsp+88h] [rbp-100h] BYREF
  __int64 Destination; // [rsp+A0h] [rbp-E8h] BYREF
  int Sourcea; // [rsp+A8h] [rbp-E0h] BYREF
  _BYTE v37[144]; // [rsp+B0h] [rbp-D8h] BYREF

  v29.Data1 = -1;
  *(_QWORD *)v29.Data4 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v30 = 1;
    v29.Data1 = 2224;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2224);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v29, 2224);
  Destination = 0LL;
  Sourcea = 0;
  RtlCopyFromUser(&Destination, Source, 0xCuLL);
  v6 = g_ClearDatabaseCacheOnQuery;
  if ( !(_DWORD)Destination )
  {
    IsFeatureEnabled = DpiIsFeatureEnabled(0LL, HIDWORD(Destination), g_ClearDatabaseCacheOnQuery, &Sourcea);
LABEL_37:
    if ( IsFeatureEnabled >= 0 )
    {
      RtlCopyToUser(Source + 8, &Sourcea, 4uLL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v30 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29.Data1);
      }
    }
    return (unsigned int)IsFeatureEnabled;
  }
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v11 = (__int64)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry1(2LL, CurrentProcess);
    WdLogGlobalForLineNumber = 54;
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NtDxgkIsFeatureEnabled: Failed to get DXGPROCESS, EPROCESS=0x%.16x",
      v15,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_11;
  }
  v31 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v32, Destination, Current, &v31, 1);
  v16 = v31;
  if ( !v31 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, v11);
    WdLogGlobalForLineNumber = 64;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
LABEL_11:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v29.Data1);
    }
    return 3221225485LL;
  }
  v31 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v16, 0, &v31, &v33, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v16);
    WdLogGlobalForLineNumber = 75;
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v29.Data1);
    }
    return (unsigned int)PairingAdapters;
  }
  IsFeatureEnabled = -1071775484;
  if ( !(unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() || v6 )
  {
    v23 = v31;
  }
  else
  {
    v23 = v31;
    if ( *((_BYTE *)v31 + 213) && !*((_BYTE *)v31 + 209) )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v34, v31, 1);
      if ( *((_DWORD *)v23 + 50) == 1 )
      {
        IsFeatureEnabled = DpiIsFeatureEnabled(*((struct _DEVICE_OBJECT **)v23 + 27), HIDWORD(Destination), 2, &Sourcea);
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v34);
    }
  }
  if ( IsFeatureEnabled != -1071775484 )
  {
    DXGADAPTER::ReleaseReference(v23);
    goto LABEL_36;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v37, v23, 0LL);
  v24 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v37, 0LL);
  DXGADAPTER::ReleaseReference(v23);
  if ( v24 >= 0 )
  {
    IsFeatureEnabled = DpiIsFeatureEnabled(*((struct _DEVICE_OBJECT **)v23 + 27), HIDWORD(Destination), v6, &Sourcea);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
LABEL_36:
    DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
    goto LABEL_37;
  }
  WdLogSingleEntry1(3LL, (__int64)v23);
  WdLogGlobalForLineNumber = 119;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29.Data1);
  }
  return (unsigned int)v24;
}
