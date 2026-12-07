/*
 * XREFs of ?AcquireTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 *     ?AcquireTargetModeSet@DXGK_VIDPN_INTERFACE_V2_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSetImpl(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 a3,
        __int64 *a4,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a5)
{
  int v6; // r12d
  __int64 v7; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  char *v13; // rdx
  DXGK_VIDPN_INTERFACE_V1_IMPL *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  DXGK_VIDPN_INTERFACE_V1_IMPL *v23; // rcx
  _QWORD *v24; // rcx
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+20h] [rbp-20h] BYREF
  __int64 v33; // [rsp+28h] [rbp-18h]
  char v34; // [rsp+30h] [rbp-10h]

  v6 = a3;
  v7 = (unsigned int)a2;
  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 7048;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7048);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 7048);
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v12[3] = this;
  v12[4] = v7;
  v12[5] = a4;
  v12[6] = a5;
  WdLogGlobalForLineNumber = 3934;
  if ( !a4 )
  {
    WdLogSingleEntry3(2LL, 0LL, v7, (__int64)this);
    WdLogGlobalForLineNumber = 3942;
LABEL_41:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
    }
    return 3221225485LL;
  }
  if ( !a5 )
  {
    WdLogSingleEntry3(2LL, 0LL, v7, (__int64)this);
    WdLogGlobalForLineNumber = 3951;
    goto LABEL_41;
  }
  *a4 = 0LL;
  *a5 = 0LL;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    v13 = 0LL;
    v14 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 15);
    if ( v14 != (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
    {
      v13 = (char *)v14 - 8;
    }
    while ( v13 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v13 + 12) + 24LL) == (_DWORD)v7 )
      {
        goto LABEL_13;
      }
      v23 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)v13 + 1);
      v13 = (char *)v23 - 8;
      if ( v23 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
      {
        v13 = 0LL;
      }
    }
    WdLogSingleEntry2(2LL, v7, (__int64)this);
    WdLogGlobalForLineNumber = 3985;
LABEL_13:
    v15 = 440LL;
    if ( v6 != 1 )
    {
      v15 = 448LL;
    }
    v16 = (_QWORD *)(*((_QWORD *)this + 39) + 24LL);
    if ( (_QWORD *)*v16 == v16 || (v17 = *v16 - 8LL, *v16 == 8LL) )
    {
LABEL_17:
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 4012;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v32);
        }
      }
      return 3223192325LL;
    }
    while ( *(_DWORD *)(v17 + 24) != (_DWORD)v7 )
    {
      v24 = *(_QWORD **)(v17 + 8);
      v17 = (__int64)(v24 - 1);
      if ( v24 == v16 )
      {
        v17 = 0LL;
      }
      if ( !v17 )
      {
        goto LABEL_17;
      }
    }
    v25 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v15 + *((_QWORD *)this + 6));
    v26 = *(_QWORD *)(v17 + 104);
    if ( v26 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 96));
      v27 = *(_QWORD *)(v17 + 104);
      if ( v27 )
      {
        goto LABEL_35;
      }
    }
    else
    {
      v27 = 0LL;
    }
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4021;
LABEL_35:
    *a4 = v27 & -(__int64)(v27 != -137);
    *a5 = v25;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
    }
    return 0LL;
  }
  WdLogSingleEntry1(2LL, (__int64)this);
  WdLogGlobalForLineNumber = 3973;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v32);
  }
  return 3223192323LL;
}
