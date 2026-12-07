/*
 * XREFs of ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 * Callers:
 *     ?ApplyCdsjToPathModality@CDS_JOURNAL@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_AugmentVidPnTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDMMVIDPNTOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?DisableDWMCloneAndDWMVirtualMode@CCD_TOPOLOGY@@QEAAJPEAU_LUID@@I@Z
 *     ?FillPathDescriptor@CDS_JOURNAL@@SAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBUD3DKMT_AUGMENT_CDSJ@@_N2PEAVDXGADAPTER@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveCloneGroupByModality@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(
        struct CCD_TOPOLOGY *this,
        struct D3DKMT_AUGMENT_CDSJ *a2,
        char a3)
{
  unsigned int v6; // esi
  struct _LUID *v7; // r12
  bool IsPrimaryClonePathByModality; // r13
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v11; // r14
  int v12; // r8d
  unsigned int v13; // r15d
  _DWORD *v14; // rcx
  struct DXGADAPTER *v15; // r8
  __int64 v16; // r9
  DXGGLOBAL *Global; // rax
  DXGADAPTER *v19; // rax
  __int64 v20; // r15
  int v21; // esi
  __int64 v22; // rax
  struct _KTHREAD **v23; // rsi
  int v24; // eax
  struct DMMVIDPNTOPOLOGY *v25; // rsi
  unsigned int i; // r14d
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v30; // r13
  int v31; // eax
  VIDPN_MGR *v32; // rcx
  __int64 v33; // r14
  int v34; // r9d
  int v35; // r8d
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v36; // r12
  struct DXGADAPTER *v37; // r8
  __int64 v38; // r9
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v39; // [rsp+38h] [rbp-C8h]
  int v40; // [rsp+40h] [rbp-C0h]
  bool v41; // [rsp+60h] [rbp-A0h] BYREF
  bool v42; // [rsp+61h] [rbp-9Fh] BYREF
  bool v43; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned int v44; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v45; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h] BYREF
  VIDPN_MGR *v47; // [rsp+78h] [rbp-88h] BYREF
  DXGADAPTER *v48; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v49; // [rsp+88h] [rbp-78h] BYREF
  struct DMMVIDPNTOPOLOGY *v50; // [rsp+90h] [rbp-70h]
  _BYTE v51[144]; // [rsp+A0h] [rbp-60h] BYREF

  *((_DWORD *)a2 + 4) = -1;
  *((_DWORD *)a2 + 5) = -2;
  *((_DWORD *)a2 + 6) = -2;
  if ( (*(_DWORD *)a2 & 8) != 0 )
  {
    CCD_TOPOLOGY::DisableDWMCloneAndDWMVirtualMode(this, (struct _LUID *)((char *)a2 + 4), *((_DWORD *)a2 + 3));
  }
  v6 = 0;
  v7 = (struct _LUID *)((char *)a2 + 4);
  IsPrimaryClonePathByModality = 1;
  while ( 1 )
  {
    v9 = *((_QWORD *)this + 8);
    if ( v9 )
    {
      v10 = *(_WORD *)(v9 + 20);
    }
    else
    {
      v10 = 0;
    }
    if ( v6 >= v10 )
    {
      if ( !a3 )
      {
        return 3223192377LL;
      }
      Global = DXGGLOBAL::GetGlobal();
      v19 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *v7, &v49);
      v48 = v19;
      v20 = (__int64)v19;
      if ( !v19 )
      {
        WdLogSingleEntry4(3LL, (__int64)this, *((_QWORD *)this + 8), *((int *)a2 + 2), v7->LowPart);
        WdLogGlobalForLineNumber = 148;
        v21 = -1073741810;
LABEL_48:
        BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v48);
        return (unsigned int)v21;
      }
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v51, v19, 0LL);
      v21 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v51, 0LL);
      if ( v21 >= 0 )
      {
        v22 = *(_QWORD *)(v20 + 3232);
        if ( !v22 )
        {
          WdLogSingleEntry3(3LL, *((int *)a2 + 2), v7->LowPart, -1073741637LL);
          WdLogGlobalForLineNumber = 165;
          COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
          BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v48);
          return 3221225659LL;
        }
        v47 = *(VIDPN_MGR **)(v22 + 104);
        v23 = (struct _KTHREAD **)v47;
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v46, (__int64)v47);
        v45 = 0LL;
        v24 = VIDPN_MGR::CreateClientVidPn(v23, &v45);
        v21 = v24;
        if ( v24 >= 0 )
        {
          v25 = (struct DMMVIDPNTOPOLOGY *)(v45 + 96);
          v50 = (struct DMMVIDPNTOPOLOGY *)(v45 + 96);
          if ( v45 == -96 )
          {
            WdLogSingleEntry5(
              2LL,
              v20,
              *(int *)(v20 + 416),
              *(unsigned int *)(v20 + 412),
              (__int64)this,
              *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 195;
            auto_rc<DMMVIDPN>::reset(&v45, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v46 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
            v21 = -1073741823;
            goto LABEL_48;
          }
          for ( i = 0; ; ++i )
          {
            v27 = *((_QWORD *)this + 8);
            v44 = i;
            v28 = v27 ? *(_WORD *)(v27 + 20) : 0;
            if ( i >= v28 )
            {
              break;
            }
            PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
            v30 = PathDescriptor;
            if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v20 + 412)
              && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v20 + 416) )
            {
              v31 = VIDPN_MGR::AddPathToVidPnTopology(
                      v47,
                      v25,
                      *((_DWORD *)PathDescriptor + 6),
                      *((_DWORD *)PathDescriptor + 7),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      i,
                      0,
                      D3DKMDT_MCC_IGNORE);
              v21 = v31;
              if ( v31 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v31,
                  *((int *)v30 + 5),
                  *((unsigned int *)v30 + 4),
                  *((unsigned int *)v30 + 6),
                  *((unsigned int *)v30 + 7));
                WdLogGlobalForLineNumber = 224;
                goto LABEL_46;
              }
              v25 = v50;
            }
            IsPrimaryClonePathByModality = 1;
          }
          v21 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::_AugmentVidPnTopology(v25, a2);
          if ( v21 >= 0 )
          {
            v32 = v47;
            _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v47 + 15) + 72LL), 1u);
            v33 = *((_QWORD *)v32 + 15);
            v43 = 0;
            v42 = 0;
            v41 = 0;
            v21 = IsVirtualizationDisabledForTarget(v20, *((_DWORD *)a2 + 4), &v43, &v42, &v41);
            if ( v21 >= 0 )
            {
              v40 = *((_DWORD *)a2 + 6);
              v34 = *((_DWORD *)a2 + 4);
              v39 = *((_DWORD *)a2 + 5);
              v35 = *((_DWORD *)a2 + 3);
              v47 = 0LL;
              v21 = CCD_TOPOLOGY::AddPathDescriptor(
                      (__int64)this,
                      (struct D3DKMT_AUGMENT_CDSJ *)((char *)a2 + 4),
                      v35,
                      v34,
                      !v43,
                      !v42,
                      !v41,
                      v39,
                      v40,
                      0,
                      (__int64 **)&v47);
              if ( v21 >= 0 )
              {
                v36 = v47;
                if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                            this,
                            (const struct _LUID *)v47 + 2,
                            *((_DWORD *)v47 + 7),
                            &v44) >= 0 )
                {
                  CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(this, v44);
                  IsPrimaryClonePathByModality = CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v44);
                }
                LOBYTE(v37) = IsPrimaryClonePathByModality;
                CDS_JOURNAL::FillPathDescriptor(v36, a2, v37, v38, (struct DXGADAPTER *)v20);
              }
            }
            else
            {
              WdLogSingleEntry3(2LL, *((unsigned int *)a2 + 4), *((int *)a2 + 2), v7->LowPart);
              WdLogGlobalForLineNumber = 250;
            }
            if ( v33 )
            {
              ReferenceCounted::Release((ReferenceCounted *)(v33 + 64));
            }
          }
        }
        else
        {
          WdLogSingleEntry5(
            2LL,
            v24,
            *(int *)(v20 + 416),
            *(unsigned int *)(v20 + 412),
            (__int64)this,
            *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 182;
        }
LABEL_46:
        auto_rc<DMMVIDPN>::reset(&v45, 0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v46 + 40));
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v51);
      goto LABEL_48;
    }
    v11 = CCD_TOPOLOGY::GetPathDescriptor(this, v6);
    if ( CCD_TOPOLOGY::IsMatchingSource(v11, (const struct _LUID *)((char *)a2 + 4), *((_DWORD *)a2 + 3)) )
    {
      break;
    }
    ++v6;
  }
  v13 = 0;
  v14 = (_DWORD *)*((_QWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = *((_DWORD *)v11 + 7);
  *((_DWORD *)a2 + 5) = *((_DWORD *)v11 + 22);
  *((_DWORD *)a2 + 6) = *((_DWORD *)v11 + 23);
  if ( v14 )
  {
    if ( (v14[18] & 0x180000) != 0x180000 || v14[43] || v14[44] )
    {
      if ( !CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, v6) )
      {
        return 3223192371LL;
      }
      LOBYTE(v15) = 1;
      CDS_JOURNAL::FillPathDescriptor(v11, a2, v15, v16, 0LL);
    }
    else
    {
      return (unsigned int)CCD_TOPOLOGY::RemoveCloneGroupByModality(this, (const struct _LUID *)((char *)a2 + 4), v12);
    }
  }
  return v13;
}
