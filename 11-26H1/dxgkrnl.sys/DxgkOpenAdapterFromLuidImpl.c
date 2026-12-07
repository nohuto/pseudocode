/*
 * XREFs of ?DxgkOpenAdapterFromLuidImpl@@YAJPEAU_D3DKMT_OPENADAPTERFROMLUID@@E@Z
 * Callers:
 *     DxgkOpenAdapterFromLuid
 *     DxgkOpenAdapterFromLuidInternal
 * Callees:
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsProcessGpuAccessBlocked@ADAPTER_RENDER@@QEAAEPEAVDXGPROCESS@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall DxgkOpenAdapterFromLuidImpl(struct _D3DKMT_OPENADAPTERFROMLUID *Source, char a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  DXGPROCESS *Current; // rax
  struct DXGPROCESS *v8; // rdi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v10; // rax
  __int64 v11; // rbx
  ADAPTER_RENDER *v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // [rsp+50h] [rbp-68h] BYREF
  __int64 v24; // [rsp+58h] [rbp-60h]
  char v25; // [rsp+60h] [rbp-58h]
  _BYTE v26[8]; // [rsp+68h] [rbp-50h] BYREF
  struct DXGADAPTER *v27; // [rsp+70h] [rbp-48h]
  char v28; // [rsp+78h] [rbp-40h]
  unsigned __int64 v29; // [rsp+80h] [rbp-38h] BYREF
  LUID Destination; // [rsp+88h] [rbp-30h] BYREF
  unsigned int hAdapter; // [rsp+90h] [rbp-28h] BYREF

  v23 = -1;
  v24 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2082;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2082);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2082);
  Destination = 0LL;
  hAdapter = 0;
  if ( a2 )
  {
    RtlCopyFromUser(&Destination, Source, 0xCuLL);
  }
  else
  {
    Destination = Source->AdapterLuid;
    hAdapter = Source->hAdapter;
  }
  hAdapter = 0;
  Current = DXGPROCESS::GetCurrent(v6, v5);
  v8 = Current;
  if ( !Current )
  {
    v18 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 449;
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
LABEL_26:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
    }
    return v18;
  }
  if ( a2 )
  {
    if ( DXGPROCESS::IsRemoteConnection(Current) )
    {
      v17 = (*(__int64 (__fastcall **)(LUID))(*((_QWORD *)v8 + 11) + 464LL))(Destination);
      v18 = v17;
      if ( v17 < 0 )
      {
        WdLogSingleEntry1(3LL, v17);
        WdLogGlobalForLineNumber = 464;
        goto LABEL_26;
      }
    }
  }
  Global = DXGGLOBAL::GetGlobal();
  v10 = DXGGLOBAL::ReferenceAdapterByLuid(Global, Destination, &v29);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    v18 = -1073741811;
    WdLogSingleEntry3(3LL, Destination.LowPart, Destination.HighPart, -1073741811LL);
    WdLogGlobalForLineNumber = 482;
    goto LABEL_26;
  }
  if ( (*((_DWORD *)v10 + 772) & 4) != 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v10);
    WdLogGlobalForLineNumber = 492;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
  }
  else
  {
    v27 = v10;
    v28 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v26);
    if ( *(_DWORD *)(v11 + 200) != 1
      || *(_BYTE *)(v11 + 3129)
      || (v12 = *(ADAPTER_RENDER **)(v11 + 3240)) == 0LL
      || !ADAPTER_RENDER::IsProcessGpuAccessBlocked(v12, v8) )
    {
      v13 = DXGADAPTER::CreateHandle((DXGADAPTER *)v11, v8, &hAdapter);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
      if ( a2 )
      {
        RtlWriteULongToUser(&Source->hAdapter, hAdapter);
      }
      else
      {
        Source->hAdapter = hAdapter;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v26);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
      if ( v25 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v23);
        }
      }
      return v13;
    }
    WdLogSingleEntry2(4LL, v11, (__int64)v8);
    WdLogGlobalForLineNumber = 510;
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v11);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v26);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v23);
  }
  return 3221225506LL;
}
