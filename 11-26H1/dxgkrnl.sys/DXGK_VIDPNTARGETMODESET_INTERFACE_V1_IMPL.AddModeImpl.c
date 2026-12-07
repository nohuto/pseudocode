/*
 * XREFs of ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 * Callers:
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?AddMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V2_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 * Callees:
 *     ??0DMMVIDPNTARGETMODE@@QEAA@I@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@@SAPEAVDMMVIDPNTARGETMODESET@@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@@Z
 *     ?Initialize@DMMVIDPNTARGETMODE@@QEAAJAEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseDdiEnumerator@DMMVIDPNTARGETMODESET@@QEAAJPEBU_D3DKMDT_VIDPN_TARGET_MODE@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL::AddModeImpl(
        DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNTARGETMODESET__ *a2,
        struct _D3DKMDT_VIDPN_TARGET_MODE *const a3,
        enum _DXGK_VIDPN_INTERFACE_VERSION a4)
{
  struct _D3DDDI_RATIONAL *v4; // r14
  int v5; // r12d
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  DMMVIDPNTARGETMODESET *v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 *v19; // rdi
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  DMMVIDPNTARGETMODE *v26; // rax
  DMMVIDPNTARGETMODE *v27; // rsi
  unsigned __int8 v28; // al
  int v29; // edx
  int v30; // r8d
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r8
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // r8
  bool v47; // zf
  __int64 v48; // rcx
  __int64 v49; // r8
  _QWORD *v50; // rax
  void (__fastcall **v51)(DMMVIDPNTARGETMODE *, __int64); // rcx
  bool v52; // zf
  __int64 v53; // rcx
  __int64 v54; // r8
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  _QWORD *v58; // rax
  unsigned __int64 v59; // rax
  __int64 v60; // rdx
  int v61; // [rsp+30h] [rbp-28h] BYREF
  __int64 v62; // [rsp+38h] [rbp-20h]
  char v63; // [rsp+40h] [rbp-18h]
  DMMVIDPNTARGETMODE *v64; // [rsp+A0h] [rbp+48h] BYREF

  v4 = 0LL;
  v61 = -1;
  v5 = (int)a3;
  v62 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v63 = 1;
    v61 = 7014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7014);
    }
  }
  else
  {
    v63 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v61, 7014);
  v11 = WdLogNewEntry5_WdTrace(v9, v8, v10);
  *(_QWORD *)(v11 + 24) = a2;
  *(_QWORD *)(v11 + 32) = this;
  WdLogGlobalForLineNumber = 1442;
  if ( !a2 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)this);
    WdLogGlobalForLineNumber = 1448;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v53, &EventProfilerExit, v54, v61);
    }
    return 3223192337LL;
  }
  v12 = ExposedViaHandle<DMMVIDPNTARGETMODESET,D3DKMDT_HVIDPNTARGETMODESET__ *>::GetFromHandle((__int64)this);
  v13 = (DMMVIDPNTARGETMODESET *)v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 1462;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v61);
    }
    return 3223192329LL;
  }
  v14 = *(_QWORD *)(v12 + 112);
  if ( !*(_QWORD *)(v14 + 40) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v15 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v14 + 40) + 64LL) + 48);
  if ( !*(_QWORD *)(v15 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  v17 = *(_QWORD *)(v15 + 8);
  if ( !v17 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1469;
  }
  v18 = *((unsigned int *)a2 + 7);
  if ( *(_QWORD *)(a2 + 7) == 0xFFFFFFFEFFFFFFFEuLL )
  {
    if ( *((_DWORD *)a2 + 9) != -2 || *((_DWORD *)a2 + 10) != -2 || *((_QWORD *)a2 + 6) != 4294967294LL )
    {
      WdLogSingleEntry2(2LL, *(_QWORD *)(v17 + 16), -1071774966LL);
      WdLogGlobalForLineNumber = 1515;
      goto LABEL_23;
    }
    v19 = (__int64 *)(v17 + 16);
    v57 = *(_QWORD *)(v17 + 16);
    if ( *(_QWORD *)(v57 + 696) )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedVSync )
      {
        WdLogSingleEntry2(2LL, v57, -1071774966LL);
        WdLogGlobalForLineNumber = 1490;
        goto LABEL_23;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, v57, v16) + 24) = *v19;
      WdLogGlobalForLineNumber = 1497;
    }
    else
    {
      v58 = (_QWORD *)WdLogNewEntry5_WdTrace(v18, v57, v16);
      v58[3] = *((unsigned int *)a2 + 5);
      v58[4] = *((unsigned int *)a2 + 6);
      v58[5] = *((unsigned int *)a2 + 7);
      v58[6] = *((unsigned int *)a2 + 8);
      WdLogGlobalForLineNumber = 1504;
    }
  }
  else
  {
    v19 = (__int64 *)(v17 + 16);
    v20 = *(_QWORD *)(v17 + 16);
    if ( (*(_DWORD *)(v20 + 444) & 0x100) == 0 && !*(_QWORD *)(v20 + 696) )
    {
      WdLogSingleEntry2(2LL, v20, -1071774966LL);
      WdLogGlobalForLineNumber = 1523;
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 9) == -2 && *((_DWORD *)a2 + 10) == -2 )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedHSync )
      {
        WdLogSingleEntry4(
          2LL,
          *((unsigned int *)a2 + 5),
          *((unsigned int *)a2 + 6),
          *((unsigned int *)a2 + 7),
          *((unsigned int *)a2 + 8));
        WdLogGlobalForLineNumber = 1536;
        goto LABEL_23;
      }
      *((_DWORD *)a2 + 9) = 1000;
      *((_DWORD *)a2 + 10) = 1;
    }
    if ( *((_QWORD *)a2 + 6) == 4294967294LL )
    {
      if ( !VIDPN_MGR::_bAllowUnspecifiedPixelRate )
      {
        WdLogSingleEntry4(2LL, *((unsigned int *)a2 + 5), *((unsigned int *)a2 + 6), v18, *((unsigned int *)a2 + 8));
        WdLogGlobalForLineNumber = 1552;
        goto LABEL_23;
      }
      *((_QWORD *)a2 + 6) = 1000000LL;
    }
  }
  if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 14) + 96LL) + 84LL) != 15
    && (unsigned int)(*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v13 + 14) + 96LL) + 84LL) - 16) > 1
    && (*(_DWORD *)(*v19 + 444) & 0x200) == 0 )
  {
    if ( ((_DWORD)a2[14] & 0x1F8) != 0 )
    {
      WdLogSingleEntry2(2LL, *v19, -1071774966LL);
      WdLogGlobalForLineNumber = 1609;
      goto LABEL_23;
    }
    goto LABEL_29;
  }
  v21 = *((unsigned int *)a2 + 14);
  if ( (v21 & 0x1F8) == 0 )
  {
    WdLogSingleEntry2(2LL, *v19, -1071774966LL);
    WdLogGlobalForLineNumber = 1570;
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
    if ( v63 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v61);
      }
    }
    return 3223192330LL;
  }
  if ( *(_QWORD *)(a2 + 7) != 0xFFFFFFFEFFFFFFFEuLL )
  {
    v59 = 10 * (unsigned __int64)*((unsigned int *)a2 + 7) / (*((unsigned int *)a2 + 8) * ((v21 >> 3) & 0x3F));
    v60 = *v19;
    if ( *(_QWORD *)(*v19 + 4940) )
    {
      if ( v59 < 0x32 )
      {
        WdLogSingleEntry2(2LL, v60, -1071774966LL);
        WdLogGlobalForLineNumber = 1587;
        goto LABEL_23;
      }
    }
    else if ( v59 < 0xEF )
    {
      WdLogSingleEntry2(2LL, v60, -1071774966LL);
      WdLogGlobalForLineNumber = 1597;
      goto LABEL_23;
    }
  }
LABEL_29:
  v25 = *((unsigned int *)a2 + 17);
  if ( v5 < 2 )
  {
    if ( (_DWORD)v25 != -1 || *((_DWORD *)a2 + 18) != -1 )
    {
      v44 = -1073741819;
      WdLogSingleEntry5(0LL, 275LL, 7LL, *v19, -1073741819LL, 0LL);
      WdLogGlobalForLineNumber = 1721;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
      v47 = v63 == 0;
LABEL_50:
      if ( !v47 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v61);
      }
      return v44;
    }
    goto LABEL_32;
  }
  if ( (*(_DWORD *)(v17 + 24) & 0x20) == 0 )
  {
    if ( (_DWORD)v25 == -1 )
    {
      v52 = *((_DWORD *)a2 + 18) == -1;
    }
    else
    {
      if ( (_DWORD)v25 != -2 )
      {
        goto LABEL_68;
      }
      v52 = *((_DWORD *)a2 + 18) == -2;
    }
    if ( v52 )
    {
      goto LABEL_32;
    }
LABEL_68:
    WdLogSingleEntry2(2LL, *v19, -1071774966LL);
    WdLogGlobalForLineNumber = 1707;
    goto LABEL_23;
  }
  if ( (_DWORD)v25 == -1 || (v43 = *((unsigned int *)a2 + 18), (_DWORD)v43 == -1) )
  {
    WdLogSingleEntry2(2LL, *v19, -1071774966LL);
    WdLogGlobalForLineNumber = 1634;
    goto LABEL_23;
  }
  if ( (_DWORD)v25 == -2 )
  {
    if ( (_DWORD)v43 != -2 )
    {
LABEL_48:
      WdLogSingleEntry2(2LL, *v19, -1071774966LL);
      WdLogGlobalForLineNumber = 1661;
      goto LABEL_23;
    }
  }
  else
  {
    if ( (_DWORD)v43 == -2 || (_DWORD)v25 && !(_DWORD)v43 )
    {
      goto LABEL_48;
    }
    if ( v43 * (unsigned __int64)*((unsigned int *)a2 + 7) < v25 * (unsigned __int64)*((unsigned int *)a2 + 8) )
    {
      WdLogSingleEntry2(2LL, *v19, -1071774966LL);
      WdLogGlobalForLineNumber = 1678;
      goto LABEL_23;
    }
    v4 = (struct _D3DDDI_RATIONAL *)(a2 + 17);
    if ( !(_DWORD)v43 )
    {
      *((_DWORD *)a2 + 18) = 1;
    }
  }
LABEL_32:
  v26 = (DMMVIDPNTARGETMODE *)operator new(0xA8uLL, 0x4E506456u, POOL_FLAG_PAGED);
  if ( v26 )
  {
    v27 = DMMVIDPNTARGETMODE::DMMVIDPNTARGETMODE(v26, *(_DWORD *)a2);
    if ( v27 )
    {
      v28 = DXGADAPTER::UsingSetTimingsFromVidPn((DXGADAPTER *)*v19);
      v30 = v29 & 3;
      if ( v28 )
      {
        v30 = v29;
      }
      v31 = DMMVIDPNTARGETMODE::Initialize(
              v27,
              (const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a2 + 2),
              (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE)v30,
              v4);
      v35 = v31;
      if ( v31 < 0 )
      {
        v50 = (_QWORD *)WdLogNewEntry5_WdTrace(v33, v32, v34);
        v50[3] = v27;
        v50[4] = this;
        v50[5] = v35;
        v51 = *(void (__fastcall ***)(DMMVIDPNTARGETMODE *, __int64))v27;
        WdLogGlobalForLineNumber = 1753;
        (*v51)(v27, 1LL);
LABEL_39:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
        if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v41, &EventProfilerExit, v42, v61);
        }
        return (unsigned int)v35;
      }
      v64 = v27;
      v36 = DMMVIDPNTARGETMODESET::AddMode((__int64)v13, (__int64 *)&v64);
      v35 = v36;
      if ( v36 < 0 )
      {
        v40 = (_QWORD *)WdLogNewEntry5_WdTrace(v38, v37, v39);
        v40[3] = a2;
        v40[4] = this;
        v40[5] = v35;
        WdLogGlobalForLineNumber = 1767;
        goto LABEL_39;
      }
      v44 = DMMVIDPNTARGETMODESET::ReleaseDdiEnumerator(v13, (const struct _D3DKMDT_VIDPN_TARGET_MODE *)a2);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
      v47 = v63 == 0;
      goto LABEL_50;
    }
  }
  WdLogSingleEntry1(6LL, (__int64)this);
  WdLogGlobalForLineNumber = 1733;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v61);
  if ( v63 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v61);
  }
  return 3221225495LL;
}
