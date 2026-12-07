/*
 * XREFs of ?_ConstructDefault@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJAEAI@Z
 * Callers:
 *     ??RBTL_TOPOLOGY_CONSTRUCTOR@@QEAAJW4CCD_TOPOLOGY_CLASS@@PEAVCCD_TOPOLOGY@@PEAG@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?_AddSecondaryPathToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_NAEBU_LUID@@I@Z
 *     ?_ConstructClone@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtend@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExtendSecondPath@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJ_N@Z
 *     ?_ConstructExternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructFromFirmwareRecommendedVidPn@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_ConstructInternal@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJXZ
 *     ?_DetermineDefaultTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAA?AW4MultiScreenDefaultShellTopology@@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CopyInheritScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?CopyRenewScope@CCD_TOPOLOGY@@QEAAJAEBV1@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 *     _lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()
 *     DxgkIsMonitorConnected
 *     DxgkIsVirtualizationDisabledForTarget
 */

__int64 __fastcall BTL_TOPOLOGY_CONSTRUCTOR::_ConstructDefault(BTL_TOPOLOGY_CONSTRUCTOR *this, unsigned int *a2)
{
  BTL_TOPOLOGY_CONSTRUCTOR *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  __int128 v8; // xmm6
  __int128 v9; // xmm7
  __int128 v10; // xmm8
  __int64 v11; // rdx
  __int64 v12; // rcx
  DXGPROCESS *Current; // rax
  struct CCD_BTL *v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // r15d
  unsigned int v17; // r14d
  unsigned __int16 v18; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rdi
  unsigned int v20; // edx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v21; // rcx
  __int64 v22; // rax
  __int128 v23; // xmm1
  unsigned int v24; // r14d
  unsigned int j; // r14d
  unsigned __int16 v26; // ax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v27; // r15
  unsigned int k; // edi
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v29; // rax
  unsigned int v30; // edi
  CCD_TOPOLOGY *v31; // rcx
  int v32; // eax
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v33; // r14
  bool *v34; // r12
  bool *v35; // rdi
  const struct _LUID *v36; // r15
  int IsVirtualizationDisabledForTarget; // eax
  bool v38; // cl
  __int16 v39; // dx
  bool v40; // zf
  bool v41; // al
  int v42; // eax
  __int64 v43; // rax
  int v44; // eax
  CCD_TOPOLOGY *v45; // rcx
  __int64 v46; // r14
  int v47; // esi
  int v48; // eax
  CCD_TOPOLOGY *v49; // rcx
  int v50; // esi
  int v51; // eax
  CCD_TOPOLOGY *v52; // rcx
  int v54; // [rsp+48h] [rbp-99h]
  void *v55[8]; // [rsp+58h] [rbp-89h] BYREF
  __int64 v56; // [rsp+98h] [rbp-49h]
  void **i; // [rsp+150h] [rbp+6Fh] BYREF
  unsigned __int16 v59; // [rsp+158h] [rbp+77h]
  int v60; // [rsp+160h] [rbp+7Fh]

  v3 = this;
  *a2 = 0;
  if ( !*((_BYTE *)DXGGLOBAL::GetGlobal() + 304952)
    || (v6 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructFromFirmwareRecommendedVidPn((CCD_TOPOLOGY **)v3), v6 < 0) )
  {
    v8 = *(_OWORD *)((char *)v3 + 12);
    v54 = *((_DWORD *)v3 + 15);
    v9 = *(_OWORD *)((char *)v3 + 28);
    v10 = *(_OWORD *)((char *)v3 + 44);
    v59 = BTL_TOPOLOGY_CONSTRUCTOR::_DetermineDefaultTopology((__int64)v3);
    v60 = v59;
    CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v55, 8LL, 0LL);
    Current = DXGPROCESS::GetCurrent(v12, v11);
    if ( DXGPROCESS::IsRemoteConnection(Current)
      || (v14 = CCD_BTL::Global(), (int)CCD_TOPOLOGY::CopyRenewScope(v55, (struct CCD_BTL *)((char *)v14 + 8)) >= 0) )
    {
      v15 = v56;
      v16 = 0;
      *a2 = 0;
      v17 = 0;
      while ( 1 )
      {
        v18 = v15 ? *(_WORD *)(v15 + 20) : 0;
        if ( v16 >= v18 )
        {
          break;
        }
        PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v55, v16);
        LOBYTE(i) = 0;
        if ( (int)DxgkIsMonitorConnected(
                    *(struct _LUID *)((char *)PathDescriptor + 16),
                    *((_DWORD *)PathDescriptor + 7),
                    0,
                    0,
                    (unsigned __int8 *)&i) >= 0
          && (_BYTE)i )
        {
          v20 = *a2;
          *((_QWORD *)PathDescriptor + 1) = 0LL;
          if ( v16 != v20 )
          {
            v21 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v55, v20);
            v22 = 2LL;
            do
            {
              *(_OWORD *)v21 = *(_OWORD *)PathDescriptor;
              *((_OWORD *)v21 + 1) = *((_OWORD *)PathDescriptor + 1);
              *((_OWORD *)v21 + 2) = *((_OWORD *)PathDescriptor + 2);
              *((_OWORD *)v21 + 3) = *((_OWORD *)PathDescriptor + 3);
              *((_OWORD *)v21 + 4) = *((_OWORD *)PathDescriptor + 4);
              *((_OWORD *)v21 + 5) = *((_OWORD *)PathDescriptor + 5);
              *((_OWORD *)v21 + 6) = *((_OWORD *)PathDescriptor + 6);
              v23 = *((_OWORD *)PathDescriptor + 7);
              PathDescriptor = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)PathDescriptor + 128);
              *((_OWORD *)v21 + 7) = v23;
              v21 = (const struct D3DKMT_PATHMODALITY_DESCRIPTOR *)((char *)v21 + 128);
              --v22;
            }
            while ( v22 );
            *(_OWORD *)v21 = *(_OWORD *)PathDescriptor;
            *((_OWORD *)v21 + 1) = *((_OWORD *)PathDescriptor + 1);
            *((_QWORD *)v21 + 4) = *((_QWORD *)PathDescriptor + 4);
          }
          ++*a2;
          v15 = v56;
        }
        else
        {
          v24 = 0;
          for ( i = v55; v24 < *a2; ++v24 )
          {
            lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, v24);
          }
          for ( j = v16 + 1; ; ++j )
          {
            v15 = v56;
            v26 = v56 ? *(_WORD *)(v56 + 20) : 0;
            if ( j >= v26 )
            {
              break;
            }
            lambda_58ec37c2392282bb0e6e3e53197351b6_::operator()((CCD_TOPOLOGY **)&i, (__int64)PathDescriptor, j);
          }
        }
        v17 = *a2;
        ++v16;
      }
      v3 = this;
      *(_WORD *)(v15 + 20) = *(_WORD *)a2;
      if ( v17 )
      {
        do
        {
          v27 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v55, v17 - 1);
          if ( (*(_QWORD *)v27 & 0x4000000000000LL) != 0 )
          {
            for ( k = 0; k < v17; ++k )
            {
              v29 = CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v55, k);
              if ( (*(_QWORD *)v29 & 0x4000000000000LL) != 0 && *((_DWORD *)v27 + 46) == *((_DWORD *)v29 + 46) )
              {
                v30 = k | 0xFE530000;
                goto LABEL_36;
              }
            }
          }
          else
          {
            v30 = (v17 - 1) | 0xFE530000;
            *(_QWORD *)v27 |= 0x4000000000000uLL;
LABEL_36:
            *((_DWORD *)v27 + 46) = v30;
          }
          --v17;
        }
        while ( v17 );
        v3 = this;
      }
      if ( *a2 && (unsigned __int16)(v60 - 1) > 1u )
      {
        v31 = *(CCD_TOPOLOGY **)v3;
        *((_WORD *)v3 + 4) = *(_WORD *)a2;
        v32 = CCD_TOPOLOGY::CopyInheritScope((void **)v31, (const struct CCD_TOPOLOGY *)v55);
        if ( v32 >= 0 )
        {
          if ( *a2 != 1 )
          {
            v60 = 4;
          }
          v33 = CCD_TOPOLOGY::GetPathDescriptor(*(CCD_TOPOLOGY **)v3, 0);
          v34 = (bool *)v3 + 60;
          v35 = (bool *)v3 + 54;
          v36 = (const struct _LUID *)((char *)v33 + 16);
          *(_QWORD *)((char *)v3 + 12) = *((_QWORD *)v33 + 2);
          *((_DWORD *)v3 + 5) = *((_DWORD *)v33 + 6);
          *((_DWORD *)v3 + 6) = *((_DWORD *)v33 + 7);
          *((_DWORD *)v3 + 7) = *((_DWORD *)v33 + 22);
          *((_DWORD *)v3 + 8) = *((_DWORD *)v33 + 23);
          IsVirtualizationDisabledForTarget = DxgkIsVirtualizationDisabledForTarget(
                                                *(struct _LUID *)((char *)v33 + 16),
                                                *((_DWORD *)v33 + 7),
                                                (bool *)v3 + 53,
                                                (bool *)v3 + 60,
                                                (bool *)v3 + 54,
                                                0LL,
                                                0LL,
                                                0LL);
          if ( IsVirtualizationDisabledForTarget >= 0 )
          {
            v38 = *v34;
            v39 = v60;
            *((_BYTE *)v3 + 53) = *((_BYTE *)v3 + 53) == 0;
            v40 = !*v35;
            *v34 = !v38;
            *v35 = v40;
            *((_BYTE *)v3 + 11) = v39 == 3;
            v41 = v39 == 3 && !v38;
            *((_BYTE *)v3 + 10) = v41;
            if ( v38 && v39 == 3 )
            {
              *((_BYTE *)v3 + 10) = 0;
              v42 = BTL_TOPOLOGY_CONSTRUCTOR::_AddSecondaryPathToTopology(v3, 0, v36, *((_DWORD *)v33 + 6));
              v6 = v42;
              if ( v42 >= 0 )
              {
                if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v33 + 22)) )
                {
                  v43 = *(_QWORD *)(*(_QWORD *)v3 + 64LL);
                  if ( v43 )
                  {
                    if ( *(_WORD *)(v43 + 20) >= 2u )
                    {
                      CCD_TOPOLOGY::SwapPathsDescriptors(*(void ***)v3, 0, 1u);
                    }
                  }
                }
                goto LABEL_77;
              }
              WdLogSingleEntry5(
                2LL,
                v42,
                *((int *)v33 + 5),
                v36->LowPart,
                *((unsigned int *)v33 + 6),
                *(_QWORD *)(*(_QWORD *)v3 + 64LL));
              WdLogGlobalForLineNumber = 1458;
            }
            else
            {
              v44 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtendSecondPath(v3, 0);
              v6 = v44;
              if ( v44 >= 0 )
              {
                goto LABEL_77;
              }
              WdLogSingleEntry4(2LL, *((unsigned int *)v33 + 7), *((int *)v33 + 5), v36->LowPart, v44);
              WdLogGlobalForLineNumber = 1440;
            }
          }
          else
          {
            WdLogSingleEntry4(
              2LL,
              *((unsigned int *)v33 + 7),
              *((int *)v33 + 5),
              v36->LowPart,
              IsVirtualizationDisabledForTarget);
            WdLogGlobalForLineNumber = 1419;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 1362;
        }
      }
    }
    v45 = *(CCD_TOPOLOGY **)v3;
    *(_OWORD *)((char *)v3 + 12) = v8;
    *a2 = 0;
    *(_OWORD *)((char *)v3 + 28) = v9;
    *((_DWORD *)v3 + 2) = 0;
    *(_OWORD *)((char *)v3 + 44) = v10;
    *((_DWORD *)v3 + 15) = v54;
    CCD_TOPOLOGY::Clear((void **)v45);
    v46 = v59;
    v47 = v59;
    switch ( v59 )
    {
      case 1u:
        v48 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(v3);
        break;
      case 2u:
        v48 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExternal(v3);
        break;
      case 3u:
        v48 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(v3, 0);
        break;
      default:
        if ( (unsigned int)v59 - 4 >= 2 )
        {
          WdLogSingleEntry1(1LL, v59);
          WdLogGlobalForLineNumber = 1515;
          v6 = -1073741823;
LABEL_71:
          v49 = *(CCD_TOPOLOGY **)v3;
          *((_DWORD *)v3 + 2) = 0;
          CCD_TOPOLOGY::Clear((void **)v49);
          v50 = v47 - 3;
          if ( v50 )
          {
            if ( (unsigned int)(v50 - 1) > 1 )
            {
LABEL_76:
              WdLogSingleEntry3(3LL, v6, *(_QWORD *)v3, v46);
              v52 = *(CCD_TOPOLOGY **)v3;
              WdLogGlobalForLineNumber = 1548;
              *((_DWORD *)v3 + 2) = 0;
              CCD_TOPOLOGY::Clear((void **)v52);
              v6 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructInternal(v3);
              goto LABEL_77;
            }
            v51 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructClone(v3, 0);
          }
          else
          {
            v51 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(v3, 0);
          }
          v6 = v51;
          if ( v51 < 0 )
          {
            goto LABEL_76;
          }
LABEL_77:
          CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v55);
          return (unsigned int)v6;
        }
        v48 = BTL_TOPOLOGY_CONSTRUCTOR::_ConstructExtend(v3, 0);
        break;
    }
    v6 = v48;
    if ( v48 >= 0 )
    {
      goto LABEL_77;
    }
    goto LABEL_71;
  }
  WdLogNewEntry5_WdTrace(v5, v4, v7);
  WdLogGlobalForLineNumber = 1104;
  return (unsigned int)v6;
}
