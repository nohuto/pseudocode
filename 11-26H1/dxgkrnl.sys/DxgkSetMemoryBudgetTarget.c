/*
 * XREFs of DxgkSetMemoryBudgetTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?ApplyResourceManagerPolicyToRenderAdapters@@YAXW4_GLOBAL_RM_POLICY_TYPE@@PEAX@Z
 *     ?CheckTokenForResourceManagerAccess@@YA_NXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall DxgkSetMemoryBudgetTarget(unsigned int *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int ULongFromUser; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // [rsp+20h] [rbp-38h] BYREF
  __int64 v18; // [rsp+28h] [rbp-30h]
  char v19; // [rsp+30h] [rbp-28h]
  __int128 Destination; // [rsp+38h] [rbp-20h] BYREF

  v17 = -1;
  v18 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v19 = 1;
    v17 = 2141;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2141);
    }
  }
  else
  {
    v19 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v17, 2141);
  if ( !CheckTokenForResourceManagerAccess() )
  {
    Current = DXGPROCESS::GetCurrent(v5, v4);
    WdLogSingleEntry2(3LL, (__int64)Current, -1073741790LL);
    WdLogGlobalForLineNumber = 5112;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v17);
      }
    }
    return 3221225506LL;
  }
  Destination = 0LL;
  ULongFromUser = RtlReadULongFromUser(Source);
  if ( ULongFromUser < 0x10 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 5137;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v17);
    }
    return 3221225485LL;
  }
  if ( ULongFromUser > 0x10 )
  {
    ULongFromUser = 16;
  }
  RtlCopyFromUser(&Destination, Source, ULongFromUser);
  if ( !DWORD2(Destination) || !HIDWORD(Destination) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5161;
LABEL_30:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
    if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v17);
    }
    return 3221225485LL;
  }
  if ( DWORD2(Destination) >= 0x64
    || HIDWORD(Destination) >= 0x64
    || (unsigned int)(HIDWORD(Destination) + DWORD2(Destination)) >= 0x64 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5171;
    goto LABEL_30;
  }
  if ( DWORD1(Destination) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5177;
    goto LABEL_30;
  }
  ApplyResourceManagerPolicyToRenderAdapters(1, (__int64)&Destination);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v17);
  if ( v19 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v17);
  }
  return 0LL;
}
