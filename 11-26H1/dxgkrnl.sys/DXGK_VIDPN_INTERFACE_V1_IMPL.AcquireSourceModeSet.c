/*
 * XREFs of ?AcquireSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_DXGK_VIDPNSOURCEMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::AcquireSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        __int64 *a3,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ **a4)
{
  __int64 v6; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  char *v12; // rdx
  DXGK_VIDPN_INTERFACE_V1_IMPL *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  DXGK_VIDPN_INTERFACE_V1_IMPL *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+20h] [rbp-28h] BYREF
  __int64 v31; // [rsp+28h] [rbp-20h]
  char v32; // [rsp+30h] [rbp-18h]

  v6 = (unsigned int)a2;
  v30 = -1;
  v31 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v32 = 1;
    v30 = 7043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7043);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v30, 7043);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v11[3] = this;
  v11[4] = v6;
  v11[5] = a3;
  v11[6] = a4;
  WdLogGlobalForLineNumber = 3379;
  if ( !a3 )
  {
    WdLogSingleEntry3(2LL, 0LL, v6, (__int64)this);
    WdLogGlobalForLineNumber = 3387;
    goto LABEL_38;
  }
  if ( !a4 )
  {
    WdLogSingleEntry3(2LL, 0LL, v6, (__int64)this);
    WdLogGlobalForLineNumber = 3396;
LABEL_38:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
    }
    return 3221225485LL;
  }
  *a3 = 0LL;
  *a4 = 0LL;
  if ( this && *((_DWORD *)this + 16) == 1833172997 )
  {
    v12 = 0LL;
    v13 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)this + 15);
    if ( v13 != (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
    {
      v12 = (char *)v13 - 8;
    }
    while ( v12 )
    {
      if ( *(_DWORD *)(*((_QWORD *)v12 + 11) + 24LL) == (_DWORD)v6 )
      {
        goto LABEL_13;
      }
      v25 = (DXGK_VIDPN_INTERFACE_V1_IMPL *)*((_QWORD *)v12 + 1);
      v12 = (char *)v25 - 8;
      if ( v25 == (DXGK_VIDPN_INTERFACE_V1_IMPL *)((char *)this + 120) )
      {
        v12 = 0LL;
      }
    }
    WdLogSingleEntry2(2LL, v6, (__int64)this);
    WdLogGlobalForLineNumber = 3429;
LABEL_13:
    v14 = 0LL;
    v15 = (_QWORD *)(*((_QWORD *)this + 38) + 24LL);
    if ( (_QWORD *)*v15 != v15 )
    {
      v14 = *v15 - 8LL;
    }
    while ( v14 )
    {
      if ( *(_DWORD *)(v14 + 24) == (_DWORD)v6 )
      {
        v16 = *(struct D3DKMDT_HVIDPNSOURCEMODESET__ **)(*((_QWORD *)this + 6) + 432LL);
        v17 = *(_QWORD *)(v14 + 104);
        if ( v17 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 96));
          v18 = *(_QWORD *)(v14 + 104);
          if ( v18 )
          {
LABEL_19:
            *a3 = v18 & -(__int64)(v18 != -137);
            *a4 = v16;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
            if ( v32 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v30);
              }
            }
            return 0LL;
          }
        }
        else
        {
          v18 = 0LL;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 3465;
        goto LABEL_19;
      }
      v22 = *(_QWORD **)(v14 + 8);
      v14 = (__int64)(v22 - 1);
      if ( v22 == v15 )
      {
        v14 = 0LL;
      }
    }
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 3456;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v30);
    }
    return 3223192324LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3417;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v30);
    }
    return 3223192323LL;
  }
}
