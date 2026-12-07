/*
 * XREFs of ?AcquireNextModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEBU_D3DKMDT_VIDPN_TARGET_MODE@@PEAPEBU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AcquireDdiEnumeratorCachedModeInfo@V?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@@DMMVIDPNTARGETMODESET@@QEAAJV?$binder2nd@V?$mem_fun1_t@PEAVDMMVIDPNTARGETMODE@@VDMMVIDPNTARGETMODESET@@PEBV1@@KM_STL@@@KM_STL@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODE@@@@@@QEAAEQEBVDMMVIDPNTARGETMODE@@@Z
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@@SAPEAVDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AcquireNextModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE *const a3,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rdi
  _DWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  unsigned int v21; // esi
  __int64 v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // [rsp+20h] [rbp-48h] BYREF
  __int64 v39; // [rsp+28h] [rbp-40h]
  char v40; // [rsp+30h] [rbp-38h]
  struct DMMVIDPNTARGETMODE *(__fastcall *v41)(DMMVIDPNTARGETMODESET *, const struct DMMVIDPNTARGETMODE *const); // [rsp+40h] [rbp-28h] BYREF
  int v42; // [rsp+48h] [rbp-20h]
  int v43; // [rsp+4Ch] [rbp-1Ch]
  __int64 v44; // [rsp+50h] [rbp-18h]
  __int64 v45; // [rsp+B0h] [rbp+48h] BYREF

  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 31, 1u);
  v38 = -1;
  v39 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v40 = 1;
    v38 = 7010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerEnter, v8, 7010);
    }
  }
  else
  {
    v40 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v38, 7010);
  v12 = (_QWORD *)WdLogNewEntry5_WdTrace(v10, v9, v11);
  v12[3] = a2;
  v12[4] = this;
  v12[5] = a3;
  WdLogGlobalForLineNumber = 1049;
  if ( a3 )
  {
    *(_QWORD *)&a3->Id = 0LL;
    v13 = ExposedViaHandle<DMMVIDPNTARGETMODESET,D3DKMDT_HVIDPNTARGETMODESET__ *>::GetFromHandle((__int64)this);
    if ( v13 )
    {
      v14 = (_DWORD *)((unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
      if ( v14 && *v14 == 305419896 )
      {
        v15 = (__int64)(a2 - 2);
        if ( !a2 )
        {
          v15 = 8LL;
        }
        v16 = *(_QWORD *)v15;
        if ( !*(_QWORD *)v15 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1101;
        }
        if ( DoublyLinkedList<DMMVIDPNTARGETMODE,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODE>>::ContainsByReference(
               v13 + 32,
               v16) )
        {
          v45 = 0LL;
          v41 = DMMVIDPNTARGETMODESET::GetNextMode;
          v43 = HIDWORD(v39);
          v42 = 0;
          v44 = v16;
          v17 = DMMVIDPNTARGETMODESET::AcquireDdiEnumeratorCachedModeInfo<KM_STL::binder2nd<KM_STL::mem_fun1_t<DMMVIDPNTARGETMODE *,DMMVIDPNTARGETMODESET,DMMVIDPNTARGETMODE const *>>>(
                  v13,
                  (__int64)&v41,
                  &v45);
          v21 = v17;
          if ( v17 == -1071774902 )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v19, v18, v20) + 24) = v13;
            WdLogGlobalForLineNumber = 1127;
            if ( v45 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1130;
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
            if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v38);
            }
            return 1075708748LL;
          }
          else if ( v17 < 0 )
          {
            WdLogSingleEntry3(2LL, (__int64)v14, v13, v17);
            WdLogGlobalForLineNumber = 1138;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
            if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v34, &EventProfilerExit, v35, v38);
            }
            return v21;
          }
          else
          {
            v22 = v45;
            if ( !v45 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1144;
            }
            *(_QWORD *)&a3->Id = v22;
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
            if ( v40 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v38);
              }
            }
            return 0LL;
          }
        }
        else
        {
          WdLogSingleEntry2(2LL, (__int64)v14, v13);
          WdLogGlobalForLineNumber = 1108;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
          if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v38);
          }
          return 3223192368LL;
        }
      }
      else
      {
        WdLogSingleEntry1(2LL, (unsigned __int64)(a2 - 4) & -(__int64)(a2 != 0LL));
        WdLogGlobalForLineNumber = 1090;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
        if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v38);
        }
        return 3223192337LL;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 1077;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
      if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v38);
      }
      return 3223192329LL;
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, 0LL, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 1056;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v38);
    if ( v40 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v38);
    }
    return 3221225485LL;
  }
}
