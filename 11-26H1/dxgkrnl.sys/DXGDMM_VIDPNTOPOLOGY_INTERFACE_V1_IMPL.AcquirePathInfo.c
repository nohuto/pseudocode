/*
 * XREFs of ?AcquirePathInfo@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIPEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ??1DMMVIDPNPRESENTPATH@@UEAA@XZ
 *     ?_SetIsSupportSetTargetPathProperties@DMMVIDPNPRESENTPATH@@AEAAXXZ
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquirePathInfo(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdi
  __int64 Container; // rax
  __int64 v9; // r8
  _QWORD *v10; // r9
  _QWORD *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // r9
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  unsigned int v25; // r14d
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+38h] [rbp-C8h]
  char v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  int v37; // [rsp+54h] [rbp-ACh]
  _QWORD *(__fastcall *v38)(__int64, __int64); // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  _QWORD *v41; // [rsp+70h] [rbp-90h]
  _QWORD v42[4]; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+A0h] [rbp-60h]
  void **v44; // [rsp+A8h] [rbp-58h]
  __int64 v45; // [rsp+B0h] [rbp-50h]
  void **v46; // [rsp+B8h] [rbp-48h]
  int v47; // [rsp+C0h] [rbp-40h]
  void **v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+D0h] [rbp-30h]
  __int64 v50; // [rsp+D8h] [rbp-28h]
  __int64 v51; // [rsp+E0h] [rbp-20h]
  int v52; // [rsp+E8h] [rbp-18h]
  __int16 v53; // [rsp+ECh] [rbp-14h]
  int v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+F4h] [rbp-Ch]
  int v56; // [rsp+F8h] [rbp-8h]
  int v57; // [rsp+FCh] [rbp-4h]
  __int64 v58; // [rsp+100h] [rbp+0h]
  __int64 v59; // [rsp+108h] [rbp+8h]
  __int64 v60; // [rsp+110h] [rbp+10h]
  __int64 v61; // [rsp+118h] [rbp+18h]
  int v62; // [rsp+120h] [rbp+20h]
  int v63; // [rsp+124h] [rbp+24h]
  int v64; // [rsp+128h] [rbp+28h]
  __int64 v65; // [rsp+12Ch] [rbp+2Ch]
  __int64 v66; // [rsp+138h] [rbp+38h]

  v4 = (unsigned int)a3;
  v6 = (unsigned int)a2;
  v33 = -1;
  v34 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v35 = 1;
    v33 = 6021;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6021);
    }
  }
  else
  {
    v35 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v33, 6021);
  if ( a4 )
  {
    *a4 = 0LL;
    if ( this && *((_DWORD *)this + 46) == 1833173002 )
    {
      v36 = 0LL;
      Container = ContainedBy<DMMVIDPN>::GetContainer((__int64)this + 160);
      v9 = 0LL;
      v10 = (_QWORD *)(*(_QWORD *)(Container + 304) + 24LL);
      if ( (_QWORD *)*v10 != v10 )
      {
        v9 = *v10 - 8LL;
      }
      while ( 1 )
      {
        if ( !v9 )
        {
          WdLogSingleEntry1(2LL, v6);
          WdLogGlobalForLineNumber = 2500;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
          if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v33);
          }
          return 3223192324LL;
        }
        if ( *(_DWORD *)(v9 + 24) == (_DWORD)v6 )
        {
          break;
        }
        v11 = *(_QWORD **)(v9 + 8);
        v9 = (__int64)(v11 - 1);
        if ( v11 == v10 )
        {
          v9 = 0LL;
        }
      }
      v12 = 0LL;
      v13 = (_QWORD *)(*(_QWORD *)(Container + 312) + 24LL);
      if ( (_QWORD *)*v13 != v13 )
      {
        v12 = *v13 - 8LL;
      }
      while ( 1 )
      {
        if ( !v12 )
        {
          WdLogSingleEntry1(2LL, v4);
          WdLogGlobalForLineNumber = 2514;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
          if ( v35 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v33);
            }
          }
          return 3223192325LL;
        }
        if ( *(_DWORD *)(v12 + 24) == (_DWORD)v4 )
        {
          break;
        }
        v14 = *(_QWORD **)(v12 + 8);
        v12 = (__int64)(v14 - 1);
        if ( v14 == v13 )
        {
          v12 = 0LL;
        }
      }
      v42[1] = 0LL;
      v42[0] = &DMMVIDPNPRESENTPATH::`vftable'{for `SetElement'};
      v42[3] = &DMMVIDPNPRESENTPATH::`vftable'{for `SignedWithClassSignature<DMMVIDPNPRESENTPATH>'};
      v44 = &DMMVIDPNPRESENTPATH::`vftable'{for `ContainedBy<DMMVIDPNTOPOLOGY>'};
      v46 = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
      v48 = &DMMVIDPNPRESENTPATH::`vftable'{for `NonReferenceCounted'};
      v54 = 254;
      v55 = 254;
      v42[2] = 0LL;
      v43 = 1833173003;
      v63 = 255;
      v53 = -1;
      v52 = 255;
      v56 = 1;
      v45 = 0LL;
      v47 = 0;
      v50 = v9;
      v51 = v12;
      v66 = 0LL;
      v49 = 1;
      v58 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0LL;
      v62 = 0;
      v57 = 17;
      v64 = 1;
      v65 = 1LL;
      DMMVIDPNPRESENTPATH::_SetIsSupportSetTargetPathProperties((DMMVIDPNPRESENTPATH *)v42);
      v49 = 2;
      v38 = Set<DMMVIDPNPRESENTPATH>::FindByValue;
      v40 = v37;
      v39 = 0;
      v41 = v42;
      v24 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
              (__int64)this,
              (__int64)&v38,
              &v36,
              0);
      v25 = v24;
      if ( v24 == -1071774937 )
      {
        WdLogSingleEntry3(3LL, v6, v4, (__int64)this);
        WdLogGlobalForLineNumber = 2547;
        if ( v36 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2550;
        }
        DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v42);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v33);
        }
        return 3223192359LL;
      }
      else if ( v24 < 0 )
      {
        WdLogSingleEntry4(7LL, v6, v4, (__int64)this, v24);
        WdLogGlobalForLineNumber = 2557;
        DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v42);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v33);
        }
        return v25;
      }
      else
      {
        v26 = v36;
        if ( !v36 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2563;
        }
        DMMVIDPNPRESENTPATH::~DMMVIDPNPRESENTPATH((DMMVIDPNPRESENTPATH *)v42);
        *a4 = v26;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
        if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v33);
        }
        return 0LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2480;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
      if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v33);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, 0LL, v6, v4, (__int64)this);
    WdLogGlobalForLineNumber = 2463;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v33);
    if ( v35 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v33);
    }
    return 3221225485LL;
  }
}
