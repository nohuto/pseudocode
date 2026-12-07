/*
 * XREFs of ?AcquireNextModeInfo@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEBU_D3DKMDT_VIDPN_SOURCE_MODE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNSOURCEMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNSOURCEMODE@@VDMMVIDPNSOURCEMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAEQEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@@SAPEAVDMMVIDPNSOURCEMODESET@@PEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo(
        DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE **a4)
{
  __int64 v7; // rdi
  _DWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // [rsp+20h] [rbp-40h] BYREF
  __int64 v33; // [rsp+28h] [rbp-38h]
  char v34; // [rsp+30h] [rbp-30h]
  struct DMMVIDPNSOURCEMODE *(__fastcall *v35)(DMMVIDPNSOURCEMODESET *, const struct DMMVIDPNSOURCEMODE *const); // [rsp+40h] [rbp-20h] BYREF
  int v36; // [rsp+48h] [rbp-18h]
  int v37; // [rsp+4Ch] [rbp-14h]
  __int64 v38; // [rsp+50h] [rbp-10h]
  __int64 v39; // [rsp+A0h] [rbp+40h] BYREF

  v32 = -1;
  v33 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 6004;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 6004);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 6004);
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    v7 = ExposedViaHandle<DMMVIDPNSOURCEMODESET,D3DKMDT_HVIDPNSOURCEMODESET__ *>::GetFromHandle((__int64)this);
    if ( v7 )
    {
      v8 = (_DWORD *)((unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
      if ( v8 && *v8 == 305419896 )
      {
        v12 = (__int64)(a2 - 2);
        if ( !a2 )
        {
          v12 = 8LL;
        }
        v13 = *(_QWORD *)v12;
        if ( !*(_QWORD *)v12 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 312;
        }
        if ( DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::ContainsByReference(
               v7 + 32,
               v13) )
        {
          v39 = 0LL;
          v35 = DMMVIDPNSOURCEMODESET::GetNextMode;
          v37 = HIDWORD(v33);
          v36 = 0;
          v38 = v13;
          v14 = DMMVIDPNSOURCEMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNSOURCEMODE *,DMMVIDPNSOURCEMODESET,DMMVIDPNSOURCEMODE const *>>>(
                  v7,
                  (__int64)&v35,
                  &v39);
          v18 = v14;
          if ( v14 == -1071774902 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v16, v15, v17) + 24) = v7;
            WdLogGlobalForLineNumber = 339;
            if ( v39 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 342;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v32);
            }
            return 1075708748LL;
          }
          else if ( v14 < 0 )
          {
            WdLogSingleEntry2(7LL, (__int64)v8, v7);
            WdLogGlobalForLineNumber = 350;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v32);
            }
            return v18;
          }
          else
          {
            v19 = v39;
            if ( !v39 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 356;
            }
            *(_QWORD *)&a3->Id = v19;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
            if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v32);
            }
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v8, v7);
          WdLogGlobalForLineNumber = 319;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
          if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v32);
          }
          return 3223192368LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
        WdLogGlobalForLineNumber = 300;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v32);
          }
        }
        return 3223192336LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 287;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
      if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v32);
      }
      return 3223192328LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 266;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
    if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v32);
    }
    return 3221225485LL;
  }
}
