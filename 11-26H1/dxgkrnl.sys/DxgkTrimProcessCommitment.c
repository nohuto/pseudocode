/*
 * XREFs of DxgkTrimProcessCommitment
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall DxgkTrimProcessCommitment(unsigned int *Source, __int64 a2, __int64 a3)
{
  unsigned int ULongFromUser; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  struct DXGPROCESS *Process; // rax
  struct DXGGLOBAL *Global; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-C0h]
  char v19; // [rsp+30h] [rbp-B8h]
  __int128 Destination; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+48h] [rbp-A0h]
  __int64 v22; // [rsp+58h] [rbp-90h]
  struct DXGPROCESS *v23; // [rsp+60h] [rbp-88h] BYREF
  int v24; // [rsp+68h] [rbp-80h]
  int v25; // [rsp+6Ch] [rbp-7Ch]
  __int64 v26; // [rsp+70h] [rbp-78h]
  __int64 v27; // [rsp+78h] [rbp-70h]
  _BYTE v28[80]; // [rsp+80h] [rbp-68h] BYREF

  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2210;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2210);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2210);
  Destination = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  ULongFromUser = RtlReadULongFromUser(Source);
  if ( ULongFromUser >= 0x28 )
  {
    if ( ULongFromUser > 0x28 )
    {
      ULongFromUser = 40;
    }
    RtlCopyFromUser(&Destination, Source, ULongFromUser);
    if ( (unsigned int)v21 >> 2 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 1041;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
      if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v17);
      }
      return 3221225485LL;
    }
    else
    {
      DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE(
        (DXGPROCESSMUTEXBYHANDLE *)v28,
        *((void **)&Destination + 1),
        0x2000);
      v10 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v28, 1);
      if ( v10 >= 0 )
      {
        Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v28);
        v25 = 0;
        v27 = 0LL;
        v23 = Process;
        v24 = v21;
        v26 = *((_QWORD *)&v21 + 1);
        Global = DXGGLOBAL::GetGlobal();
        DXGGLOBAL::IterateAdaptersWithCallback(
          (__int64)Global,
          (__int64 (__fastcall *)(_QWORD *, __int64))DxgkTrimProcessCommitmentAdapterCallback,
          (__int64)&v23,
          2);
        RtlWriteULong64ToUser((_QWORD *)Source + 4, v27);
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v28);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
        if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
        }
        return 0LL;
      }
      else
      {
        WdLogSingleEntry1(3LL, *((__int64 *)&Destination + 1));
        WdLogGlobalForLineNumber = 1054;
        DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v28);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
        if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v17);
        }
        return (unsigned int)v10;
      }
    }
  }
  else
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 1019;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v17);
      }
    }
    return 3221225485LL;
  }
}
