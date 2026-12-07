/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_TARGET_MODE@@@?$Set@VDMMVIDPNTARGETMODE@@@@SAPEAV12@QEBVDMMVIDPNTARGETMODE@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPinnedMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_TARGET_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  struct DMMVIDPNTARGETMODE *PinnedMode; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct DMMVIDPNTARGETMODE *v15; // rsi
  _QWORD *Instance; // rdi
  __int64 v17; // rbx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // edi
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  struct DMMVIDPNTARGETMODE *(__fastcall *v35)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-38h] BYREF
  int v36; // [rsp+28h] [rbp-30h]
  int v37; // [rsp+30h] [rbp-28h] BYREF
  __int64 v38; // [rsp+38h] [rbp-20h]
  char v39; // [rsp+40h] [rbp-18h]

  _InterlockedAdd((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 28, 1u);
  v37 = -1;
  v38 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v39 = 1;
    v37 = 7011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7011);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v37, 7011);
  v10 = WdLogNewEntry5_WdTrace(v8, v7, v9);
  *(_QWORD *)(v10 + 24) = this;
  *(_QWORD *)(v10 + 32) = a2;
  WdLogGlobalForLineNumber = 1185;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173005 )
    {
      v36 = 0;
      v35 = DMMVIDPNTARGETMODESET::GetPinnedMode;
      if ( !*((_BYTE *)this + 136) )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        v29 = -1071774944;
        WdLogGlobalForLineNumber = 638;
        v30 = -1071774944LL;
LABEL_36:
        WdLogSingleEntry2(2LL, (__int64)this, v30);
        WdLogGlobalForLineNumber = 1239;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
        if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v37);
        }
        return v29;
      }
      PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
      v15 = PinnedMode;
      if ( PinnedMode )
      {
        Instance = Set<DMMVIDPNTARGETMODE>::SetEnumerator<_D3DKMDT_VIDPN_TARGET_MODE>::CreateInstance((__int64)PinnedMode);
        if ( Instance )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          *((_DWORD *)Instance + 4) = *((_DWORD *)v15 + 6);
          *(_OWORD *)(Instance + 3) = *(_OWORD *)((char *)v15 + 72);
          *(_OWORD *)(Instance + 5) = *(_OWORD *)((char *)v15 + 88);
          *(_OWORD *)(Instance + 7) = *(_OWORD *)((char *)v15 + 104);
          Instance[9] = *((_QWORD *)v15 + 15);
          *((_DWORD *)Instance + 20) = *((_DWORD *)v15 + 32);
          if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(v15) )
          {
            *(_QWORD *)((char *)Instance + 84) = *((_QWORD *)v15 + 18);
          }
          else
          {
            v17 = *((_QWORD *)this + 14);
            if ( !*(_QWORD *)(v17 + 40) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 68;
            }
            v18 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v17 + 40) + 64LL) + 48);
            if ( !*(_QWORD *)(v18 + 8) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 68;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v18 + 8) + 24LL) & 0x20) != 0 )
            {
              v19 = -2;
            }
            else
            {
              v19 = -1;
            }
            *((_DWORD *)Instance + 22) = v19;
            *((_DWORD *)Instance + 21) = v19;
          }
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          if ( Instance == (_QWORD *)-16LL )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1245;
          }
          *(_QWORD *)a2 = Instance + 2;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
          if ( v39 )
          {
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v37);
            }
          }
          return 0LL;
        }
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 676;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v30 = -1073741801LL;
        v29 = -1073741801;
        goto LABEL_36;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v13, v12, v14) + 24) = &v35;
      WdLogGlobalForLineNumber = 657;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(&v35, v25, v26) + 24) = this;
      WdLogGlobalForLineNumber = 1228;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v37);
      }
      return 1075708679LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 1209;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
      if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v37);
      }
      return 3223192329LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 1192;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v37);
    if ( v39 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v37);
    }
    return 3221225485LL;
  }
}
