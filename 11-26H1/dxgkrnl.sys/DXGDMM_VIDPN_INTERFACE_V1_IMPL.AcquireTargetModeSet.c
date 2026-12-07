/*
 * XREFs of ?AcquireTargetModeSet@DXGDMM_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IPEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGDMM_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPN_INTERFACE_V1_IMPL::AcquireTargetModeSet(
        DXGDMM_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct DMMVIDPNTARGETMODESET **a3,
        struct D3DKMDT_HVIDPNTARGETMODESET__ **a4)
{
  __int64 v4; // rbx
  __int64 v8; // rax
  int v9; // edx
  DMMVIDPN *v10; // r10
  DMMVIDPNTARGET *TargetFromId; // rax
  __int64 v12; // r11
  struct D3DKMDT_HVIDPNTARGETMODESET__ *v13; // rdi
  struct DMMVIDPNTARGETMODESET *v14; // rax
  struct DMMVIDPNTARGETMODESET *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // [rsp+20h] [rbp-28h] BYREF
  __int64 v30; // [rsp+28h] [rbp-20h]
  char v31; // [rsp+30h] [rbp-18h]

  v4 = (unsigned int)a2;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v31 = 1;
    v29 = 6036;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6036);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v29, 6036);
  if ( a3 )
  {
    if ( a4 )
    {
      *a3 = 0LL;
      *a4 = 0LL;
      v8 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle((__int64)this);
      if ( v8 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v8 + 48) + 128LL) == v8 )
        {
          WdLogSingleEntry2(2LL, v4, v8);
          WdLogGlobalForLineNumber = 4467;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
          if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v29);
          }
          return 3223192387LL;
        }
        else if ( DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v8 + 96), v4) )
        {
          TargetFromId = DMMVIDPN::GetTargetFromId(v10, v9);
          if ( TargetFromId )
          {
            v13 = *(struct D3DKMDT_HVIDPNTARGETMODESET__ **)(v12 + 504);
            v14 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(TargetFromId);
            v15 = v14;
            if ( v14 )
            {
              if ( v14 == (struct DMMVIDPNTARGETMODESET *)-137LL )
              {
                v15 = 0LL;
              }
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 4518;
            }
            *a3 = v15;
            *a4 = v13;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v29);
              }
            }
            return 0LL;
          }
          else
          {
            WdLogSingleEntry1(2LL, v4);
            WdLogGlobalForLineNumber = 4506;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
            if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v29);
            }
            return 3223192325LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, v4, (__int64)v10);
          WdLogGlobalForLineNumber = 4477;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
          if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v29);
          }
          return 3223192384LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        WdLogGlobalForLineNumber = 4456;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
        if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v29);
        }
        return 3223192323LL;
      }
    }
    WdLogSingleEntry3(2LL, 0LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 4435;
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, v4, (__int64)this);
    WdLogGlobalForLineNumber = 4426;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
  }
  return 3221225485LL;
}
