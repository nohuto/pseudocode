/*
 * XREFs of _BmlGetPathModeListForPath
 * Callers:
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetBitsPerPixel@DMMVIDPNSOURCEMODE@@QEBAIXZ
 *     ?GetNextMode@DMMVIDPNSOURCEMODESET@@QEAAPEAVDMMVIDPNSOURCEMODE@@QEBV2@@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlAreRawModesEnabled
 *     BmlDoesSourceModeObeyConstraint
 *     BmlGetModeCategoryForRegion
 *     BmlIsSecondaryHardwareClonePath
 *     BmlUnPinSourceMode
 */

__int64 __fastcall BmlGetPathModeListForPath(unsigned __int8 *a1, __int64 a2, __int64 a3, CCD_MODE_RESULT_SET *a4)
{
  struct DMMVIDPNSOURCEMODE *NextMode; // r15
  __int64 v5; // rsi
  __int64 v8; // rax
  __int64 v9; // r13
  VIDPN_MGR *v10; // rax
  __int64 v11; // r12
  __int64 v12; // rdx
  struct DMMVIDPNTARGETMODESET *v13; // rax
  struct DMMVIDPNTARGETMODESET *v14; // rbx
  int PathModeListForPathTargetModes; // esi
  int v16; // edi
  _QWORD *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  unsigned __int16 v29; // di
  __int64 v30; // rsi
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rax
  VIDPN_MGR *v36; // [rsp+30h] [rbp-68h]
  struct DMMVIDPNPRESENTPATH *Path; // [rsp+38h] [rbp-60h]
  struct DMMVIDPNTARGETMODESET *v38; // [rsp+40h] [rbp-58h] BYREF
  struct DMMVIDPNSOURCEMODE *v39; // [rsp+A8h] [rbp+10h]
  unsigned __int16 v40; // [rsp+B0h] [rbp+18h]

  v40 = a3;
  NextMode = 0LL;
  v5 = (unsigned __int16)a3;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6768;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6769;
  }
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v9 = v5;
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a2;
  v10 = *(VIDPN_MGR **)(a2 + 48);
  WdLogGlobalForLineNumber = 6773;
  v36 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6778;
  }
  v11 = 120 * v5;
  v12 = *(_QWORD *)&a1[120 * v5 + 16];
  *(_WORD *)&a1[v11 + 64] = 0;
  *(_WORD *)&a1[v11 + 68] = 0;
  Path = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(a2 + 96), *(_DWORD *)(v12 + 24), *(_DWORD *)(v12 + 28));
  v13 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)Path + 11));
  v38 = v13;
  v14 = v13;
  if ( !v13 )
  {
    PathModeListForPathTargetModes = -1071774968;
    goto LABEL_9;
  }
  v18 = (_QWORD *)((char *)v13 + 48);
  if ( (_QWORD *)*v18 != v18 )
  {
    if ( BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
    {
      WdLogNewEntry5_WdTrace(v20, v19, v21);
      WdLogGlobalForLineNumber = 6803;
      if ( !*((_QWORD *)v14 + 18) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 6806;
      }
    }
    *(_QWORD *)&a1[v11 + 92] = 0LL;
    PathModeListForPathTargetModes = 0;
    *(_QWORD *)&a1[v11 + 100] = 0LL;
    v39 = (struct DMMVIDPNSOURCEMODE *)*((_QWORD *)v14 + 18);
    v22 = *v18 - 8LL;
    if ( (_QWORD *)*v18 != v18 )
    {
      NextMode = (struct DMMVIDPNSOURCEMODE *)(*v18 - 8LL);
    }
    while ( 1 )
    {
      if ( !NextMode )
      {
        goto LABEL_9;
      }
      v23 = (_QWORD *)WdLogNewEntry5_WdTrace(v22, v19, v21);
      v23[3] = *((unsigned int *)NextMode + 6);
      v23[4] = *((unsigned int *)NextMode + 19);
      v23[5] = *((unsigned int *)NextMode + 20);
      v23[6] = (unsigned int)DMMVIDPNSOURCEMODE::GetBitsPerPixel(NextMode, v24, v25);
      v28 = *((int *)NextMode + 24);
      v23[7] = v28;
      ++*(_DWORD *)&a1[v11 + 92];
      WdLogGlobalForLineNumber = 6826;
      if ( v39 && v39 != NextMode
        || !BmlAreRawModesEnabled((__int64)a1, v9)
        && (unsigned int)BmlGetModeCategoryForRegion(
                           (struct _D3DKMDT_2DREGION *)((char *)NextMode + 76),
                           (unsigned int *)&a1[v11 + 36],
                           0) == 1
        || (v29 = v40, !BmlDoesSourceModeObeyConstraint((__int64)a1, v40, (int *)NextMode)) )
      {
        WdLogNewEntry5_WdTrace(v28, v26, v27);
        WdLogGlobalForLineNumber = 6840;
        goto LABEL_32;
      }
      ++*(_DWORD *)&a1[v11 + 96];
      if ( !v39 )
      {
        v30 = *((unsigned int *)NextMode + 6);
        v31 = (int)VIDPN_MGR::PinVidPnSourceMode(v36, v14, *((_DWORD *)NextMode + 6), 1);
        v35 = WdLogNewEntry5_WdTrace(v33, v32, v34);
        *(_QWORD *)(v35 + 24) = v30;
        *(_QWORD *)(v35 + 32) = v31;
        WdLogGlobalForLineNumber = 6852;
        if ( (int)v31 < 0 )
        {
          PathModeListForPathTargetModes = 0;
          goto LABEL_32;
        }
        v29 = v40;
      }
      PathModeListForPathTargetModes = BmlGetPathModeListForPathTargetModes((__int64)a1, a2, v29, (__int64)Path, a4);
      if ( !v39 )
      {
        v16 = BmlUnPinSourceMode(a1, a2, v29);
        if ( v16 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)a1, a2, v9);
          WdLogGlobalForLineNumber = 6875;
          goto LABEL_10;
        }
      }
      if ( PathModeListForPathTargetModes < 0 )
      {
        WdLogSingleEntry3(2LL, (__int64)a1, a2, v9);
        WdLogGlobalForLineNumber = 6883;
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v14 + 88));
        return (unsigned int)PathModeListForPathTargetModes;
      }
LABEL_32:
      NextMode = DMMVIDPNSOURCEMODESET::GetNextMode(v14, NextMode);
    }
  }
  PathModeListForPathTargetModes = 0;
LABEL_9:
  v16 = PathModeListForPathTargetModes;
LABEL_10:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v38, 0LL);
  return (unsigned int)v16;
}
