/*
 * XREFs of ?AcquirePinnedModeInfo@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@PEAPEBU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?CreateInstance@?$SetEnumerator@U_D3DKMDT_VIDPN_SOURCE_MODE@@@?$Set@VDMMVIDPNSOURCEMODE@@@@SAPEAV12@QEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetPinnedMode@DMMVIDPNTARGETMODESET@@QEAAPEAVDMMVIDPNTARGETMODE@@XZ
 *     ?GetTextInfo@DMMVIDPNSOURCEMODE@@QEBAPEBW4_D3DKMDT_TEXT_RENDERING_FORMAT@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AcquirePinnedModeInfo(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a2,
        const struct _D3DKMDT_VIDPN_SOURCE_MODE **a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  bool v11; // zf
  struct DMMVIDPNTARGETMODE *PinnedMode; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DMMVIDPNTARGETMODE *v16; // rdi
  _QWORD *Instance; // rsi
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // edi
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  struct DMMVIDPNTARGETMODE *(__fastcall *v34)(DMMVIDPNTARGETMODESET *); // [rsp+20h] [rbp-30h] BYREF
  int v35; // [rsp+28h] [rbp-28h]
  int v36; // [rsp+30h] [rbp-20h] BYREF
  __int64 v37; // [rsp+38h] [rbp-18h]
  char v38; // [rsp+40h] [rbp-10h]

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 24);
  v36 = -1;
  v37 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v38 = 1;
    v36 = 7003;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerEnter, v6, 7003);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v36, 7003);
  v10 = WdLogNewEntry5_WdTrace(v8, v7, v9);
  *(_QWORD *)(v10 + 24) = this;
  *(_QWORD *)(v10 + 32) = a2;
  WdLogGlobalForLineNumber = 363;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    if ( this && *((_DWORD *)this + 32) == 1833173004 )
    {
      v11 = *((_BYTE *)this + 136) == 0;
      v34 = DMMVIDPNTARGETMODESET::GetPinnedMode;
      v35 = 0;
      if ( v11 )
      {
        WdLogSingleEntry1(2LL, (__int64)this);
        v28 = -1071774944;
        WdLogGlobalForLineNumber = 500;
        v29 = -1071774944LL;
LABEL_28:
        WdLogSingleEntry2(2LL, (__int64)this, v29);
        WdLogGlobalForLineNumber = 417;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v36);
        }
        return v28;
      }
      PinnedMode = DMMVIDPNTARGETMODESET::GetPinnedMode(this);
      v16 = PinnedMode;
      if ( PinnedMode )
      {
        Instance = Set<DMMVIDPNSOURCEMODE>::SetEnumerator<_D3DKMDT_VIDPN_SOURCE_MODE>::CreateInstance((__int64)PinnedMode);
        if ( Instance )
        {
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          *((_DWORD *)Instance + 4) = *((_DWORD *)v16 + 6);
          v18 = *((_DWORD *)v16 + 18);
          *((_DWORD *)Instance + 5) = v18;
          if ( v18 != 1 )
          {
            if ( v18 == 2 )
            {
              *((enum _D3DKMDT_TEXT_RENDERING_FORMAT *)Instance + 6) = *DMMVIDPNSOURCEMODE::GetTextInfo(v16);
              goto LABEL_13;
            }
            if ( (unsigned int)(v18 - 3) >= 2 )
            {
              if ( (unsigned int)(v18 - 1) <= 3 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 579;
              }
              goto LABEL_13;
            }
          }
          *(struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *)(Instance + 3) = *DMMVIDPNSOURCEMODE::GetGraphicsInfo(v16);
LABEL_13:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
          if ( Instance == (_QWORD *)-16LL )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 423;
          }
          *(_QWORD *)a2 = Instance + 2;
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
        WdLogSingleEntry1(6LL, (__int64)this);
        WdLogGlobalForLineNumber = 538;
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
        v29 = -1073741801LL;
        v28 = -1073741801;
        goto LABEL_28;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13, v15) + 24) = &v34;
      WdLogGlobalForLineNumber = 519;
      *(_QWORD *)(WdLogNewEntry5_WdTrace(&v34, v24, v25) + 24) = this;
      WdLogGlobalForLineNumber = 406;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
      if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v36);
      }
      return 1075708679LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)this);
      WdLogGlobalForLineNumber = 387;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
      if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v36);
      }
      return 3223192328LL;
    }
  }
  else
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 370;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v36);
    }
    return 3221225485LL;
  }
}
