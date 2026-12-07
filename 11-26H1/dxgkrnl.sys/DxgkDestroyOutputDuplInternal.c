/*
 * XREFs of DxgkDestroyOutputDuplInternal
 * Callers:
 *     DxgkCreateOutputDupl
 *     DxgkDestroyOutputDupl
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RunThunk@?$OutputDuplThunks@PEAU_D3DKMT_DESTROY_OUTPUTDUPL@@@@SAJIIPEAU_D3DKMT_DESTROY_OUTPUTDUPL@@P6AJPEAVOUTPUTDUPL_MGR@@0@Z@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_998142264__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkDestroyOutputDuplInternal(__int64 *Source, int a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+50h] [rbp-48h] BYREF
  __int64 v15; // [rsp+58h] [rbp-40h]
  char v16; // [rsp+60h] [rbp-38h]
  __int64 Destination; // [rsp+68h] [rbp-30h] BYREF
  int v18; // [rsp+70h] [rbp-28h]
  __int64 v19; // [rsp+78h] [rbp-20h] BYREF
  int v20; // [rsp+80h] [rbp-18h]

  v14 = -1;
  v15 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v16 = 1;
    v14 = 2062;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2062);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v14, 2062);
  Destination = 0LL;
  v18 = 0;
  if ( a2 )
  {
    if ( !MmIsKernelAddress(Source) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3380;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"MmIsKernelAddress((PVOID)pDestroy)",
        3380LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Destination = *Source;
    v18 = *((_DWORD *)Source + 2);
  }
  else
  {
    RtlCopyFromUser(&Destination, Source, 0xCuLL);
  }
  if ( !(unsigned int)Feature_998142264__private_IsEnabledDeviceUsageNoInline() || a2 || !v18 )
  {
    goto LABEL_24;
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
    if ( v16 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v14);
      }
    }
    return 3221225485LL;
  }
  if ( (*((_DWORD *)Current + 102) & 4) != 0 )
  {
LABEL_24:
    v11 = OutputDuplThunks<_D3DKMT_DESTROY_OUTPUTDUPL *>::RunThunk(
            (unsigned int)Destination,
            HIDWORD(Destination),
            (__int64)&Destination,
            (__int64 (__fastcall *)(struct OUTPUTDUPL_MGR *, __int64))lambda_d4bbb312c60d17faf4ca5c1aba8d94c2_::_lambda_invoker_cdecl_);
  }
  else
  {
    v11 = -1073741790;
    WdLogSingleEntry1(3LL, -1073741790LL);
    WdLogGlobalForLineNumber = 3412;
    v19 = 62947580LL;
    v20 = 0;
    RtlLogUnexpectedCodepath((__int64)&v19);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v14);
  }
  return v11;
}
