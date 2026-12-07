/*
 * XREFs of ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 * Callers:
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AddPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEBU_LUID@@IIW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1_N22@Z
 *     ?_IsBetterSecondaryTarget@BTL_TOPOLOGY_CONSTRUCTOR@@CA_NAEBVDXGADAPTER@@AEBVDMMVIDEOPRESENTTARGET@@PEBV3@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?CreateVidPnCopyForClient@VIDPN_MGR@@QEAAJQEBVDMMVIDPN@@PEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DmmIsTargetForceable@@YAJQEAXIPEAEW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(
        BTL_TOPOLOGY_CONSTRUCTOR *this,
        char a2,
        const struct _LUID *a3,
        unsigned int a4)
{
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v7; // rax
  __int64 v8; // r14
  int v9; // esi
  VIDPN_MGR *v10; // r13
  int ClientVidPn; // eax
  const struct DMMVIDPNSOURCESET **v12; // rdi
  unsigned int v13; // r15d
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // rbx
  unsigned int v18; // r8d
  unsigned int v19; // r9d
  int v20; // eax
  _QWORD *v21; // rbx
  int *v22; // rsi
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // r15
  _QWORD *v24; // rax
  int v25; // edx
  unsigned int v26; // edx
  int IsTargetForceable; // eax
  int v28; // eax
  DMMVIDPNTOPOLOGY *v29; // r10
  unsigned int v30; // eax
  unsigned int v31; // r13d
  unsigned int v32; // ecx
  int v33; // eax
  bool v35; // [rsp+50h] [rbp-B0h] BYREF
  bool v36; // [rsp+51h] [rbp-AFh] BYREF
  bool v37; // [rsp+52h] [rbp-AEh] BYREF
  bool v38; // [rsp+53h] [rbp-ADh] BYREF
  bool v39; // [rsp+54h] [rbp-ACh]
  bool v40; // [rsp+55h] [rbp-ABh]
  bool v41; // [rsp+56h] [rbp-AAh]
  char v42; // [rsp+57h] [rbp-A9h]
  struct DMMVIDPN *v43; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+60h] [rbp-A0h]
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  int v46; // [rsp+70h] [rbp-90h]
  struct DMMVIDEOPRESENTTARGET *v47; // [rsp+78h] [rbp-88h]
  __int64 v48; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h]
  VIDPN_MGR *v50; // [rsp+90h] [rbp-70h]
  DMMVIDPNTOPOLOGY *v51; // [rsp+98h] [rbp-68h]
  DXGADAPTER *v52; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v54[144]; // [rsp+B0h] [rbp-50h] BYREF

  v44 = a4;
  v42 = a2;
  Global = DXGGLOBAL::GetGlobal();
  v7 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a3, &v53);
  v52 = v7;
  v8 = (__int64)v7;
  if ( !v7 )
  {
    WdLogSingleEntry4(3LL, *(_QWORD *)this, *(_QWORD *)(*(_QWORD *)this + 64LL), a3->HighPart, a3->LowPart);
    WdLogGlobalForLineNumber = 1820;
    v9 = -1073741810;
    goto LABEL_73;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v54, v7, 0LL);
  v9 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v54, 0LL);
  if ( v9 < 0 )
  {
    goto LABEL_72;
  }
  v50 = *(VIDPN_MGR **)(*(_QWORD *)(v8 + 3232) + 104LL);
  v10 = v50;
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v45, (__int64)v50);
  v43 = 0LL;
  ClientVidPn = VIDPN_MGR::CreateClientVidPn((struct _KTHREAD **)v10, (__int64 *)&v43);
  v9 = ClientVidPn;
  if ( ClientVidPn < 0 )
  {
    WdLogSingleEntry5(2LL, ClientVidPn, v8, *(int *)(v8 + 416), *(unsigned int *)(v8 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 1847;
    goto LABEL_71;
  }
  v12 = (const struct DMMVIDPNSOURCESET **)v43;
  if ( v43 == (struct DMMVIDPN *)-96LL )
  {
    WdLogSingleEntry4(2LL, v8, *(int *)(v8 + 416), *(unsigned int *)(v8 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 1859;
LABEL_8:
    auto_rc<DMMVIDPN>::reset((__int64 *)&v43, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v54);
    v9 = -1073741823;
    goto LABEL_73;
  }
  LOBYTE(v9) = 0;
  v13 = 0;
  v46 = v9;
  while ( 1 )
  {
    v14 = *(_QWORD *)(*(_QWORD *)this + 64LL);
    v15 = v14 ? *(_WORD *)(v14 + 20) : 0;
    if ( v13 >= v15 )
    {
      break;
    }
    PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)this, v13);
    v17 = PathDescriptor;
    if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v8 + 412)
      && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v8 + 416) )
    {
      v18 = *((_DWORD *)PathDescriptor + 6);
      v19 = *((_DWORD *)PathDescriptor + 7);
      v9 = (unsigned __int8)v9;
      if ( v18 == v44 )
      {
        v9 = 1;
      }
      v46 = v9;
      v20 = VIDPN_MGR::AddPathToVidPnTopology(
              v10,
              (struct DMMVIDPNTOPOLOGY *const)(v12 + 12),
              v18,
              v19,
              (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
              v13,
              0,
              D3DKMDT_MCC_IGNORE);
      v9 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry5(
          2LL,
          v20,
          *((int *)v17 + 5),
          *((unsigned int *)v17 + 4),
          *((unsigned int *)v17 + 6),
          *((unsigned int *)v17 + 7));
        WdLogGlobalForLineNumber = 1895;
        goto LABEL_71;
      }
      LOBYTE(v9) = v46;
    }
    ++v13;
  }
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v10 + 15) + 72LL), 1u);
  v21 = (_QWORD *)*((_QWORD *)v10 + 15);
  v22 = 0LL;
  NextTarget = 0LL;
  v47 = 0LL;
  v49 = -1;
  v41 = 0;
  v40 = 0;
  v24 = (_QWORD *)v21[3];
  v39 = 0;
  v37 = 0;
  v35 = 0;
  v38 = 0;
  if ( v24 != v21 + 3 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v24 - 1);
  }
  while ( 1 )
  {
    if ( !NextTarget )
    {
      if ( v22 )
      {
        v9 = BTL_TOPOLOGY_CONSTRUCTOR::_AddPathToTopology(
               this,
               (struct _LUID *)(v8 + 412),
               v49,
               v22[6],
               (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v22[20],
               (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v22[21],
               v41,
               v40,
               v39);
        goto LABEL_69;
      }
      if ( v21 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v21 + 8));
      }
      auto_rc<DMMVIDPN>::reset((__int64 *)&v43, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v54);
      v9 = -1073741275;
      goto LABEL_73;
    }
    if ( !*((_DWORD *)NextTarget + 23)
      && !DMMVIDPNTOPOLOGY::IsTargetInTopology((DMMVIDPNTOPOLOGY *)(v12 + 12), *((_DWORD *)NextTarget + 6))
      && v25 != *((_DWORD *)this + 6) )
    {
      v9 = IsVirtualizationDisabledForTarget(v8, v25, &v37, &v35, &v38);
      if ( v9 < 0 )
      {
        WdLogSingleEntry2(2LL, v8, *((unsigned int *)NextTarget + 6));
        WdLogGlobalForLineNumber = 1946;
        goto LABEL_69;
      }
      if ( (_BYTE)v46 )
      {
        if ( !v35 )
        {
          goto LABEL_31;
        }
      }
      else if ( *((_BYTE *)this + 10) && v35 )
      {
        goto LABEL_31;
      }
      if ( !*((_QWORD *)NextTarget + 14) )
      {
        if ( !v42 )
        {
          goto LABEL_31;
        }
        v26 = *((_DWORD *)NextTarget + 6);
        v36 = 0;
        IsTargetForceable = DmmIsTargetForceable(v8, v26, &v36, 0);
        v9 = IsTargetForceable;
        if ( IsTargetForceable < 0 )
        {
          WdLogSingleEntry5(
            2LL,
            IsTargetForceable,
            *(int *)(v8 + 416),
            *(unsigned int *)(v8 + 412),
            *((unsigned int *)NextTarget + 6),
            *(_QWORD *)(*(_QWORD *)this + 64LL));
          WdLogGlobalForLineNumber = 1977;
          goto LABEL_69;
        }
        if ( !v36 )
        {
LABEL_31:
          v22 = (int *)v47;
          goto LABEL_32;
        }
      }
      v22 = (int *)v47;
      if ( BTL_TOPOLOGY_CONSTRUCTOR::_IsBetterSecondaryTarget((const struct DXGADAPTER *)v8, NextTarget, v47) )
      {
        break;
      }
    }
LABEL_32:
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v21, NextTarget);
  }
  v48 = 0LL;
  v28 = VIDPN_MGR::CreateVidPnCopyForClient(v10, v12, &v48);
  v9 = v28;
  if ( v28 < 0 )
  {
    WdLogSingleEntry5(2LL, v28, v8, *(int *)(v8 + 416), *(unsigned int *)(v8 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 2005;
    goto LABEL_59;
  }
  v29 = (DMMVIDPNTOPOLOGY *)(v48 + 96);
  v51 = (DMMVIDPNTOPOLOGY *)(v48 + 96);
  if ( v48 == -96 )
  {
    WdLogSingleEntry4(2LL, v8, *(int *)(v8 + 416), *(unsigned int *)(v8 + 412), (__int64)this);
    WdLogGlobalForLineNumber = 2017;
    auto_rc<DMMVIDPN>::reset(&v48, 0LL);
    if ( v21 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v21 + 8));
    }
    goto LABEL_8;
  }
  v30 = v44;
  v31 = 0;
  if ( v44 != -1 )
  {
    v31 = v44;
  }
  while ( 2 )
  {
    if ( v30 == -1 )
    {
      v32 = *(_DWORD *)(*(_QWORD *)(v8 + 3232) + 96LL);
      v30 = v44;
    }
    else
    {
      v32 = v30 + 1;
    }
    if ( v31 >= v32 )
    {
      v22 = (int *)v47;
      goto LABEL_56;
    }
    if ( v30 == -1 && DMMVIDPNTOPOLOGY::IsSourceInTopology(v29, v31) )
    {
LABEL_52:
      v30 = v44;
      ++v31;
      continue;
    }
    break;
  }
  v33 = VIDPN_MGR::AddPathToVidPnTopology(
          v50,
          v29,
          v31,
          *((_DWORD *)NextTarget + 6),
          (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
          0xFFFFu,
          0,
          D3DKMDT_MCC_IGNORE);
  v9 = v33;
  if ( v33 == -1071774975 )
  {
    v29 = v51;
    goto LABEL_52;
  }
  if ( v33 >= 0 )
  {
    v22 = (int *)NextTarget;
    v47 = NextTarget;
    v41 = !v37;
    v49 = v31;
    v40 = !v35;
    v39 = !v38;
LABEL_56:
    auto_rc<DMMVIDPN>::reset(&v48, 0LL);
    v10 = v50;
    goto LABEL_32;
  }
  WdLogSingleEntry5(2LL, v33, *(int *)(v8 + 416), *(unsigned int *)(v8 + 412), v31, *((unsigned int *)NextTarget + 6));
  WdLogGlobalForLineNumber = 2064;
LABEL_59:
  auto_rc<DMMVIDPN>::reset(&v48, 0LL);
LABEL_69:
  if ( v21 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v21 + 8));
  }
LABEL_71:
  auto_rc<DMMVIDPN>::reset((__int64 *)&v43, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v45 + 40));
LABEL_72:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v54);
LABEL_73:
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v52);
  return (unsigned int)v9;
}
