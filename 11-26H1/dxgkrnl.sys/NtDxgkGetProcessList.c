/*
 * XREFs of NtDxgkGetProcessList
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?QueryProcessAdapterInfo@ADAPTER_RENDER@@QEAAJPEAU_D3DKMT_GETPROCESSLIST_PER_PROCESS@@PEAIK@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtDxgkGetProcessList(volatile void *Source, __int64 a2, __int64 a3)
{
  volatile void *v4; // rdi
  int v5; // ebx
  PVOID Pool2; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v10; // ebx
  struct DXGADAPTER *v11; // rbx
  int ProcessAdapterInfo; // eax
  unsigned int v13; // edi
  unsigned int i; // edx
  void *v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int128 Destination; // [rsp+50h] [rbp-2B8h] BYREF
  volatile void *Sourcea; // [rsp+60h] [rbp-2A8h]
  int v22; // [rsp+68h] [rbp-2A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-298h]
  char v24; // [rsp+78h] [rbp-290h]
  struct DXGADAPTER *v25[2]; // [rsp+80h] [rbp-288h] BYREF
  int v26; // [rsp+90h] [rbp-278h]
  volatile void *v27; // [rsp+98h] [rbp-270h]
  _BYTE v28[32]; // [rsp+A0h] [rbp-268h] BYREF
  PVOID P; // [rsp+C0h] [rbp-248h]
  _BYTE v30[512]; // [rsp+C8h] [rbp-240h] BYREF
  int v31; // [rsp+2C8h] [rbp-40h]

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2203;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2203);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2203);
  Destination = 0LL;
  Sourcea = 0LL;
  v4 = 0LL;
  v27 = 0LL;
  v25[0] = 0LL;
  P = 0LL;
  v31 = 0;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  if ( !Sourcea )
  {
    goto LABEL_22;
  }
  v5 = HIDWORD(Destination);
  if ( !HIDWORD(Destination) )
  {
    goto LABEL_22;
  }
  v4 = Sourcea;
  v27 = Sourcea;
  if ( HIDWORD(Destination) <= 0x40 )
  {
    P = v30;
    memset(v30, 0, 8LL * HIDWORD(Destination));
    Pool2 = P;
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Destination) < 8 )
    {
      Pool2 = 0LL;
      goto LABEL_14;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * HIDWORD(Destination), 'KgxD');
    P = Pool2;
  }
  v31 = v5;
LABEL_14:
  Sourcea = Pool2;
  if ( !Pool2 )
  {
    WdLogSingleEntry1(2LL, -1073741801LL);
    WdLogGlobalForLineNumber = 13190;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating D3DKMT_GETPROCESSLIST_PER_PROCESS, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v31 = 0;
    DXGADAPTER_REFERENCE::Assign(v25, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v22);
      }
    }
    return 3221225495LL;
  }
LABEL_22:
  if ( DWORD2(Destination) != 1024 )
  {
    v10 = -1073741811;
    WdLogSingleEntry2(2LL, DWORD2(Destination), -1073741811LL);
    WdLogGlobalForLineNumber = 13207;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid DesiredAccess:0x%I64x specified, returning 0x%I64x",
      DWORD2(Destination),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_47;
  }
  DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v25, (const struct _LUID *)&Destination);
  v11 = v25[0];
  if ( !v25[0] )
  {
    v10 = -1073741811;
    WdLogSingleEntry3(2LL, SDWORD1(Destination), (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 13216;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid Adapter (0x%I64x-0x%I64x) specified, returning 0x%I64x",
      SDWORD1(Destination),
      (unsigned int)Destination,
      -1073741811LL,
      0LL,
      0LL);
LABEL_47:
    if ( P != v30 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v31 = 0;
    DXGADAPTER_REFERENCE::Assign(v25, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v22);
    }
    return (unsigned int)v10;
  }
  if ( !*((_QWORD *)v25[0] + 405) )
  {
    v10 = -1073741637;
    WdLogSingleEntry3(3LL, SDWORD1(Destination), (unsigned int)Destination, -1073741637LL);
    WdLogGlobalForLineNumber = 13224;
    goto LABEL_47;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v28, v25[0], 1);
  if ( *((_DWORD *)v11 + 50) == 1 )
  {
    ProcessAdapterInfo = ADAPTER_RENDER::QueryProcessAdapterInfo(
                           *((ADAPTER_RENDER **)v11 + 405),
                           (HANDLE *)Sourcea,
                           (unsigned int *)&Destination + 3,
                           DWORD2(Destination));
    v10 = ProcessAdapterInfo;
    v26 = ProcessAdapterInfo;
    if ( !ProcessAdapterInfo || ProcessAdapterInfo == -1073741789 )
    {
      RtlWriteULongToUser((_DWORD *)Source + 3, SHIDWORD(Destination));
      if ( v10 >= 0 && HIDWORD(Destination) )
      {
        RtlCopyToUser(v4, Sourcea, 8LL * HIDWORD(Destination));
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, ProcessAdapterInfo);
      WdLogGlobalForLineNumber = 13249;
      v13 = 0;
      for ( i = HIDWORD(Destination); v13 < i; ++v13 )
      {
        v15 = (void *)*((_QWORD *)Sourcea + v13);
        if ( v15 )
        {
          ZwClose(v15);
          i = HIDWORD(Destination);
        }
      }
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
    goto LABEL_47;
  }
  WdLogSingleEntry3(2LL, SDWORD1(Destination), (unsigned int)Destination, -1073741811LL);
  WdLogGlobalForLineNumber = 13236;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Adapter (0x%I64x-0x%I64x) is not active, returning 0x%I64x",
    SDWORD1(Destination),
    (unsigned int)Destination,
    -1073741811LL,
    0LL,
    0LL);
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v28);
  if ( P != v30 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v31 = 0;
  DXGADAPTER_REFERENCE::Assign(v25, 0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v22);
  }
  return 3221226166LL;
}
