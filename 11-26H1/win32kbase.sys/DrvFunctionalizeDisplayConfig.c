/*
 * XREFs of DrvFunctionalizeDisplayConfig
 * Callers:
 *     NtUserFunctionalizeDisplayConfig
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0AUTO_TGO@@IEAA@XZ
 *     ?AllocatePathModalityForDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?ConvertDisplayConfigToPathModality@@YAJIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAUD3DKMT_GETPATHSMODALITY@@PEA_N@Z
 *     ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?FunctionalizeDisplayConfigRemoveUnownedPaths@@YAXPEAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GetCcdRawmodeFlag@@YAIXZ
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _guard_dispatch_icall
 *     DrvSetDisplayConfigValidateParams
 *     PopThreadGuardedObject
 */

__int64 __fastcall DrvFunctionalizeDisplayConfig(
        unsigned int *a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rsi
  __int64 v9; // rbx
  unsigned int v10; // edi
  __int64 v11; // rcx
  int PathModalityForDisplayConfig; // r15d
  __int64 DxgkWin32kInterface; // rax
  int v14; // r15d
  __int64 v15; // rcx
  int v16; // r13d
  unsigned int CcdRawmodeFlag; // eax
  __int64 v18; // rcx
  unsigned int v19; // r13d
  unsigned int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // r8
  __int64 result; // rax
  __int64 v27; // rax
  unsigned int v28; // r15d
  _QWORD *v29; // r8
  __int64 v30; // rax
  int v31; // [rsp+40h] [rbp-31h] BYREF
  int v32; // [rsp+44h] [rbp-2Dh]
  __int64 v33; // [rsp+48h] [rbp-29h] BYREF
  void **v34; // [rsp+50h] [rbp-21h] BYREF
  int v35; // [rsp+58h] [rbp-19h]
  _QWORD v36[4]; // [rsp+60h] [rbp-11h] BYREF
  PVOID Object[8]; // [rsp+80h] [rbp+Fh] BYREF
  bool v39; // [rsp+E0h] [rbp+6Fh] BYREF

  v5 = a3;
  if ( (a3 & 0xFFFFFFF8) == 0 )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v33);
    AUTO_TGO::AUTO_TGO((AUTO_TGO *)&v34);
    v9 = *a1;
    v34 = (void **)&off_14025DA90;
    v10 = 0;
    *(_OWORD *)Object = 0LL;
    v32 = v5 & 1;
    if ( (v5 & 1) != 0 )
    {
      if ( (unsigned int)v9 < 2 )
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 17041;
        v34 = (void **)&off_14025DA90;
        FreePathsModality((char *)Object[0]);
        if ( Object[1] )
        {
          ObfDereferenceObject(Object[1]);
        }
        v34 = &AUTO_TGO::`vftable';
        if ( v35 )
        {
          PopThreadGuardedObject(v36);
        }
        goto LABEL_31;
      }
      a2 = (struct DISPLAYCONFIG_PATH_INFO_INTERNAL *)((char *)a2 + 216);
      LODWORD(v9) = v9 - 1;
    }
    else
    {
      if ( !(_DWORD)v9 )
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 17053;
        DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO((char **)&v34);
        goto LABEL_18;
      }
      if ( (v5 & 2) != 0 )
      {
        WdLogSingleEntry1(2LL, v5);
        WdLogGlobalForLineNumber = 17059;
LABEL_46:
        DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO((char **)&v34);
LABEL_31:
        v10 = -1073741811;
        goto LABEL_18;
      }
    }
    PathModalityForDisplayConfig = DrvSetDisplayConfigValidateParams(
                                     (unsigned int)v9,
                                     a2,
                                     a4 != 0 ? 98400 : 32864,
                                     0,
                                     1);
    if ( PathModalityForDisplayConfig >= 0 )
    {
      if ( a4 )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11);
        PathModalityForDisplayConfig = (*(__int64 (__fastcall **)(__int64, __int64, PVOID *))(DxgkWin32kInterface + 728))(
                                         a4,
                                         0x20000LL,
                                         &Object[1]);
        if ( PathModalityForDisplayConfig >= 0 )
        {
          v31 = 0;
          v14 = v5 & 4;
          v16 = SetDisplayConfigHandleBrokerProvidedPaths(
                  (__int64)Object[1],
                  v14 != 0,
                  v9,
                  a2,
                  (struct D3DKMT_GETPATHSMODALITY **)Object,
                  &v39,
                  (enum _DXGK_DIAG_SDC_STAGE *)&v31);
          if ( v16 < 0 )
          {
            v34 = (void **)&off_14025DA90;
            FreePathsModality((char *)Object[0]);
            if ( Object[1] )
            {
              ObfDereferenceObject(Object[1]);
            }
            v34 = &AUTO_TGO::`vftable';
            if ( v35 )
            {
              PopThreadGuardedObject(v36);
            }
            v10 = v16;
            goto LABEL_18;
          }
          goto LABEL_9;
        }
        v34 = (void **)&off_14025DA90;
        FreePathsModality((char *)Object[0]);
        if ( Object[1] )
        {
          ObfDereferenceObject(Object[1]);
        }
        v34 = &AUTO_TGO::`vftable';
        if ( v35 )
        {
          PopThreadGuardedObject(v36);
        }
LABEL_39:
        v10 = PathModalityForDisplayConfig;
        goto LABEL_18;
      }
      PathModalityForDisplayConfig = AllocatePathModalityForDisplayConfig(
                                       v9,
                                       a2,
                                       (struct D3DKMT_GETPATHSMODALITY **)Object);
      if ( PathModalityForDisplayConfig >= 0 )
      {
        PathModalityForDisplayConfig = ConvertDisplayConfigToPathModality(
                                         v9,
                                         a2,
                                         (struct D3DKMT_GETPATHSMODALITY *)Object[0],
                                         0LL);
        if ( PathModalityForDisplayConfig >= 0 )
        {
          v14 = v5 & 4;
LABEL_9:
          CcdRawmodeFlag = GetCcdRawmodeFlag(v15);
          v19 = CcdRawmodeFlag | 0x1000000;
          if ( !a4 )
          {
            v19 = CcdRawmodeFlag;
          }
          if ( !v32 )
          {
            v20 = v19 | GetCcdRawmodeFlag(v18) | 0x8000;
            v22 = DxDdGetDxgkWin32kInterface(v21);
            v24 = (*(__int64 (__fastcall **)(_QWORD, PVOID))(v22 + 152))(v20, Object[0]);
            if ( v24 < 0 )
            {
              goto LABEL_13;
            }
            if ( a4 && !v14 )
            {
              FunctionalizeDisplayConfigRemoveUnownedPaths(
                (_OWORD *)Object[1],
                (struct D3DKMT_GETPATHSMODALITY *)Object[0]);
            }
            v27 = DxDdGetDxgkWin32kInterface(v23);
            v24 = (*(__int64 (__fastcall **)(PVOID, unsigned int *, struct DISPLAYCONFIG_PATH_INFO_INTERNAL *, __int64))(v27 + 680))(
                    Object[0],
                    a1,
                    a2,
                    a5);
            if ( v24 < 0 )
            {
LABEL_13:
              v34 = (void **)&off_14025DA90;
              FreePathsModality((char *)Object[0]);
              if ( Object[1] )
              {
                ObfDereferenceObject(Object[1]);
              }
              v34 = &AUTO_TGO::`vftable';
              if ( v35 )
              {
                PopThreadGuardedObject(v36);
              }
              goto LABEL_17;
            }
LABEL_21:
            DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO((char **)&v34);
LABEL_17:
            v10 = v24;
LABEL_18:
            GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v33,
              v25);
            return v10;
          }
          v28 = *((_DWORD *)a2 - 50);
          if ( v28 < (unsigned int)v9 )
          {
            v29 = Object[0];
            if ( a4 )
            {
              if ( *((unsigned __int16 *)Object[0] + 10) < (unsigned int)v9 )
              {
                WdLogSingleEntry0(1LL);
                v29 = Object[0];
                WdLogGlobalForLineNumber = 17134;
              }
              v28 += *((unsigned __int16 *)v29 + 10) - (_DWORD)v9;
            }
            if ( (v5 & 2) != 0 )
            {
              v29[37 * v28 + 7] |= 0x4000000000uLL;
            }
            v30 = DxDdGetDxgkWin32kInterface(v18);
            v24 = (*(__int64 (__fastcall **)(_QWORD, PVOID, _QWORD, __int64, __int64))(v30 + 712))(
                    v19,
                    Object[0],
                    v28,
                    (__int64)a2 - 192,
                    (__int64)a2 - 196);
            goto LABEL_21;
          }
          WdLogSingleEntry1(2LL, *((unsigned int *)a2 - 50));
          WdLogGlobalForLineNumber = 17126;
          goto LABEL_46;
        }
      }
    }
    DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO((char **)&v34);
    goto LABEL_39;
  }
  WdLogSingleEntry1(2LL, a3);
  result = 3221225485LL;
  WdLogGlobalForLineNumber = 17013;
  return result;
}
