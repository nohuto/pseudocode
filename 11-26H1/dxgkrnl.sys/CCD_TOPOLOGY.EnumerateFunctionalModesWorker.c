/*
 * XREFs of ?EnumerateFunctionalModesWorker@CCD_TOPOLOGY@@AEAAJIKAEAVCCD_MODE_RESULT_SET@@@Z
 * Callers:
 *     DxgkEnumerateModesForPathsModality
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?LogFunctionalizePacket@CCD_TOPOLOGY@@QEAAJH@Z
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RestoreAnyFlagsModifiedBeforeCallingBML@CCD_TOPOLOGY@@QEAAHPEBU_LUID@@@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?SetGivenPathDataFromActivePath@CCD_TOPOLOGY@@QEAAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@PEBV1@@Z
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 *     ?ValidateIncomingPathModalityFlags@CCD_TOPOLOGY@@QEAAXXZ
 *     _CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940
 */

__int64 __fastcall CCD_TOPOLOGY::EnumerateFunctionalModesWorker(
        CCD_TOPOLOGY *this,
        int a2,
        unsigned int a3,
        struct CCD_MODE_RESULT_SET *a4)
{
  __int64 v5; // rdi
  unsigned int v6; // edx
  unsigned int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v15; // esi
  unsigned int i; // edx
  unsigned __int16 v17; // ax
  __int64 v18; // rax
  unsigned __int16 v19; // di
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int Active; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned int j; // edi
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  DXGGLOBAL *Global; // rax
  __int64 v31; // r14
  struct DXGADAPTER *v32; // rax
  __int64 v33; // r15
  unsigned __int8 v34; // r12
  DXGADAPTER *v35; // rdx
  CCD_TOPOLOGY *v36; // rcx
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v37; // rdx
  _QWORD *v38; // rax
  __int64 v39; // r12
  int v40; // r14d
  __int64 v41; // r13
  __int64 v42; // r15
  int PathModeListForAdapter; // eax
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  unsigned int k; // edx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v51; // [rsp+40h] [rbp-51h]
  _BYTE v52[160]; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int64 v53; // [rsp+F8h] [rbp+67h] BYREF
  int v54; // [rsp+100h] [rbp+6Fh]
  CCD_MODE_RESULT_SET *v55; // [rsp+110h] [rbp+7Fh]

  v55 = a4;
  v54 = a2;
  CCD_TOPOLOGY::SwapPathsDescriptors((void **)this, a3, *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) - 1);
  v5 = *((_QWORD *)this + 8);
  v6 = 0;
  v7 = *(unsigned __int16 *)(v5 + 20);
  v50 = v5 + 56;
  v51 = v7;
  if ( (_WORD)v7 )
  {
    do
    {
      v8 = v6++;
      v9 = 296 * v8;
      *(_DWORD *)(v5 + v9 + 312) |= 1u;
      *(_DWORD *)(v5 + v9 + 316) = 0;
    }
    while ( v6 < v7 );
  }
  v10 = *((_QWORD *)this + 8);
  if ( v10 && *(_WORD *)(v10 + 20) )
  {
    CCD_TOPOLOGY::ValidateIncomingPathModalityFlags(this);
    v11 = CCD_TOPOLOGY::ConvertLegacyQDCDWMClonePath(this);
    v12 = *((_QWORD *)this + 8);
    LODWORD(v13) = v11;
    if ( v11 >= 0 )
    {
      v15 = 0;
      for ( i = 0; ; ++i )
      {
        v17 = v12 ? *(_WORD *)(v12 + 20) : 0;
        if ( i >= (unsigned int)v17 - 1 )
        {
          break;
        }
        v18 = 296LL * i;
        if ( *(_BYTE *)(v12 + v18 + 185) )
        {
          if ( (*(_DWORD *)(v12 + v18 + 56) & 0x20101) == 0x20000LL )
          {
            v15 = 1;
          }
        }
      }
      if ( v15 )
      {
        v19 = 8;
        CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v52, 8LL, 0LL);
        LOWORD(v53) = 8;
        while ( 1 )
        {
          if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v52, v19, v20) < v19 )
          {
            v38 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v21, v23);
            v38[3] = v19;
            v38[4] = this;
            v26 = *((_QWORD *)this + 8);
            v38[5] = v26;
            WdLogGlobalForLineNumber = 2012;
            goto LABEL_37;
          }
          Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v52, 1, 0, 1, (unsigned __int16 *)&v53);
          if ( Active != -1073741789 )
          {
            break;
          }
          v19 = v53;
        }
        if ( Active >= 0 )
        {
          for ( j = 0; ; ++j )
          {
            v28 = *((_QWORD *)this + 8);
            v29 = v28 ? *(_WORD *)(v28 + 20) : 0;
            if ( j >= (unsigned int)v29 - 1 )
            {
              break;
            }
            Global = DXGGLOBAL::GetGlobal();
            v31 = 296LL * j;
            v32 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *(struct _LUID *)(*((_QWORD *)this + 8) + v31 + 72), &v53);
            if ( !v32 )
            {
              goto LABEL_38;
            }
            v33 = *((_QWORD *)v32 + 405);
            v34 = ADAPTER_DISPLAY::ForceIHVScaling(*((ADAPTER_DISPLAY **)v32 + 404));
            DXGADAPTER::ReleaseReference(v35);
            v36 = (CCD_TOPOLOGY *)*((_QWORD *)this + 8);
            if ( *((_BYTE *)v36 + v31 + 185) )
            {
              if ( v33 )
              {
                if ( !v34 )
                {
                  v37 = (CCD_TOPOLOGY *)((char *)v36 + v31 + 56);
                  if ( (*(_DWORD *)v37 & 0x20101) == 0x20000LL )
                  {
                    CCD_TOPOLOGY::SetGivenPathDataFromActivePath(v36, v37, (const struct CCD_TOPOLOGY *)v52);
                  }
                }
              }
            }
          }
          goto LABEL_39;
        }
LABEL_37:
        WdLogNewEntry5_WdTrace(v26, v25, v20);
        WdLogGlobalForLineNumber = 2024;
LABEL_38:
        v15 = 0;
LABEL_39:
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v52);
      }
      CCD_TOPOLOGY::LogFunctionalizePacket(this, 1);
      v39 = *((_QWORD *)this + 8);
      v40 = 0;
      v41 = 296LL * *(unsigned __int16 *)(v39 + 20);
      v42 = v39 + v41;
      while ( 1 )
      {
        PathModeListForAdapter = BmlGetPathModeListForAdapter(
                                   *((_QWORD *)this + 8),
                                   *(struct _LUID *)(v42 - 224),
                                   *((_BYTE *)this + 76) & 1,
                                   *((_DWORD *)this + 20),
                                   v54,
                                   v55);
        v13 = PathModeListForAdapter;
        if ( PathModeListForAdapter != -1071774970 )
        {
          break;
        }
        if ( !v15
          || !(unsigned int)CCD_TOPOLOGY::RestoreAnyFlagsModifiedBeforeCallingBML(
                              this,
                              (const struct _LUID *)(v42 - 224))
          || v40 )
        {
          goto LABEL_47;
        }
        v40 = 1;
        WdLogNewEntry5_WdTrace(v45, v44, v46);
        WdLogGlobalForLineNumber = 2096;
      }
      if ( PathModeListForAdapter < 0 )
      {
LABEL_47:
        WdLogSingleEntry5(
          2LL,
          v13,
          *((_QWORD *)this + 8),
          *(unsigned __int16 *)(*((_QWORD *)this + 8) + 20LL) - 1LL,
          *(int *)(v39 + v41 - 220),
          *(unsigned int *)(v42 - 224));
        WdLogGlobalForLineNumber = 2119;
        goto LABEL_7;
      }
      CCD_TOPOLOGY::LogFunctionalizePacket(this, 0);
    }
    else
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), v11);
      WdLogGlobalForLineNumber = 1964;
    }
LABEL_7:
    CCD_TOPOLOGY::EnumerateFunctionalModesWorker_::_2_::_AUTO_USING_PM_PathChangeReason1940::__AUTO_USING_PM_PathChangeReason1940(&v50);
    return (unsigned int)v13;
  }
  else
  {
    WdLogSingleEntry2(3LL, (__int64)this, v10);
    WdLogGlobalForLineNumber = 1946;
    for ( k = 0; k < v7; *(_DWORD *)(v5 + v49 + 312) &= ~1u )
    {
      v48 = k++;
      v49 = 296 * v48;
      *(_DWORD *)(v5 + v49 + 316) = 0;
    }
    return 3221225473LL;
  }
}
