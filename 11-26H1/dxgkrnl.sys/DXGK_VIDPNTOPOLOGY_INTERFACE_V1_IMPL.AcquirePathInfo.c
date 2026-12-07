/*
 * XREFs of ?AcquirePathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@W4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@G@Z
 *     ??1DMMVIDPNPRESENTPATH@@UEAA@XZ
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?GetSourceFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNSOURCE@@I@Z
 *     ?GetTargetFromId@DMMVIDPN@@QEAAPEAVDMMVIDPNTARGET@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquirePathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // r13
  __int64 v6; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rax
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r8
  DMMVIDPN *Container; // rax
  struct DMMVIDPNSOURCE *SourceFromId; // rbx
  DMMVIDPN *v21; // r11
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DMMVIDPNTARGET *TargetFromId; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h]
  char v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  int v40; // [rsp+54h] [rbp-ACh]
  _QWORD *(__fastcall *v41)(__int64, __int64); // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+6Ch] [rbp-94h]
  _BYTE *v44; // [rsp+70h] [rbp-90h]
  _BYTE v45[80]; // [rsp+80h] [rbp-80h] BYREF
  int v46; // [rsp+D0h] [rbp-30h]

  v4 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 7035;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 7035);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 7035);
  v11 = (_QWORD *)WdLogNewEntry5_WdTrace(v9, v8, v10);
  v11[3] = v6;
  v11[4] = v4;
  v11[5] = this;
  v11[6] = a4;
  WdLogGlobalForLineNumber = 2306;
  if ( a4 )
  {
    *a4 = 0LL;
    v15 = ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    v16 = v15;
    if ( v15 )
    {
      v39 = 0LL;
      Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer(v15 + 160);
      SourceFromId = DMMVIDPN::GetSourceFromId(Container, v6);
      if ( SourceFromId )
      {
        TargetFromId = DMMVIDPN::GetTargetFromId(v21, v4);
        if ( TargetFromId )
        {
          DMMVIDPNPRESENTPATH::DMMVIDPNPRESENTPATH(
            (DMMVIDPNPRESENTPATH *)v45,
            SourceFromId,
            TargetFromId,
            (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
            0xFFFFu);
          if ( v46 != 2 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 2388;
          }
          v42 = 0;
          v41 = Set<DMMVIDPNPRESENTPATH>::FindByValue;
          v43 = v40;
          v44 = v45;
          v27 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
                  v16,
                  (__int64)&v41,
                  &v39,
                  1);
          v28 = v27;
          if ( v27 == -1071774937 )
          {
            WdLogSingleEntry3(3LL, v6, v4, v16);
            WdLogGlobalForLineNumber = 2398;
            if ( v39 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2401;
            }
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v45);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
            if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v36);
            }
            return 3223192359LL;
          }
          else if ( v27 >= 0 )
          {
            v33 = v39;
            if ( !v39 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 2414;
            }
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v45);
            *a4 = v33;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
            if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v36);
            }
            return 0LL;
          }
          else
          {
            WdLogSingleEntry4(2LL, v6, v4, v16, v27);
            WdLogGlobalForLineNumber = 2408;
            DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v45);
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
            if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
            }
            return v28;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v4);
          WdLogGlobalForLineNumber = 2365;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
          if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v36);
          }
          return 3223192325LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 2351;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v36);
        }
        return 3223192324LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2330;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
      if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v36);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, 0LL, v6, v4, (__int64)this);
    WdLogGlobalForLineNumber = 2313;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v36);
      }
    }
    return 3221225485LL;
  }
}
