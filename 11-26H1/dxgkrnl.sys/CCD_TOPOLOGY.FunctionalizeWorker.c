/*
 * XREFs of ?FunctionalizeWorker@CCD_TOPOLOGY@@AEAAJI_N@Z
 * Callers:
 *     ?Functionalize@CCD_TOPOLOGY@@QEAAJI_N@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?ClearGivenDescriptionFlagOnAllPaths@CCD_TOPOLOGY@@QEAAX_K@Z
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     ?EnsureContentRegionAndDWMClipBoxAreValid@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsAdaptersFirstPathByModality@CCD_TOPOLOGY@@QEBA_NI@Z
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?ValidateIncomingPathModalityFlags@CCD_TOPOLOGY@@QEAAXXZ
 *     _CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940
 */

__int64 __fastcall CCD_TOPOLOGY::FunctionalizeWorker(CCD_TOPOLOGY *this, int a2, char a3)
{
  __int64 v3; // rdi
  unsigned int v6; // r8d
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r14d
  int v14; // r13d
  unsigned int j; // edx
  unsigned __int16 v16; // ax
  __int64 v17; // r8
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned int m; // r14d
  int v21; // eax
  int v22; // eax
  unsigned int ii; // edx
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned int jj; // edx
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int n; // edx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r12
  int PathModalityForAdapter; // eax
  __int64 v35; // r15
  unsigned int v36; // edx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  unsigned int i; // edx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int16 v44; // r14
  __int64 v45; // r8
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  int Active; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int k; // r14d
  __int64 v53; // rcx
  __int64 v54; // r15
  __int64 v55; // rdx
  CCD_TOPOLOGY *v56; // rcx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v57; // rdx
  _QWORD *v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v63; // [rsp+38h] [rbp-51h]
  _BYTE v64[160]; // [rsp+40h] [rbp-49h] BYREF
  int v65; // [rsp+F0h] [rbp+67h] BYREF
  int v66; // [rsp+F8h] [rbp+6Fh]

  v66 = a2;
  v3 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = *(unsigned __int16 *)(v3 + 20);
  v62 = v3 + 56;
  v63 = v7;
  if ( (_WORD)v7 )
  {
    do
    {
      v8 = v6++;
      v9 = 296 * v8;
      *(_DWORD *)(v3 + v9 + 312) |= 1u;
      *(_DWORD *)(v3 + v9 + 316) = 0;
    }
    while ( v6 < v7 );
  }
  v10 = *((_QWORD *)this + 8);
  if ( !v10 || !*(_WORD *)(v10 + 20) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, v10);
    WdLogGlobalForLineNumber = 1648;
    for ( i = 0; i < v7; *(_DWORD *)(v3 + v43 + 312) &= ~1u )
    {
      v42 = i++;
      v43 = 296 * v42;
      *(_DWORD *)(v3 + v43 + 316) = 0;
    }
    return 3221225473LL;
  }
  CCD_TOPOLOGY::ValidateIncomingPathModalityFlags(this);
  v11 = CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(this);
  v12 = *((_QWORD *)this + 8);
  v13 = v11;
  if ( v11 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v11);
    WdLogGlobalForLineNumber = 1666;
    CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940(&v62);
    return v13;
  }
  v14 = 0;
  for ( j = 0; ; ++j )
  {
    v16 = v12 ? *(_WORD *)(v12 + 20) : 0;
    if ( j >= v16 )
    {
      break;
    }
    v39 = 296LL * j;
    if ( *(_BYTE *)(v12 + v39 + 185) )
    {
      v40 = *(_QWORD *)(v12 + v39 + 56);
      if ( (v40 & 0x101) == 0 && (v40 & 0x20000) != 0 )
      {
        v14 = 1;
      }
    }
  }
  if ( !v14 )
  {
    goto LABEL_11;
  }
  v44 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v64, 8LL, 0LL);
  LOWORD(v65) = 8;
  while ( 1 )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v64, v44, v45) < v44 )
    {
      v58 = (_QWORD *)WdLogNewEntry5_WdTrace(v47, v46, v48);
      v58[3] = v44;
      v58[4] = this;
      v51 = *((_QWORD *)this + 8);
      v58[5] = v51;
      WdLogGlobalForLineNumber = 1714;
      goto LABEL_62;
    }
    Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v64, 1, a3, 1, (unsigned __int16 *)&v65);
    if ( Active != -1073741789 )
    {
      break;
    }
    v44 = v65;
  }
  if ( Active < 0 )
  {
LABEL_62:
    WdLogNewEntry5_WdTrace(v51, v50, v45);
    WdLogGlobalForLineNumber = 1726;
    v14 = 0;
    goto LABEL_63;
  }
  for ( k = 0; ; ++k )
  {
    v53 = *((_QWORD *)this + 8);
    if ( k >= *(unsigned __int16 *)(v53 + 20) )
    {
      break;
    }
    v54 = 296LL * k;
    v62 = 0LL;
    if ( !DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)&v62, (const struct _LUID *)(v54 + v53 + 72)) )
    {
      v14 = 0;
      DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v62, 0LL);
      break;
    }
    if ( *(_BYTE *)(v54 + *((_QWORD *)this + 8) + 185) )
    {
      if ( *(_QWORD *)(v62 + 3240) )
      {
        if ( !ADAPTER_DISPLAY::ForceIHVScaling(*(ADAPTER_DISPLAY **)(v62 + 3232)) )
        {
          v57 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v54 + v55 + 56);
          if ( (*(_DWORD *)v57 & 0x20101) == 0x20000LL )
          {
            CCD_TOPOLOGY::SetGivenPathDataFromActivePath(v56, v57, (const struct CCD_TOPOLOGY *)v64);
          }
        }
      }
    }
    DXGADAPTER_REFERENCE::Assign((DXGADAPTER **)&v62, 0LL);
  }
LABEL_63:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v64);
LABEL_11:
  CCD_TOPOLOGY::LogFunctionalizePacket(this, 1);
  *(_DWORD *)(*((_QWORD *)this + 8) + 36LL) = 0;
  v17 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v17 + 20) )
  {
    v18 = 0;
    do
    {
      v19 = v18++;
      *(_DWORD *)(v17 + 296 * v19 + 276) = 0;
      v17 = *((_QWORD *)this + 8);
    }
    while ( v18 < *(unsigned __int16 *)(v17 + 20) );
  }
  for ( m = 0; m < *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL); ++m )
  {
    if ( CCD_TOPOLOGY::IsAdaptersFirstPathByModality(this, m) )
    {
      v65 = 0;
      v62 = m;
      v33 = 296LL * m;
      while ( 1 )
      {
        PathModalityForAdapter = BmlGetPathModalityForAdapter(
                                   *((_QWORD *)this + 8),
                                   (const struct _LUID *)(v33 + *((_QWORD *)this + 8) + 72LL),
                                   *((_BYTE *)this + 76) & 1,
                                   *((_DWORD *)this + 20),
                                   v66);
        v35 = PathModalityForAdapter;
        if ( PathModalityForAdapter != -1071774970 )
        {
          break;
        }
        if ( !v14
          || !(unsigned int)CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(
                              this,
                              (const struct _LUID *)(v33 + *((_QWORD *)this + 8) + 72LL))
          || v65 )
        {
          goto LABEL_32;
        }
        v65 = 1;
        WdLogNewEntry5_WdTrace(v60, v59, v61);
        WdLogGlobalForLineNumber = 1824;
      }
      if ( PathModalityForAdapter >= 0 )
      {
        continue;
      }
LABEL_32:
      WdLogSingleEntry5(
        2LL,
        v35,
        *((_QWORD *)this + 8),
        v62,
        *(int *)(v33 + *((_QWORD *)this + 8) + 76),
        *(unsigned int *)(v33 + *((_QWORD *)this + 8) + 72));
      v36 = 0;
      for ( WdLogGlobalForLineNumber = 1847; v36 < v7; *(_DWORD *)(v3 + v38 + 312) &= ~1u )
      {
        v37 = v36++;
        v38 = 296 * v37;
        *(_DWORD *)(v3 + v38 + 316) = 0;
      }
      return (unsigned int)v35;
    }
  }
  CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x10000000000000LL);
  v21 = CCD_TOPOLOGY::EnsureContentRegionAndDWMClipBoxAreValid(this);
  v13 = v21;
  if ( v21 < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v21);
    WdLogGlobalForLineNumber = 1876;
    for ( n = 0; n < v7; *(_DWORD *)(v3 + v32 + 312) &= ~1u )
    {
      v31 = n++;
      v32 = 296 * v31;
      *(_DWORD *)(v3 + v32 + 316) = 0;
    }
  }
  else
  {
    CCD_TOPOLOGY::ClearGivenDescriptionFlagOnAllPaths(this, 0x20000000000000LL);
    v22 = CCD_TOPOLOGY::AdjustDesktopLayout(this, 0LL);
    v13 = v22;
    if ( v22 >= 0 )
    {
      CCD_TOPOLOGY::FillScalingIntent(this);
      CCD_TOPOLOGY::LogFunctionalizePacket(this, 0);
      for ( ii = 0; ii < v7; *(_DWORD *)(v3 + v25 + 312) &= ~1u )
      {
        v24 = ii++;
        v25 = 296 * v24;
        *(_DWORD *)(v3 + v25 + 316) = 0;
      }
      return 0LL;
    }
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v22);
    WdLogGlobalForLineNumber = 1894;
    for ( jj = 0; jj < v7; *(_DWORD *)(v3 + v29 + 312) &= ~1u )
    {
      v28 = jj++;
      v29 = 296 * v28;
      *(_DWORD *)(v3 + v29 + 316) = 0;
    }
  }
  return v13;
}
