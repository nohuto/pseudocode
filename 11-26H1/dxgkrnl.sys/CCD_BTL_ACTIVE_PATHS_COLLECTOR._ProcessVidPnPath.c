/*
 * XREFs of ?_ProcessVidPnPath@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDXGADAPTER@@PEAVDMMVIDPNPRESENTPATH@@_N2@Z
 * Callers:
 *     ?_ProcessVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJPEAVDMMVIDPN@@_N@Z
 *     _BtlPreAcquireSharedAccess_&CCD_BTL_ACTIVE_PATHS_COLLECTOR::_CollectAllPathsAdaptersCallback_0_1_
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_IsVirtualModeSupportDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AddingMonitorOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W42@I@Z
 *     ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 *     ?GetGraphicsInfo@DMMVIDPNSOURCEMODE@@QEBAPEBU_D3DKMDT_GRAPHICS_RENDERING_FORMAT@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsSourceAndTargetPinned@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     DxgkIsVirtualizationDisabledForTarget
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_ProcessVidPnPath(
        CCD_BTL_ACTIVE_PATHS_COLLECTOR *this,
        struct DXGADAPTER *a2,
        struct DMMVIDPNPRESENTPATH *a3,
        char a4,
        bool a5)
{
  bool IsVirtualModeSupportDisabled; // di
  __int64 v9; // rdx
  int v10; // ecx
  bool v11; // bl
  bool v12; // si
  bool v13; // r14
  bool IsCoreResourceSharedOwner; // al
  unsigned int v15; // edx
  DXGMONITOR *v16; // rbx
  int v17; // ebx
  bool v18; // cl
  int v19; // edi
  __int64 v20; // rcx
  _DWORD *v21; // rax
  char v22; // di
  int v23; // edx
  int v24; // r9d
  char v25; // bl
  __int64 v26; // rax
  void **v27; // rdx
  _BYTE *v28; // rsi
  __int64 v29; // rax
  int v30; // r8d
  __int64 v31; // r14
  __int64 v32; // rcx
  int v33; // eax
  int v34; // eax
  __int64 v35; // rcx
  bool v36; // zf
  struct DMMVIDPNTARGETMODESET *v37; // rdi
  __int64 v38; // rcx
  __int128 v39; // xmm1
  __int128 v40; // xmm2
  __int64 v41; // xmm3_8
  struct DMMVIDPNTARGETMODESET *v42; // rbx
  DMMVIDPNSOURCEMODE *v43; // rcx
  const struct _D3DKMDT_GRAPHICS_RENDERING_FORMAT *GraphicsInfo; // rax
  __int128 v45; // xmm1
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v46; // edx
  struct SESSION_VIEW *SessionViewOwner; // rax
  __int64 v48; // r9
  __int64 v49; // r8
  int v50; // ecx
  __int64 result; // rax
  int IsVirtualizationDisabledForTarget; // eax
  __int64 v53; // r9
  unsigned __int16 v54; // ax
  bool v55; // [rsp+50h] [rbp-21h] BYREF
  bool v56[11]; // [rsp+51h] [rbp-20h] BYREF
  int v57; // [rsp+5Ch] [rbp-15h]
  int v58; // [rsp+60h] [rbp-11h]
  void **v59; // [rsp+68h] [rbp-9h]
  DXGMONITOR *v60[10]; // [rsp+70h] [rbp-1h] BYREF
  bool v61; // [rsp+D0h] [rbp+5Fh]
  bool v62; // [rsp+D0h] [rbp+5Fh]
  __int64 v63; // [rsp+E0h] [rbp+6Fh] BYREF
  char v64; // [rsp+E8h] [rbp+77h]

  v64 = a4;
  if ( (*(_BYTE *)(*(_QWORD *)this + 84LL) & 5) == 5 )
  {
    WdLogSingleEntry0(1LL);
    a4 = v64;
    WdLogGlobalForLineNumber = 221;
  }
  IsVirtualModeSupportDisabled = 0;
  v9 = *(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL);
  v10 = *(_DWORD *)(*(_QWORD *)this + 84LL);
  if ( *(_DWORD *)(v9 + 92) )
  {
    if ( (v10 & 5) == 0 || (v10 & 4) != 0 && !*(_QWORD *)(v9 + 544) )
    {
      return 0LL;
    }
  }
  else if ( (v10 & 4) != 0 )
  {
    return 0LL;
  }
  if ( a4 && !DMMVIDPNPRESENTPATH::IsSourceAndTargetPinned(a3) )
  {
    WdLogSingleEntry5(
      1LL,
      *((int *)a2 + 104),
      *((unsigned int *)a2 + 103),
      *(unsigned int *)(*((_QWORD *)a3 + 11) + 24LL),
      *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL),
      *(_QWORD *)(*(_QWORD *)this + 64LL));
    WdLogGlobalForLineNumber = 255;
    return 0LL;
  }
  ++*((_WORD *)this + 4);
  v11 = 0;
  LOBYTE(v63) = 0;
  v12 = 0;
  v55 = 0;
  v13 = 0;
  v56[0] = 0;
  IsCoreResourceSharedOwner = DXGADAPTER::IsCoreResourceSharedOwner(a2);
  v15 = *(_DWORD *)(*((_QWORD *)a3 + 12) + 24LL);
  if ( !IsCoreResourceSharedOwner )
  {
    IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                          *(struct _LUID *)((char *)a2 + 412),
                                          v15,
                                          (bool *)&v63,
                                          &v55,
                                          v56,
                                          0LL,
                                          0LL,
                                          0LL);
    v12 = v63;
    v19 = IsVirtualizationDisabledForTarget;
    v11 = v55;
    v13 = v56[0];
    goto LABEL_30;
  }
  if ( !a2 || v15 == -1 )
  {
LABEL_29:
    v19 = -1073741811;
    goto LABEL_30;
  }
  v63 = *((_QWORD *)a2 + 404);
  if ( !v63 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 10237;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The selected adapter is render-only",
      10237LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_29;
  }
  MONITOR_MGR::AcquireMonitorShared(v60, (__int64)a2, v15, 1);
  v16 = v60[0];
  if ( v60[0] )
  {
    if ( *((_DWORD *)v60[0] + 70) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5417;
    }
    IsVirtualModeSupportDisabled = DXGMONITOR::_IsVirtualModeSupportDisabled(v16);
    v17 = 0;
  }
  else
  {
    v17 = -1073741632;
  }
  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v60);
  v18 = 0;
  if ( v17 != -1073741632 )
  {
    v18 = IsVirtualModeSupportDisabled;
  }
  v19 = 0;
  if ( v17 != -1073741632 )
  {
    v19 = v17;
  }
  if ( v18 )
  {
    v61 = 1;
    v12 = 1;
  }
  else
  {
    v61 = *(_BYTE *)(v63 + 290) == 0;
    v12 = *(_BYTE *)(v63 + 289) == 0;
  }
  if ( v12 || (*(_DWORD *)(v63 + 24) & 0x20) == 0 )
  {
    v13 = 1;
  }
  v11 = v61;
LABEL_30:
  if ( v19 >= 0 )
  {
    v20 = *((_QWORD *)a3 + 12);
    v59 = *(void ***)this;
    v21 = *(_DWORD **)(v20 + 96);
    v22 = !v13 ? 4 : 0;
    v23 = v21[23];
    v24 = v21[21];
    v25 = !v11 ? 2 : 0;
    *(_DWORD *)&v56[7] = v21[20];
    v62 = !v12;
    *(_DWORD *)&v56[3] = *(_DWORD *)(v20 + 24);
    v26 = *((_QWORD *)a3 + 11);
    v58 = v23;
    v57 = v24;
    LODWORD(v63) = *(_DWORD *)(v26 + 24);
    CCD_TOPOLOGY::ClearModalitySetId(v59);
    v27 = v59;
    v28 = v59[8];
    if ( v28 && (v29 = *((unsigned __int16 *)v28 + 10), (unsigned __int16)v29 < *((_WORD *)v28 + 11)) )
    {
      v30 = *(_DWORD *)&v56[7];
      v31 = 296 * v29;
      v32 = 0x8700000000000LL;
      *(_QWORD *)&v28[v31 + 72] = *(_QWORD *)((char *)a2 + 412);
      *(_DWORD *)&v28[v31 + 80] = v63;
      *(_DWORD *)&v28[v31 + 84] = *(_DWORD *)&v56[3];
      *(_QWORD *)&v28[v31 + 56] = 0x8700000000000LL;
      *(_OWORD *)&v28[v31 + 312] = 0LL;
      v28[v31 + 185] = v22 | v25 | v62;
      *(_OWORD *)&v28[v31 + 328] = 0LL;
      *(_QWORD *)&v28[v31 + 344] = 0LL;
      *(_DWORD *)&v28[v31 + 312] = *((_DWORD *)v27 + 22);
      if ( v30 != -2 )
      {
        v33 = v57;
        if ( v57 != -2 )
        {
          v32 = 0x8F00000000000LL;
          *(_DWORD *)&v28[v31 + 144] = v30;
          *(_QWORD *)&v28[v31 + 56] = 0x8F00000000000LL;
          *(_DWORD *)&v28[v31 + 148] = v33;
        }
      }
      v34 = v58;
      *(_DWORD *)&v28[v31 + 268] = v58;
      if ( v34 )
      {
        *(_QWORD *)&v28[v31 + 56] = v32 | 0x1000000000LL;
      }
      ++*((_WORD *)v27[8] + 10);
      *(_DWORD *)&v28[v31 + 332] = *((unsigned __int16 *)a3 + 54);
      *(_DWORD *)&v28[v31 + 144] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 80LL);
      *(_DWORD *)&v28[v31 + 148] = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 84LL);
      v35 = *(_QWORD *)&v28[v31 + 56];
      v36 = v64 == 0;
      *(_QWORD *)&v28[v31 + 56] = v35 | 0x800000000000LL;
      if ( !v36 )
      {
        *(_QWORD *)&v28[v31 + 56] = v35 | 0x8000800000000000uLL;
        *(_QWORD *)&v28[v31 + 56] |= -(__int64)((unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(
                                                                   *((ADAPTER_DISPLAY **)a2 + 404),
                                                                   *(_DWORD *)&v28[v31 + 80]) != 0) & 0x20000000000LL;
        *(_QWORD *)&v28[v31 + 56] |= -(__int64)(ADAPTER_DISPLAY::IsVidPnSourceVisible(
                                                  *((ADAPTER_DISPLAY **)a2 + 404),
                                                  *(_DWORD *)&v28[v31 + 80]) != 0) & 0x80000000000LL;
        v37 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)a3 + 12));
        v38 = *((_QWORD *)v37 + 18);
        if ( v38 )
        {
          v39 = *(_OWORD *)(v38 + 88);
          v40 = *(_OWORD *)(v38 + 104);
          v41 = *(_QWORD *)(v38 + 120);
          *(_OWORD *)&v28[v31 + 88] = *(_OWORD *)(v38 + 72);
          *(_OWORD *)&v28[v31 + 104] = v39;
          *(_OWORD *)&v28[v31 + 120] = v40;
          *(_QWORD *)&v28[v31 + 136] = v41;
          *(_QWORD *)&v28[v31 + 56] |= 0x87uLL;
          *(_DWORD *)&v28[v31 + 260] = *(_DWORD *)(v38 + 132);
          *(_DWORD *)&v28[v31 + 264] = *(_DWORD *)(v38 + 136);
          *(_QWORD *)&v28[v31 + 56] |= 8uLL;
          *(_QWORD *)&v28[v31 + 280] = *(_QWORD *)(v38 + 152);
          *(_QWORD *)&v28[v31 + 288] = *(_QWORD *)(v38 + 144);
          *(_DWORD *)&v28[v31 + 296] = *(_DWORD *)(v38 + 160);
          *(_QWORD *)&v28[v31 + 56] |= 0x801000000uLL;
        }
        else
        {
          *(_DWORD *)&v28[v31 + 260] = 0;
          *(_DWORD *)&v28[v31 + 264] = 4;
        }
        v42 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)a3 + 11));
        v43 = (DMMVIDPNSOURCEMODE *)*((_QWORD *)v42 + 18);
        if ( v43 )
        {
          v28[v31 + 184] = (unsigned int)(*((_DWORD *)v43 + 18) - 3) <= 1;
          GraphicsInfo = DMMVIDPNSOURCEMODE::GetGraphicsInfo(v43);
          v45 = *(_OWORD *)&GraphicsInfo->Stride;
          *(_OWORD *)&v28[v31 + 152] = *(_OWORD *)&GraphicsInfo->PrimSurfSize.cx;
          *(_OWORD *)&v28[v31 + 168] = v45;
          *(_QWORD *)&v28[v31 + 56] |= 0x100uLL;
          v46 = *((_DWORD *)a3 + 29);
          *(_DWORD *)&v28[v31 + 188] = v46;
          if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 64LL) + 24LL) & 2) != 0 )
          {
            *(_DWORD *)&v28[v31 + 188] = ADAPTER_DISPLAY::AddingMonitorOrientation(
                                           *((ADAPTER_DISPLAY **)a2 + 404),
                                           v46,
                                           *(_DWORD *)(*((_QWORD *)a3 + 12) + 24LL));
          }
          *(_DWORD *)&v28[v31 + 192] = *((_DWORD *)a3 + 28);
          *(_QWORD *)&v28[v31 + 56] |= 0x40000000200uLL;
          if ( a5 )
          {
            SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(
                                 *((ADAPTER_DISPLAY **)a2 + 404),
                                 *(_DWORD *)&v28[v31 + 80]);
            *(_QWORD *)&v28[v31 + 336] = SessionViewOwner;
            if ( SessionViewOwner )
            {
              v48 = 4024LL * *(unsigned int *)&v28[v31 + 80];
              v49 = *(_QWORD *)(*((_QWORD *)a2 + 404) + 128LL);
              *(_DWORD *)&v28[v31 + 208] = *((_DWORD *)SessionViewOwner + 8) - *((_DWORD *)SessionViewOwner + 6);
              *(_DWORD *)&v28[v31 + 212] = *((_DWORD *)SessionViewOwner + 9) - *((_DWORD *)SessionViewOwner + 7);
              *(_DWORD *)&v28[v31 + 200] = *((_DWORD *)SessionViewOwner + 6);
              *(_DWORD *)&v28[v31 + 204] = *((_DWORD *)SessionViewOwner + 7);
              *(_DWORD *)&v28[v31 + 224] = *(_DWORD *)(v48 + v49 + 688);
              *(_DWORD *)&v28[v31 + 232] = *(_DWORD *)(v48 + v49 + 696);
              *(_DWORD *)&v28[v31 + 228] = *(_DWORD *)(v48 + v49 + 692);
              *(_DWORD *)&v28[v31 + 236] = *(_DWORD *)(v48 + v49 + 700);
              *(_QWORD *)&v28[v31 + 56] |= 0x820800uLL;
              *(_QWORD *)&v28[v31 + 252] = *((_QWORD *)SessionViewOwner + 8);
            }
            *(_DWORD *)&v28[v31 + 272] = *(_DWORD *)(4024LL * *(unsigned int *)&v28[v31 + 80]
                                                   + *(_QWORD *)(*((_QWORD *)a2 + 404) + 128LL)
                                                   + 3804);
            *(_QWORD *)&v28[v31 + 56] |= 0x1000000000000uLL;
            v50 = (unsigned __int8)*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 12) + 96LL) + 536LL) + 168LL);
            if ( v50 == 12 )
            {
              *(_DWORD *)&v28[v31 + 248] = 259;
            }
            else if ( v50 == 13 )
            {
              *(_DWORD *)&v28[v31 + 248] = -1073741437;
            }
          }
        }
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v42 + 88));
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v37 + 88));
      }
    }
    else
    {
      v53 = *(_QWORD *)(*(_QWORD *)this + 64LL);
      if ( v53 )
      {
        v54 = *(_WORD *)(v53 + 22);
      }
      else
      {
        v54 = 0;
      }
      WdLogSingleEntry5(3LL, (__int64)this, *(_QWORD *)this, v53, v54, *((unsigned __int16 *)this + 4));
      WdLogGlobalForLineNumber = 312;
    }
    return 0LL;
  }
  WdLogSingleEntry3(
    2LL,
    *(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL),
    *((int *)a2 + 104),
    *((unsigned int *)a2 + 103));
  result = (unsigned int)v19;
  WdLogGlobalForLineNumber = 290;
  return result;
}
