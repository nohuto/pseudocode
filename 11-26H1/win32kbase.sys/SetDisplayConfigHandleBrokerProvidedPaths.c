/*
 * XREFs of ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callers:
 *     DrvFunctionalizeDisplayConfig
 *     DrvSetDisplayConfig
 * Callees:
 *     ?AllocPathsModality@@YAPEAUD3DKMT_GETPATHSMODALITY@@G@Z
 *     ?ConvertDisplayConfigPathIntoExistingPathModalityAtIdx@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@II_N11PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     _guard_dispatch_icall
 *     _SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486
 *     _SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486
 *     GetPathsModality
 */

__int64 __fastcall SetDisplayConfigHandleBrokerProvidedPaths(
        __int64 a1,
        char a2,
        unsigned int a3,
        const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a4,
        struct D3DKMT_GETPATHSMODALITY **a5,
        bool *a6,
        enum _DXGK_DIAG_SDC_STAGE *a7)
{
  const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v7; // r13
  __int64 v10; // rsi
  int PathsModality; // ebx
  struct D3DKMT_GETPATHSMODALITY *v12; // rax
  __int64 v13; // rbx
  char *v14; // rdx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  char *v17; // rdi
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // r11d
  unsigned int v21; // esi
  __int64 v22; // rdi
  __int64 DxgkWin32kInterface; // rax
  int v24; // edi
  unsigned int v25; // r9d
  unsigned int i; // r8d
  __int64 v27; // rcx
  int v28; // r10d
  unsigned int j; // edx
  unsigned int v30; // ecx
  unsigned int v31; // r10d
  __int64 v33; // r9
  int v34; // eax
  struct D3DKMT_GETPATHSMODALITY *v35; // rax
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r11
  unsigned int k; // edx
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rsi
  _OWORD *v43; // rcx
  __int128 v44; // xmm1
  __int64 v45; // rcx
  __int64 v46; // r9
  PVOID Buffer; // [rsp+40h] [rbp-20h] BYREF
  __int64 v48[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v50; // [rsp+A8h] [rbp+48h]

  v7 = a4;
  Buffer = 0LL;
  v10 = a1;
  if ( a2 )
  {
    v35 = AllocPathsModality(a3);
    v13 = (__int64)v35;
    if ( !v35 )
    {
      *(_DWORD *)a7 = 45;
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 14477;
      v24 = -1073741801;
LABEL_44:
      FreePathsModality((char *)Buffer);
      FreePathsModality((char *)v13);
      return (unsigned int)v24;
    }
    *((_WORD *)v35 + 10) = 0;
LABEL_10:
    SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486(
      (__int64)v48,
      v13);
    v21 = 0;
    v50 = *(unsigned __int16 *)(v13 + 20);
    while ( 1 )
    {
      if ( v21 >= a3 )
      {
        v25 = v50;
        for ( i = v50; ; i += v20 )
        {
          if ( i >= *(unsigned __int16 *)(v13 + 20) )
          {
            *a5 = (struct D3DKMT_GETPATHSMODALITY *)v13;
            SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486(v48);
            FreePathsModality((char *)Buffer);
            FreePathsModality(0LL);
            return 0LL;
          }
          v27 = 296LL * i;
          v28 = *(_DWORD *)(v27 + v13 + 80);
          if ( v28 != -2 )
          {
            break;
          }
          *(_DWORD *)(v27 + v13 + 80) = 0;
LABEL_22:
          for ( j = 0; j < *(unsigned __int16 *)(v13 + 20); j += v20 )
          {
            if ( j != i )
            {
              v33 = 296LL * j;
              if ( *(_DWORD *)(v33 + v13 + 72) == *(_DWORD *)(v27 + v13 + 72)
                && *(_DWORD *)(v33 + v13 + 76) == *(_DWORD *)(v27 + v13 + 76) )
              {
                v34 = *(_DWORD *)(v27 + v13 + 80);
                if ( *(_DWORD *)(v33 + v13 + 80) == v34 )
                {
                  *(_DWORD *)(v27 + v13 + 80) = v34 + 1;
                  goto LABEL_22;
                }
              }
            }
          }
          v25 = v50;
LABEL_25:
          if ( (*(_QWORD *)(296LL * i + v13 + 56) & 0x4000000000000LL) == 0 )
          {
            v30 = i + 1;
            v31 = i | 0xFE500000;
            if ( i + 1 < *(unsigned __int16 *)(v13 + 20) )
            {
              v36 = 296LL * i;
              do
              {
                v37 = 296LL * v30;
                v38 = *(_QWORD *)(v37 + v13 + 56);
                if ( (v38 & 0x4000000000000LL) == 0 && *(_DWORD *)(v37 + v13 + 240) == *(_DWORD *)(v36 + v13 + 240) )
                {
                  *(_DWORD *)(v37 + v13 + 240) = v31;
                  *(_QWORD *)(v37 + v13 + 56) = v38 | 0x4000000000000LL;
                  if ( !*(_BYTE *)(v36 + v13 + 185) || *(_BYTE *)(v36 + v13 + 344) )
                  {
                    *(_DWORD *)(v37 + v13 + 80) = *(_DWORD *)(v36 + v13 + 80);
                  }
                }
                v20 = 1;
                ++v30;
              }
              while ( v30 < *(unsigned __int16 *)(v13 + 20) );
              v25 = v50;
            }
            *(_DWORD *)(296LL * i + v13 + 240) = v31;
            *(_QWORD *)(296LL * i + v13 + 56) |= 0x4000000000000uLL;
          }
        }
        for ( k = 0; ; k += v20 )
        {
          if ( k >= v25 )
          {
            *(_QWORD *)(v27 + v13 + 64) |= 0x200000000000uLL;
            goto LABEL_25;
          }
          v46 = 296LL * k;
          if ( *(_DWORD *)(v46 + v13 + 72) == *(_DWORD *)(v27 + v13 + 72)
            && *(_DWORD *)(v46 + v13 + 76) == *(_DWORD *)(v27 + v13 + 76)
            && *(_DWORD *)(v46 + v13 + 80) == v28 )
          {
            break;
          }
          v25 = v50;
        }
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 14541;
        *(_DWORD *)a7 = 48;
        goto LABEL_43;
      }
      v22 = 216LL * v21;
      if ( !a2 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v19);
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(DxgkWin32kInterface + 736))(
                a1,
                *(_QWORD *)((char *)v7 + v22 + 16),
                *(unsigned int *)((char *)v7 + v22 + 28)) )
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 14496;
          *(_DWORD *)a7 = 43;
LABEL_43:
          SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486(v48);
          v24 = -1073741790;
          goto LABEL_44;
        }
      }
      v24 = ConvertDisplayConfigPathIntoExistingPathModalityAtIdx(
              (const struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)v7 + v22),
              *(unsigned __int16 *)(v13 + 20),
              v21,
              0,
              1,
              1,
              (struct D3DKMT_GETPATHSMODALITY *)v13,
              a6);
      if ( v24 < 0 )
      {
        break;
      }
      if ( !_bittest64((const signed __int64 *)(296LL * *(unsigned __int16 *)(v13 + 20) + v13 + 56), 0x32u) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 14520;
      }
      v20 = 1;
      v19 = 296LL * *(unsigned __int16 *)(v13 + 20);
      *(_QWORD *)(v19 + v13 + 56) &= ~0x4000000000000uLL;
      ++*(_WORD *)(v13 + 20);
      ++v21;
    }
    *(_DWORD *)a7 = 46;
    SetDisplayConfigHandleBrokerProvidedPaths_::_2_::_AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486::__AUTO_USING_PM_VirtualTopologyButNotVirtualModePath14486(v48);
    goto LABEL_44;
  }
  PathsModality = GetPathsModality(a1, (char **)&Buffer, 0x1000040u, 0);
  if ( PathsModality < 0 )
  {
    *(_DWORD *)a7 = 44;
    FreePathsModality((char *)Buffer);
    FreePathsModality(0LL);
    return (unsigned int)PathsModality;
  }
  else
  {
    v12 = AllocPathsModality(*((_WORD *)Buffer + 10) + (unsigned __int16)a3);
    v13 = (__int64)v12;
    if ( v12 )
    {
      *((_WORD *)v12 + 10) = 0;
      v14 = (char *)Buffer;
      v15 = 0;
      if ( *((_WORD *)Buffer + 10) )
      {
        do
        {
          v16 = 296LL * v15;
          v17 = &v14[v16 + 56];
          if ( _bittest64((const signed __int64 *)v17, 0x38u) )
          {
            v18 = DxDdGetDxgkWin32kInterface(v16);
            if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, _QWORD))(v18 + 736))(
                   v10,
                   *((_QWORD *)v17 + 2),
                   *((unsigned int *)v17 + 7)) )
            {
              v14 = (char *)Buffer;
            }
            else
            {
              v40 = *(unsigned __int16 *)(v13 + 20);
              v41 = 2LL;
              v42 = v13 + 296 * v40;
              *(_WORD *)(v13 + 20) = v40 + 1;
              v43 = (_OWORD *)(v42 + 56);
              do
              {
                *v43 = *(_OWORD *)v17;
                v43[1] = *((_OWORD *)v17 + 1);
                v43[2] = *((_OWORD *)v17 + 2);
                v43[3] = *((_OWORD *)v17 + 3);
                v43[4] = *((_OWORD *)v17 + 4);
                v43[5] = *((_OWORD *)v17 + 5);
                v43[6] = *((_OWORD *)v17 + 6);
                v43 += 8;
                v44 = *((_OWORD *)v17 + 7);
                v17 += 128;
                *(v43 - 1) = v44;
                --v41;
              }
              while ( v41 );
              *v43 = *(_OWORD *)v17;
              v43[1] = *((_OWORD *)v17 + 1);
              *((_QWORD *)v43 + 4) = *((_QWORD *)v17 + 4);
              if ( !_bittest64((const signed __int64 *)(v42 + 56), 0x32u)
                || (*(_DWORD *)(v42 + 240) & 0xFFFF0000) == 0xFE500000 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 14458;
              }
              v45 = *(_QWORD *)(v42 + 56);
              *(_QWORD *)(v42 + 304) = 0LL;
              *(_QWORD *)(v42 + 64) = v45 & 0x18001820B8FLL;
              *(_QWORD *)(v42 + 56) = v45 | 0x80000000000000LL;
              v14 = (char *)Buffer;
              v10 = a1;
            }
          }
          ++v15;
        }
        while ( v15 < *((unsigned __int16 *)v14 + 10) );
        v7 = a4;
      }
      goto LABEL_10;
    }
    *(_DWORD *)a7 = 45;
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 14426;
    FreePathsModality((char *)Buffer);
    FreePathsModality(0LL);
    return 3221225495LL;
  }
}
