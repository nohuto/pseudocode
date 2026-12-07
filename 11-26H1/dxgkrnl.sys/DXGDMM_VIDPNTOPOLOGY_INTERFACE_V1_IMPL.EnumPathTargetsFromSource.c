/*
 * XREFs of ?EnumPathTargetsFromSource@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@I_KPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@@SAPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL::EnumPathTargetsFromSource(
        DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *const a2,
        __int64 a3,
        unsigned int *a4)
{
  __int64 v6; // r15
  DMMVIDPNTOPOLOGY *v8; // rax
  unsigned int v9; // edx
  DMMVIDPNTOPOLOGY *v10; // rdi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v20; // edi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  int v27; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h]
  char v29; // [rsp+40h] [rbp-18h]
  unsigned int v30; // [rsp+A8h] [rbp+50h] BYREF

  v6 = (unsigned int)a2;
  v27 = -1;
  v28 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v29 = 1;
    v27 = 6019;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 6019);
    }
  }
  else
  {
    v29 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v27, 6019);
  if ( a4 )
  {
    *a4 = -1;
    v8 = (DMMVIDPNTOPOLOGY *)ExposedViaHandle<DMMVIDPNTOPOLOGY,D3DKMDT_HVIDPNTOPOLOGY__ *>::GetFromHandle((__int64)this);
    v10 = v8;
    if ( v8 )
    {
      v30 = v9;
      v11 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v8, v6, a3, &v30);
      v15 = v11;
      if ( v11 >= 0 )
      {
        v20 = v30;
        if ( v11 == 1075708748 && v30 != -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 2336;
        }
        *a4 = v20;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
        if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v27);
        }
        return 0LL;
      }
      else
      {
        v16 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12, v14);
        v16[3] = a3;
        v16[4] = v6;
        v16[5] = v10;
        v16[6] = v15;
        WdLogGlobalForLineNumber = 2325;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
        if ( v29 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v27);
          }
        }
        return (unsigned int)v15;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 2309;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
      if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v27);
      }
      return 3223192320LL;
    }
  }
  else
  {
    WdLogSingleEntry4(2LL, 0LL, a3, (__int64)this, v6);
    WdLogGlobalForLineNumber = 2292;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v27);
    if ( v29 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v27);
    }
    return 3221225485LL;
  }
}
