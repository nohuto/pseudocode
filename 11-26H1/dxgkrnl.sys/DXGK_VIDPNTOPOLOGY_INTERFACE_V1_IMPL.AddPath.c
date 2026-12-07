/*
 * XREFs of ?AddPath@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEAU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCE@@@@QEAA@XZ
 *     ?AddPath@DMMVIDPNTOPOLOGY@@QEAAJPEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateNewPath@DMMVIDPNTOPOLOGY@@QEBAJAEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiEnumerator@DMMVIDPNTOPOLOGY@@QEAAJPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?reset@?$auto_ptr@VDMMVIDPNPRESENTPATH@@@@QEAAXPEAVDMMVIDPNPRESENTPATH@@@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AddPath(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v11; // rax
  DMMVIDPNTOPOLOGY *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  int v25; // eax
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+38h] [rbp-18h]
  char v31; // [rsp+40h] [rbp-10h]
  struct DMMVIDPNPRESENTPATH *v32; // [rsp+88h] [rbp+38h] BYREF
  struct DMMVIDPNPRESENTPATH *v33; // [rsp+90h] [rbp+40h] BYREF

  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 7041;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7041);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 7041);
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 2993;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v29);
      }
    }
    return 3223192345LL;
  }
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v6, v5, v7);
  v11[3] = *(_DWORD *)a2;
  v11[4] = *((unsigned int *)a2 + 1);
  v11[5] = a2;
  v11[6] = this;
  WdLogGlobalForLineNumber = 2999;
  v12 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3010;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v29);
    }
    return 3223192320LL;
  }
  if ( !*((_DWORD *)a2 + 16) )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 3021;
    *((_DWORD *)a2 + 16) = 255;
  }
  if ( !*((_DWORD *)a2 + 17) )
  {
    WdLogSingleEntry3(3LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
    WdLogGlobalForLineNumber = 3033;
    memset(a2 + 19, 0, 0x100uLL);
    *((_DWORD *)a2 + 83) = 1;
    *(_QWORD *)(a2 + 17) = 1LL;
  }
  if ( *((_DWORD *)a2 + 84) != 1 || *((_QWORD *)a2 + 43) || *((_QWORD *)a2 + 44) )
  {
    WdLogSingleEntry4(3LL, *((int *)a2 + 84), *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)this);
    WdLogGlobalForLineNumber = 3063;
    *((_DWORD *)a2 + 84) = 1;
    *((_QWORD *)a2 + 43) = 0LL;
    *((_QWORD *)a2 + 44) = 0LL;
  }
  v32 = 0LL;
  v33 = 0LL;
  v15 = DMMVIDPNTOPOLOGY::CreateNewPath(v12, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2, &v33);
  v19 = v15;
  if ( v15 == -1071774970 )
  {
    WdLogSingleEntry3(2LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), -1071774970LL);
    WdLogGlobalForLineNumber = 3090;
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
    }
    return 3223192326LL;
  }
  if ( v15 < 0 )
  {
    v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v17, v16, v18);
    v22[3] = *(_DWORD *)a2;
    v22[4] = *((unsigned int *)a2 + 1);
    v22[5] = v19;
    WdLogGlobalForLineNumber = 3097;
    goto LABEL_30;
  }
  auto_ptr<DMMVIDPNPRESENTPATH>::reset(
    (__int64 (__fastcall ****)(_QWORD, __int64))&v32,
    (__int64 (__fastcall ***)(_QWORD, __int64))v33);
  v25 = DMMVIDPNTOPOLOGY::AddPath(v12, v32, 2LL);
  LODWORD(v19) = v25;
  if ( v25 < 0 )
  {
    WdLogSingleEntry4(7LL, *(_DWORD *)a2, *((unsigned int *)a2 + 1), (__int64)v12, v25);
    WdLogGlobalForLineNumber = 3112;
LABEL_30:
    auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v32);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v29);
    }
    return (unsigned int)v19;
  }
  v32 = 0LL;
  v26 = DMMVIDPNTOPOLOGY::ReleaseDdiEnumerator(v12, (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)a2);
  auto_ptr<DMMVIDPNSOURCE>::~auto_ptr<DMMVIDPNSOURCE>((__int64 (__fastcall ****)(_QWORD, __int64))&v32);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
  }
  return v26;
}
