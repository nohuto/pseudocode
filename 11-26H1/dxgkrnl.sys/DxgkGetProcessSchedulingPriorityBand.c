/*
 * XREFs of DxgkGetProcessSchedulingPriorityBand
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
 *     ?GetProcessSchedulingPriorityBand@DXGPROCESS@@QEAA?AW4_D3DKMT_SCHEDULING_PRIORITYBAND@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkGetProcessSchedulingPriorityBand(unsigned int *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int ULongFromUser; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  struct DXGPROCESS *Process; // r15
  int v18; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+28h] [rbp-A0h]
  char v20; // [rsp+30h] [rbp-98h]
  int Sourcea; // [rsp+38h] [rbp-90h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int64 v23; // [rsp+50h] [rbp-78h]
  _BYTE v24[80]; // [rsp+60h] [rbp-68h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2143;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2143);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v18, 2143);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    v7 = -1073741790;
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 5347;
    goto LABEL_7;
  }
  if ( !*((_DWORD *)DXGGLOBAL::GetGlobal() + 420) )
  {
    v7 = -1073741823;
    WdLogSingleEntry1(3LL, -1073741823LL);
    WdLogGlobalForLineNumber = 5353;
    goto LABEL_7;
  }
  Destination = 0LL;
  v23 = 0LL;
  Sourcea = 3;
  ULongFromUser = RtlReadULongFromUser(Source);
  if ( ULongFromUser >= 0x18 )
  {
    if ( ULongFromUser > 0x18 )
    {
      ULongFromUser = 24;
    }
    RtlCopyFromUser(&Destination, Source, ULongFromUser);
    if ( !DWORD1(Destination) )
    {
      DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE(
        (DXGPROCESSMUTEXBYHANDLE *)v24,
        *((void **)&Destination + 1),
        0x2000);
      v16 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v24, 0);
      v7 = v16;
      if ( v16 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v24);
        Sourcea = DXGPROCESS::GetProcessSchedulingPriorityBand((__int64)Process);
        if ( Sourcea == 3 )
        {
          v7 = -1073741595;
          WdLogSingleEntry2(3LL, (__int64)Process, -1073741595LL);
          WdLogGlobalForLineNumber = 5424;
        }
        else
        {
          RtlCopyToUser(Source + 4, &Sourcea, 4uLL);
        }
      }
      else
      {
        WdLogSingleEntry2(3LL, *((__int64 *)&Destination + 1), v16);
        WdLogGlobalForLineNumber = 5412;
      }
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v24);
LABEL_7:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
      if ( v20 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v18);
        }
      }
      return v7;
    }
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5400;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v18);
    }
    return 3221225485LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5378;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v18);
    }
    return 3221225485LL;
  }
}
