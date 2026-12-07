/*
 * XREFs of ?AcquireNextPathInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedPathInfo@V?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTOPOLOGY@@QEAAJV?$binder2nd@V?$const_mem_fun1_t@PEAVDMMVIDPNPRESENTPATH@@VDMMVIDPNTOPOLOGY@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@H@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::AcquireNextPathInfo(
        DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH *const a3,
        const struct _D3DKMDT_VIDPN_PRESENT_PATH **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  _DWORD *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  char *v20; // r8
  char *v21; // rdx
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v22; // rax
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  unsigned int v27; // esi
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rbx
  __int64 v31; // rcx
  __int64 v32; // r8
  DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // [rsp+20h] [rbp-48h] BYREF
  __int64 v41; // [rsp+28h] [rbp-40h]
  char v42; // [rsp+30h] [rbp-38h]
  struct DMMVIDPNPRESENTPATH *(__fastcall *v43)(DMMVIDPNTOPOLOGY *, const struct DMMVIDPNPRESENTPATH *const); // [rsp+40h] [rbp-28h] BYREF
  int v44; // [rsp+48h] [rbp-20h]
  int v45; // [rsp+4Ch] [rbp-1Ch]
  char *v46; // [rsp+50h] [rbp-18h]
  __int64 v47; // [rsp+B0h] [rbp+48h] BYREF

  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 33, 1u);
  v40 = -1;
  v41 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v42 = 1;
    v40 = 7037;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerEnter, v8, 7037);
    }
  }
  else
  {
    v42 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v40, 7037);
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v12[3] = a2;
  v12[4] = this;
  v12[5] = a3;
  WdLogGlobalForLineNumber = 2557;
  if ( a3 )
  {
    *(_QWORD *)&a3->VidPnSourceId = 0LL;
    if ( this && *((_DWORD *)this + 46) == 1833173002 )
    {
      v13 = (_DWORD *)((unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
      if ( v13 && *v13 == 305419896 )
      {
        v19 = (__int64)(a2 - 2);
        if ( !a2 )
        {
          v19 = 8LL;
        }
        v20 = *(char **)v19;
        if ( *(_QWORD *)v19 )
        {
          v21 = 0LL;
          v22 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)this + 3);
          if ( v22 != (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
          {
            v21 = (char *)v22 - 8;
          }
          while ( v21 )
          {
            if ( v21 == v20 )
            {
              v46 = v20;
              v43 = DMMVIDPNTOPOLOGY::GetNextPath;
              v45 = HIDWORD(v41);
              v47 = 0LL;
              v44 = 0;
              v23 = DMMVIDPNTOPOLOGY::AcquireDdiEnumeratorCachedPathInfo<KM_STL::binder2nd<KM_STL::const_mem_fun1_t<DMMVIDPNPRESENTPATH *,DMMVIDPNTOPOLOGY,DMMVIDPNPRESENTPATH const *>>>(
                      (__int64)this,
                      (__int64)&v43,
                      &v47,
                      1);
              v27 = v23;
              if ( v23 == -1071774937 )
              {
                *(_QWORD *)(WdLogNewEntry5_WdTrace(v25, v24, v26) + 24) = this;
                WdLogGlobalForLineNumber = 2636;
                if ( v47 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2639;
                }
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
                if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v40);
                }
                return 1075708748LL;
              }
              else if ( v23 < 0 )
              {
                WdLogSingleEntry3(2LL, (__int64)v13, (__int64)this, v23);
                WdLogGlobalForLineNumber = 2648;
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
                if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v40);
                }
                return v27;
              }
              else
              {
                v30 = v47;
                if ( !v47 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 2654;
                }
                *(_QWORD *)&a3->VidPnSourceId = v30;
                DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
                if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
                {
                  McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v40);
                }
                return 0LL;
              }
            }
            v33 = (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)*((_QWORD *)v21 + 1);
            v21 = (char *)v33 - 8;
            if ( v33 == (DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *)((char *)this + 24) )
            {
              v21 = 0LL;
            }
          }
        }
        else
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2611;
        }
        WdLogSingleEntry2(2LL, (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL), (__int64)this);
        WdLogGlobalForLineNumber = 2618;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v40);
        }
        return 3223192368LL;
      }
      else
      {
        WdLogSingleEntry1(2LL, (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
        WdLogGlobalForLineNumber = 2598;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
        if ( v42 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v40);
          }
        }
        return 3223192345LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2585;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
      if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v40);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 2564;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v40);
    if ( v42 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v38, &EventProfilerExit, v39, v40);
    }
    return 3221225485LL;
  }
}
