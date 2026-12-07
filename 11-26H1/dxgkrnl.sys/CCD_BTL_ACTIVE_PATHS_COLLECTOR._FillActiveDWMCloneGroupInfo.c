/*
 * XREFs of ?_FillActiveDWMCloneGroupInfo@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@AEAAJ_N@Z
 * Callers:
 *     ?CollectActivePaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJ_N@Z
 *     ?CollectAllPaths@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJXZ
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?GetPrimaryDisplaySource@SESSION_VIEW@@QEBAPEAVDISPLAY_SOURCE@@XZ
 *     ?GetSessionData@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewFromSource@DXGSESSIONDATA@@QEBAPEAVSESSION_VIEW@@AEBU_LUID@@I@Z
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_LUID@@I@Z
 */

__int64 __fastcall CCD_BTL_ACTIVE_PATHS_COLLECTOR::_FillActiveDWMCloneGroupInfo(CCD_TOPOLOGY **this, __int64 a2)
{
  char v2; // r15
  __int64 v4; // r8
  struct DXGPROCESS *Current; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int i; // edi
  __int64 v9; // rax
  unsigned __int16 v10; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *PathDescriptor; // rbx
  __int64 v12; // rax
  SESSION_VIEW *v13; // rcx
  struct DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  DXGSESSIONDATA **SessionViewFromSource; // rax
  unsigned int j; // esi
  __int64 v18; // rax
  unsigned __int16 v19; // cx
  const struct D3DKMT_PATHMODALITY_DESCRIPTOR *v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // eax
  CCD_TOPOLOGY *v24; // rdi
  __int64 v25; // rbx
  __int64 v26; // rax
  unsigned int k; // esi
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  const struct _LUID *v30; // rax
  __int64 v31; // r9
  CCD_TOPOLOGY *v32; // rdi
  __int64 v33; // rbx
  __int64 CurrentProcess; // rax

  v2 = a2;
  v4 = *((_QWORD *)*this + 8);
  if ( !v4 || !*(_WORD *)(v4 + 20) )
  {
    return 0LL;
  }
  Current = DXGPROCESS::GetCurrent((__int64)this, a2);
  if ( Current )
  {
    if ( *((_QWORD *)Current + 11) )
    {
      for ( i = 0; ; ++i )
      {
        v9 = *((_QWORD *)*this + 8);
        if ( v9 )
        {
          v10 = *(_WORD *)(v9 + 20);
        }
        else
        {
          v10 = 0;
        }
        if ( i >= v10 )
        {
          return 0LL;
        }
        PathDescriptor = CCD_TOPOLOGY::GetPathDescriptor(*this, i);
        v12 = *(_QWORD *)PathDescriptor;
        if ( (*(_QWORD *)PathDescriptor & 0x4000000000000LL) == 0 )
        {
          *(_QWORD *)PathDescriptor = v12 | 0x4000000000000LL;
          if ( (v12 & 0x1000000000LL) != 0 )
          {
            v22 = i | 0xFE5A0000;
            goto LABEL_24;
          }
          if ( v12 >= 0 )
          {
            v22 = i | 0xFE580000;
LABEL_24:
            *((_DWORD *)PathDescriptor + 46) = v22;
            continue;
          }
          v13 = (SESSION_VIEW *)*((_QWORD *)PathDescriptor + 35);
          *((_DWORD *)PathDescriptor + 46) = i | 0xFE590000;
          if ( v13 )
          {
            if ( *((_DWORD *)SESSION_VIEW::GetPrimaryDisplaySource(v13) + 4) == *((_DWORD *)PathDescriptor + 6) )
            {
              Global = DXGGLOBAL::GetGlobal();
              SessionData = DXGSESSIONMGR::GetSessionData(*((DXGSESSIONMGR **)Global + 123));
              if ( SessionData )
              {
                SessionViewFromSource = DXGSESSIONDATA::GetSessionViewFromSource(
                                          SessionData,
                                          (const struct _LUID *)PathDescriptor + 2,
                                          *((_DWORD *)PathDescriptor + 6));
                if ( SessionViewFromSource )
                {
                  *((_DWORD *)PathDescriptor + 36) = *((_DWORD *)SessionViewFromSource + 6);
                  *((_DWORD *)PathDescriptor + 37) = *((_DWORD *)SessionViewFromSource + 7);
                }
              }
              *(_QWORD *)PathDescriptor |= 0x800uLL;
              for ( j = 0; ; ++j )
              {
                v18 = *((_QWORD *)*this + 8);
                v19 = v18 ? *(_WORD *)(v18 + 20) : 0;
                if ( j >= v19 )
                {
                  break;
                }
                v20 = CCD_TOPOLOGY::GetPathDescriptor(*this, j);
                v21 = *(_QWORD *)v20;
                if ( *(__int64 *)v20 < 0
                  && (v21 & 0x4000000000000LL) == 0
                  && *((_QWORD *)PathDescriptor + 35) == *((_QWORD *)v20 + 35) )
                {
                  *((_DWORD *)v20 + 46) = i | 0xFE590000;
                  *(_QWORD *)v20 = v21 | 0x4000000000800LL;
                  *((_QWORD *)v20 + 18) = *((_QWORD *)PathDescriptor + 18);
                }
              }
            }
          }
          else if ( v2 )
          {
            for ( k = i; ; ++k )
            {
              v28 = *((_QWORD *)*this + 8);
              v29 = v28 ? *(_WORD *)(v28 + 20) : 0;
              if ( k >= v29 )
              {
                break;
              }
              v30 = (const struct _LUID *)CCD_TOPOLOGY::GetPathDescriptor(*this, k);
              if ( CCD_TOPOLOGY::IsMatchingSource(PathDescriptor, v30 + 2, v30[3].LowPart) )
              {
                *(_QWORD *)v31 |= 0x4000000000000uLL;
                *(_DWORD *)(v31 + 184) = i | 0xFE580000;
              }
            }
          }
          else
          {
            WdLogSingleEntry4(
              2LL,
              *((int *)PathDescriptor + 5),
              *((unsigned int *)PathDescriptor + 4),
              *((unsigned int *)PathDescriptor + 6),
              *((unsigned int *)PathDescriptor + 7));
            WdLogGlobalForLineNumber = 584;
          }
        }
      }
    }
    v32 = *this;
    v33 = *((_QWORD *)*this + 8);
    CurrentProcess = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry3(2LL, CurrentProcess, (__int64)v32, v33);
    WdLogGlobalForLineNumber = 516;
  }
  else
  {
    v24 = *this;
    v25 = *((_QWORD *)*this + 8);
    v26 = PsGetCurrentProcess(v7, v6);
    WdLogSingleEntry3(2LL, v26, (__int64)v24, v25);
    WdLogGlobalForLineNumber = 505;
  }
  return 3221225473LL;
}
