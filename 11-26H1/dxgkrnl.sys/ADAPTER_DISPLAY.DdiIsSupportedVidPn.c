/*
 * XREFs of ?DdiIsSupportedVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z
 * Callers:
 *     ?_IsSupportedVidPn@VIDPN_MGR@@AEBAJPEAUD3DKMDT_HVIDPN__@@QEAE@Z
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiIsSupportedVidPn(ADAPTER_DISPLAY *this, struct _DXGKARG_ISSUPPORTEDVIDPN *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  D3DKMDT_HVIDPN hDesiredVidPn; // rdx
  struct DXGPROCESS *Current; // rax
  KIRQL CurrentIrql; // al
  __int64 v10; // r12
  struct DXGTHREAD *v11; // rdi
  struct DXGTHREAD *v12; // rax
  int v13; // r15d
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r8
  bool v21; // zf
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  KIRQL v27; // al
  D3DKMDT_HVIDPN v28; // [rsp+28h] [rbp-71h]
  D3DKMDT_HVIDPN v29; // [rsp+30h] [rbp-69h]
  int v30; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+58h] [rbp-41h]
  char v32; // [rsp+60h] [rbp-39h]
  _BYTE v33[24]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v34[8]; // [rsp+80h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF

  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 22, 1u);
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 5025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 5025);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 5025);
  hDesiredVidPn = a2->hDesiredVidPn;
  if ( !a2->hDesiredVidPn || *((_DWORD *)hDesiredVidPn + 16) != 1833172997 )
  {
    WdLogSingleEntry1(2LL, (__int64)hDesiredVidPn);
    WdLogGlobalForLineNumber = 8793;
    LODWORD(v14) = -1071774973;
    WdLogSingleEntry3(2LL, -1071774973LL, *(_QWORD *)(*((_QWORD *)this + 2) + 288LL), (__int64)a2->hDesiredVidPn);
    v23 = *((_QWORD *)this + 2);
    v29 = a2->hDesiredVidPn;
    WdLogGlobalForLineNumber = 2799;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Call to DmmIsNullVidPn failed with status = 0x%I64x (hAdapter = 0x%I64x, hDesiredVidPn = 0x%I64x) ",
      -1071774973LL,
      *(_QWORD *)(v23 + 288),
      (__int64)v29,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return (unsigned int)v14;
    }
    v21 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_23:
    if ( !v21 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v30);
    }
    return (unsigned int)v14;
  }
  if ( *((D3DKMDT_HVIDPN *)hDesiredVidPn + 15) != hDesiredVidPn + 30 )
  {
    Current = DXGPROCESS::GetCurrent(v6, (__int64)hDesiredVidPn);
    DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v33, Current);
    DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
    _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL), 1u);
    CurrentIrql = KeGetCurrentIrql();
    v10 = CurrentIrql;
    v11 = 0LL;
    if ( CurrentIrql < 2u && (v12 = DXGTHREAD::GetCurrent(), (v11 = v12) != 0LL) )
    {
      v13 = *((_DWORD *)v12 + 12);
    }
    else
    {
      v13 = 0;
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v34,
      *((struct DXGADAPTER **)this + 2));
    v14 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_ISSUPPORTEDVIDPN *))(*((_QWORD *)this + 2) + 616LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 288LL),
            a2);
    if ( v34[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v10 != KeGetCurrentIrql() )
    {
      v27 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v10, v27);
      WdLogGlobalForLineNumber = 2826;
    }
    if ( v11 )
    {
      v16 = *((int *)v11 + 12);
      if ( (_DWORD)v16 != v13 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v11 + 12), v13, 0LL);
        WdLogGlobalForLineNumber = 73;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4916LL));
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v16, v15, v17);
    v18[3] = v14;
    v18[4] = *(_QWORD *)(*((_QWORD *)this + 2) + 288LL);
    v18[5] = a2->hDesiredVidPn;
    v18[6] = a2->IsVidPnSupported;
    WdLogGlobalForLineNumber = 2832;
    if ( (_DWORD)v14 != -1073741801 && (_DWORD)v14 )
    {
      WdLogSingleEntry1(2LL, v14);
      WdLogGlobalForLineNumber = 2834;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v33);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return (unsigned int)v14;
    }
    v21 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
    goto LABEL_23;
  }
  WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 2) + 288LL), (__int64)a2->hDesiredVidPn);
  v24 = *((_QWORD *)this + 2);
  v28 = a2->hDesiredVidPn;
  WdLogGlobalForLineNumber = 2811;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Call to DmmIsNullVidPn with Null VidPn caught (hAdapter = 0x%I64x, hDesiredVidPn = 0x%I64x) ",
    *(_QWORD *)(v24 + 288),
    (__int64)v28,
    0LL,
    0LL,
    0LL);
  a2->IsVidPnSupported = 1;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v30);
  }
  return 0LL;
}
