/*
 * XREFs of ?_ExtendTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@AEBU_ENTRY@1@@Z
 * Callers:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?AddPathDescriptor@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@II_N11W4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@2W4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CreateClientVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?IsPrimaryClonePathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsTargetInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?RegulateCloneGroupIdForNewPath@CCD_TOPOLOGY@@QEAAXI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     _BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO
 *     IsVirtualizationDisabledForTarget
 */

__int64 __fastcall CDS_JOURNAL::_ExtendTopology(struct CCD_TOPOLOGY *this, const struct CDS_JOURNAL::_ENTRY *a2)
{
  DXGGLOBAL *Global; // rax
  unsigned int *v5; // r15
  DXGADAPTER *v6; // rax
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  struct _KTHREAD **v10; // rbx
  int v11; // eax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v12; // rbx
  unsigned int i; // r13d
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v17; // r15
  int v18; // eax
  char IsPrimaryClonePathByModality; // r13
  unsigned int j; // r15d
  int v21; // eax
  int v22; // edx
  int v23; // r9d
  int v24; // eax
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v25; // r15
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v27; // [rsp+38h] [rbp-C8h]
  int v28; // [rsp+40h] [rbp-C0h]
  bool v29; // [rsp+60h] [rbp-A0h] BYREF
  bool v30; // [rsp+61h] [rbp-9Fh] BYREF
  bool v31; // [rsp+62h] [rbp-9Eh] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h] BYREF
  __int64 v33; // [rsp+70h] [rbp-90h] BYREF
  VIDPN_MGR *v34; // [rsp+78h] [rbp-88h] BYREF
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v35; // [rsp+80h] [rbp-80h] BYREF
  DXGADAPTER *v36; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v38[144]; // [rsp+A0h] [rbp-60h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = (unsigned int *)((char *)a2 + 20);
  v6 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)((char *)a2 + 20), &v37);
  v36 = v6;
  v7 = (__int64)v6;
  if ( v6 )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v6, 0LL);
    v8 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(v7 + 3232);
      if ( v9 )
      {
        v34 = *(VIDPN_MGR **)(v9 + 104);
        v10 = (struct _KTHREAD **)v34;
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v33, (__int64)v34);
        v32 = 0LL;
        v11 = VIDPN_MGR::CreateClientVidPn(v10, &v32);
        v8 = v11;
        if ( v11 >= 0 )
        {
          v12 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v32 + 96);
          v35 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v32 + 96);
          if ( v32 == -96 )
          {
            WdLogSingleEntry4(2LL, v7, *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), *((_QWORD *)this + 8));
            WdLogGlobalForLineNumber = 1345;
            auto_rc<DMMVIDPN>::reset(&v32, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v33 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
            v8 = -1073741823;
            goto LABEL_42;
          }
          for ( i = 0; ; ++i )
          {
            v14 = *((_QWORD *)this + 8);
            v15 = v14 ? *(_WORD *)(v14 + 20) : 0;
            if ( i >= v15 )
            {
              break;
            }
            PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(this, i);
            v17 = PathDescriptor;
            if ( *((_DWORD *)PathDescriptor + 4) == *(_DWORD *)(v7 + 412)
              && *((_DWORD *)PathDescriptor + 5) == *(_DWORD *)(v7 + 416) )
            {
              v18 = VIDPN_MGR::AddPathToVidPnTopology(
                      v34,
                      v12,
                      *((_DWORD *)PathDescriptor + 6),
                      *((_DWORD *)PathDescriptor + 7),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      i,
                      0,
                      D3DKMDT_MCC_ENFORCE);
              v8 = v18;
              if ( v18 < 0 )
              {
                WdLogSingleEntry5(
                  2LL,
                  v18,
                  *((int *)v17 + 5),
                  *((unsigned int *)v17 + 4),
                  *((unsigned int *)v17 + 6),
                  *((unsigned int *)v17 + 7));
                WdLogGlobalForLineNumber = 1374;
                goto LABEL_36;
              }
              v12 = v35;
            }
          }
          IsPrimaryClonePathByModality = 1;
          if ( DMMVIDPNTOPOLOGY::IsTargetInTopology(v12, *((_DWORD *)a2 + 8)) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1380;
          }
          for ( j = 0; j < *(_DWORD *)(*(_QWORD *)(v7 + 3232) + 96LL); ++j )
          {
            if ( !DMMVIDPNTOPOLOGY::IsSourceInTopology(v12, j) )
            {
              v21 = VIDPN_MGR::AddPathToVidPnTopology(
                      v34,
                      v12,
                      j,
                      *((_DWORD *)a2 + 8),
                      (enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE)255,
                      0xFFFFu,
                      0,
                      D3DKMDT_MCC_ENFORCE);
              v8 = v21;
              if ( v21 != -1071774975 )
              {
                if ( v21 < 0 )
                {
                  WdLogSingleEntry5(
                    2LL,
                    v21,
                    *(int *)(v7 + 416),
                    *(unsigned int *)(v7 + 412),
                    j,
                    *((unsigned int *)a2 + 8));
                  WdLogGlobalForLineNumber = 1416;
                  goto LABEL_36;
                }
                break;
              }
              v12 = v35;
            }
          }
          if ( j >= *(_DWORD *)(*(_QWORD *)(v7 + 3232) + 96LL) )
          {
            auto_rc<DMMVIDPN>::reset(&v32, 0LL);
            DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v33 + 40));
            COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
            v8 = -1071774975;
            goto LABEL_42;
          }
          v22 = *((_DWORD *)a2 + 8);
          v31 = 0;
          v30 = 0;
          v29 = 0;
          v8 = IsVirtualizationDisabledForTarget(v7, v22, &v31, &v30, &v29);
          if ( v8 >= 0 )
          {
            v28 = *((_DWORD *)a2 + 10);
            v27 = *((_DWORD *)a2 + 9);
            v23 = *((_DWORD *)a2 + 8);
            v35 = 0LL;
            v24 = CCD_TOPOLOGY::AddPathDescriptor(
                    (__int64)this,
                    (const struct CDS_JOURNAL::_ENTRY *)((char *)a2 + 20),
                    j,
                    v23,
                    !v31,
                    !v30,
                    !v29,
                    v27,
                    v28,
                    0,
                    (__int64 **)&v35);
            v8 = v24;
            if ( v24 >= 0 )
            {
              v25 = v35;
              LODWORD(v34) = 0;
              if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                          this,
                          (const struct _LUID *)v35 + 2,
                          *((_DWORD *)v35 + 7),
                          (unsigned int *)&v34) >= 0 )
              {
                CCD_TOPOLOGY::RegulateCloneGroupIdForNewPath(this, (unsigned int)v34);
                IsPrimaryClonePathByModality = CCD_TOPOLOGY::IsPrimaryClonePathByModality(this, (unsigned int)v34);
              }
              CDS_JOURNAL::_FillPathDescriptor(v25, a2, IsPrimaryClonePathByModality, 0, (struct DXGADAPTER *)v7);
            }
            else
            {
              WdLogSingleEntry5(2LL, v24, *((int *)a2 + 6), *((unsigned int *)a2 + 5), j, *((unsigned int *)a2 + 8));
              WdLogGlobalForLineNumber = 1461;
            }
          }
          else
          {
            WdLogSingleEntry2(2LL, *((unsigned int *)a2 + 8), v7);
            WdLogGlobalForLineNumber = 1439;
          }
        }
        else
        {
          WdLogSingleEntry5(2LL, v11, v7, *(int *)(v7 + 416), *(unsigned int *)(v7 + 412), *((_QWORD *)this + 8));
          WdLogGlobalForLineNumber = 1333;
        }
LABEL_36:
        auto_rc<DMMVIDPN>::reset(&v32, 0LL);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v33 + 40));
      }
      else
      {
        v8 = -1073741637;
        WdLogSingleEntry3(3LL, *((int *)a2 + 6), *v5, -1073741637LL);
        WdLogGlobalForLineNumber = 1316;
      }
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    goto LABEL_42;
  }
  WdLogSingleEntry4(3LL, (__int64)this, *((_QWORD *)this + 8), *((int *)a2 + 6), *v5);
  WdLogGlobalForLineNumber = 1297;
  v8 = -1073741810;
LABEL_42:
  BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology_::_2_::_AUTO::__AUTO(&v36);
  return (unsigned int)v8;
}
