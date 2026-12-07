/*
 * XREFs of DxgkQueryVidPnExclusiveOwnership
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??0DXGUSERCRIT@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ??1DXGUSERCRIT@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AdjustRequiredPermission@DXGPROCESSMUTEXBYHANDLE@@QEAAXK@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkQueryVidPnExclusiveOwnership(char *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v7; // rdi
  __int64 v8; // r13
  struct DXGGLOBAL *Global; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+50h] [rbp-128h] BYREF
  __int64 v17; // [rsp+58h] [rbp-120h]
  char v18; // [rsp+60h] [rbp-118h]
  __int128 v19; // [rsp+68h] [rbp-110h] BYREF
  __int128 v20; // [rsp+78h] [rbp-100h]
  _BYTE v21[8]; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v22; // [rsp+90h] [rbp-E8h]
  char v23; // [rsp+98h] [rbp-E0h]
  _OWORD Destination[2]; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+C0h] [rbp-B8h]
  __int128 v26; // [rsp+C8h] [rbp-B0h] BYREF
  _BYTE v27[80]; // [rsp+E0h] [rbp-98h] BYREF

  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2126;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2126);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2126);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    memset(Destination, 0, sizeof(Destination));
    RtlCopyFromUser(Destination, Source, 0x20uLL);
    v19 = 0LL;
    v20 = 0LL;
    LODWORD(v20) = -1;
    DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v27, *(void **)&Destination[0], 4096);
    LODWORD(v7) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v27, 1);
    if ( (_DWORD)v7 == -1073741790 )
    {
      DXGPROCESSMUTEXBYHANDLE::AdjustRequiredPermission((DXGPROCESSMUTEXBYHANDLE *)v27);
      LODWORD(v7) = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v27, 1);
    }
    if ( (int)v7 < 0 )
    {
      WdLogSingleEntry1(2LL, *(__int64 *)&Destination[0]);
      WdLogGlobalForLineNumber = 11065;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to find DxgProcess for process handle 0x%I64x",
        *(__int64 *)&Destination[0],
        0LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      *(_QWORD *)&v19 = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v27);
      v8 = *((_QWORD *)Current + 11);
      DXGUSERCRIT::DXGUSERCRIT((DXGUSERCRIT *)v21, Current);
      if ( v23 )
      {
        WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v21, 0LL, 0LL);
        WdLogGlobalForLineNumber = 1932;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v22 + 88) + 32LL))(1LL);
      v23 = 1;
      v26 = 0LL;
      if ( (*(unsigned int (__fastcall **)(_QWORD, __int128 *))(v8 + 376))(*((_QWORD *)&Destination[0] + 1), &v26) )
      {
        DWORD2(v19) = (DWORD2(v26) + (int)v26) / 2;
        HIDWORD(v19) = (HIDWORD(v26) + DWORD1(v26)) / 2;
        Global = DXGGLOBAL::GetGlobal();
        v10 = DXGGLOBAL::IterateAdaptersWithCallback(
                (__int64)Global,
                (__int64 (__fastcall *)(_QWORD *, __int64))QueryVidPnExclusiveOwnershipCallBack,
                (__int64)&v19,
                4);
        v7 = v10;
        if ( v10 < 0 )
        {
          if ( (*((_DWORD *)DXGGLOBAL::GetGlobal() + 416) & 2) != 0 )
          {
            WdLogSingleEntry5(0LL, 275LL, 33LL, v7, 0LL, 0LL);
            WdLogGlobalForLineNumber = 11111;
          }
        }
        else
        {
          v25 = *(_QWORD *)((char *)&v20 + 4);
          RtlWriteULong64ToUser(Source + 20, DWORD1(v20) | (unsigned __int64)((__int64)SDWORD2(v20) << 32));
          RtlWriteULongToUser((_DWORD *)Source + 4, v20);
          RtlWriteULongToUser((_DWORD *)Source + 7, SHIDWORD(v20));
        }
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 11079;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"pfnDxgkEngGetWindowRect failed to get window rect from a window handle",
          11079LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGUSERCRIT::~DXGUSERCRIT((DXGUSERCRIT *)v21);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v27);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v16);
      }
    }
    return (unsigned int)v7;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11035;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid process context", 11035LL, 0LL, 0LL, 0LL, 0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v16);
    }
    return 3221225485LL;
  }
}
