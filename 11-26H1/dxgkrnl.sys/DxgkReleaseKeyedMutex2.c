/*
 * XREFs of DxgkReleaseKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ??1DXGKEYEDMUTEXBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkReleaseKeyedMutex2(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rbx
  struct DXGKEYEDMUTEX *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // eax
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  size_t Size; // [rsp+28h] [rbp-80h]
  int v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+58h] [rbp-50h]
  char v18; // [rsp+60h] [rbp-48h]
  __int128 Destination; // [rsp+68h] [rbp-40h] BYREF
  void *Src[2]; // [rsp+78h] [rbp-30h]
  size_t v21; // [rsp+88h] [rbp-20h]
  struct DXGKEYEDMUTEX *v22; // [rsp+B8h] [rbp+10h] BYREF
  DXGKEYEDMUTEX *v23; // [rsp+C0h] [rbp+18h] BYREF

  v16 = -1;
  v17 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v18 = 1;
    v16 = 2069;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2069);
    }
  }
  else
  {
    v18 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v16, 2069);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 4146;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_9:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
    if ( v18 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v16);
      }
    }
    return 3221225485LL;
  }
  Destination = 0LL;
  *(_OWORD *)Src = 0LL;
  v21 = 0LL;
  RtlCopyFromUser(&Destination, Source, 0x28uLL);
  v22 = 0LL;
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v23, Destination, Current, &v22);
  v7 = v22;
  if ( !v22 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 4171;
    DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&v23);
    goto LABEL_9;
  }
  LODWORD(Size) = v21;
  v11 = DXGKEYEDMUTEX::ReleaseSync(
          (volatile void **)v22,
          Destination,
          *((unsigned __int64 *)&Destination + 1),
          (unsigned __int64)Src[0],
          Src[1],
          Size,
          1);
  v12 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry3(2LL, (unsigned int)Destination, (__int64)v7, v11);
    WdLogGlobalForLineNumber = 4189;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hKeyedMutex = 0x%I64x failed to release pKeyedMutex 0x%I64x returning 0x%I64x",
      (unsigned int)Destination,
      (__int64)v7,
      v12,
      0LL,
      0LL);
  }
  DXGKEYEDMUTEXBYHANDLE::~DXGKEYEDMUTEXBYHANDLE(&v23);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v16);
  if ( v18 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v16);
  }
  return (unsigned int)v12;
}
