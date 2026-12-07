/*
 * XREFs of DxgkGetProcessDeviceRemovalSupport
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetDeviceRemovalSupport@DXGPROCESS@@QEAAXPEBU_LUID@@PEAE@Z
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteUCharToUser
 */

__int64 __fastcall DxgkGetProcessDeviceRemovalSupport(volatile void *Source, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r8
  DXGPROCESS *Process; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int8 v11; // [rsp+20h] [rbp-A8h] BYREF
  int v12; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-98h]
  char v14; // [rsp+38h] [rbp-90h]
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int64 v16; // [rsp+50h] [rbp-78h]
  _BYTE v17[80]; // [rsp+60h] [rbp-68h] BYREF

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2156;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2156);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v12, 2156);
  Destination = 0LL;
  v16 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x18uLL);
  v11 = 1;
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v17, (void *)Destination, 4096);
  v4 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v17, 0);
  if ( v4 >= 0 )
  {
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v17);
    DXGPROCESS::GetDeviceRemovalSupport(Process, (const struct _LUID *)&Destination + 1, (bool *)&v11);
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v17);
    RtlWriteUCharToUser((_BYTE *)Source + 16, v11);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
    if ( v14 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v12);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, Destination);
    WdLogGlobalForLineNumber = 5662;
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v17);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
    if ( v14 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v12);
      }
    }
    return (unsigned int)v4;
  }
}
