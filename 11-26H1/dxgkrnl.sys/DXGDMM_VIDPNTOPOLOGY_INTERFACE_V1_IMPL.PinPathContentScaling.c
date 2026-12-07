/*
 * XREFs of ?PinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?UnpinContentScaling@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::PinPathContentScaling(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a2,
        __int64 a3,
        int a4,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING a5)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v13; // r13d
  int v14; // eax
  __int64 v15; // r15
  __int64 Container; // rax
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // [rsp+50h] [rbp-28h] BYREF
  int v36; // [rsp+58h] [rbp-20h] BYREF
  __int64 v37; // [rsp+60h] [rbp-18h]
  char v38; // [rsp+68h] [rbp-10h]

  v5 = a4;
  v6 = (unsigned int)a3;
  v8 = (unsigned int)a2;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 6026;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6026);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 6026);
  v9 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
  v35 = v9;
  if ( v9 )
  {
    if ( (_DWORD)v5 == 254 )
    {
      WdLogSingleEntry4(2LL, 254LL, v8, v6, (__int64)this);
      WdLogGlobalForLineNumber = 3068;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
      if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v36);
      }
      return 3223192389LL;
    }
    else
    {
      v10 = v9 + 24;
      v11 = 0LL;
      v12 = *(_QWORD *)(v9 + 24);
      if ( v12 != v10 )
      {
        v11 = v12 - 8;
      }
      if ( !v11 )
      {
        goto LABEL_27;
      }
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v11 + 88) + 24LL) == (_DWORD)v8
          && *(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL) == (_DWORD)v6 )
        {
          break;
        }
        v22 = *(_QWORD *)(v11 + 8);
        v11 = v22 - 8;
        if ( v22 == v10 )
        {
          v11 = 0LL;
        }
      }
      while ( v11 );
      if ( v11 )
      {
        v13 = *(_DWORD *)(v11 + 112);
        v14 = DMMVIDPNPRESENTPATH::PinContentScaling(
                (DMMVIDPNPRESENTPATH *)v11,
                (enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING)v5);
        v15 = v14;
        if ( v14 < 0 )
        {
          WdLogSingleEntry4(2LL, v5, v8, v6, v14);
          WdLogGlobalForLineNumber = 3098;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Unable to pin scaling transformation 0x%I64x on present path (0x%I64x,0x%I64x) (status = 0x%I64x)",
            v5,
            v8,
            v6,
            v15,
            0LL);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
          if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v36);
          }
          return (unsigned int)v15;
        }
        else
        {
          Container = ContainedBy<DMMVIDPN>::GetContainer(v35 + 160);
          LODWORD(v35) = v8;
          HIDWORD(v35) = v6;
          v17 = VIDPN_MGR::FormalizeVidPnChange(
                  *(ADAPTER_DISPLAY ***)(Container + 48),
                  (D3DKMDT_HVIDPN)(Container & -(__int64)(Container != -88)),
                  7,
                  a5,
                  (DXGK_ENUM_PIVOT *)&v35);
          v18 = v17;
          if ( v17 < 0 )
          {
            if ( v17 == -1071774970 )
            {
              WdLogSingleEntry3(3LL, v8, v6, v5);
              WdLogGlobalForLineNumber = 3129;
            }
            else
            {
              WdLogSingleEntry4(2LL, v5, v8, v6, v17);
              WdLogGlobalForLineNumber = 3134;
            }
            if ( v13 == D3DKMDT_VPPS_UNPINNED )
            {
              if ( (int)DMMVIDPNPRESENTPATH::UnpinContentScaling((DMMVIDPNPRESENTPATH *)v11, v33, v34) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 3143;
              }
            }
            else if ( (int)DMMVIDPNPRESENTPATH::PinContentScaling((DMMVIDPNPRESENTPATH *)v11, v13) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3150;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
            if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
            }
            return v18;
          }
          else
          {
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
            if ( v38 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v36);
              }
            }
            return 0LL;
          }
        }
      }
      else
      {
LABEL_27:
        WdLogSingleEntry3(3LL, v8, v6, (__int64)this);
        WdLogGlobalForLineNumber = 3081;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v36);
        }
        return 3223192359LL;
      }
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 3059;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v36);
    }
    return 3223192320LL;
  }
}
