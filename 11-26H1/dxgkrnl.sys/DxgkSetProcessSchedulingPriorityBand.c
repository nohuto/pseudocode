/*
 * XREFs of DxgkSetProcessSchedulingPriorityBand
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SetProcessSchedulingPriorityBand@DXGPROCESS@@QEAAJW4_D3DKMT_SCHEDULING_PRIORITYBAND@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkSetProcessSchedulingPriorityBand(unsigned int *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int ULongFromUser; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGPROCESS *Process; // rax
  int v18; // eax
  int v19; // [rsp+20h] [rbp-98h] BYREF
  __int64 v20; // [rsp+28h] [rbp-90h]
  char v21; // [rsp+30h] [rbp-88h]
  __int128 Destination; // [rsp+38h] [rbp-80h] BYREF
  __int64 v23; // [rsp+48h] [rbp-70h]
  _BYTE v24[80]; // [rsp+50h] [rbp-68h] BYREF

  v19 = -1;
  v20 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2140;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2140);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2140);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    v7 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 4997;
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v19);
      }
    }
    return v7;
  }
  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 420) )
  {
    v7 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
    WdLogGlobalForLineNumber = 5003;
    goto LABEL_7;
  }
  Destination = 0LL;
  v23 = 0LL;
  ULongFromUser = RtlReadULongFromUser(Source);
  if ( ULongFromUser < 0x18 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5027;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v19);
    }
    return 3221225485LL;
  }
  if ( ULongFromUser > 0x18 )
  {
    ULongFromUser = 24;
  }
  RtlCopyFromUser(&Destination, Source, ULongFromUser);
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v24, *((void **)&Destination + 1), 0x2000);
  v14 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v24, 0);
  v7 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry2(3LL, *((__int64 *)&Destination + 1), v14);
    WdLogGlobalForLineNumber = 5055;
LABEL_22:
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v24);
    goto LABEL_7;
  }
  if ( (unsigned int)v23 <= 1 )
  {
    if ( !DWORD1(Destination) )
    {
      Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v24);
      v18 = DXGPROCESS::SetProcessSchedulingPriorityBand((__int64)Process, v23);
      v7 = v18;
      if ( v18 < 0 )
      {
        WdLogSingleEntry1(3LL, v18);
        WdLogGlobalForLineNumber = 5084;
      }
      goto LABEL_22;
    }
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5072;
  }
  else
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5066;
  }
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v24);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
  }
  return 3221225485LL;
}
