/*
 * XREFs of BmlPinNextBestTargetMode
 * Callers:
 *     BmlFunctionalizePath
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlGetNextBestTargetMode
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 */

__int64 __fastcall BmlPinNextBestTargetMode(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int16 v5; // r12
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 v10; // r15
  struct DMMVIDPNTARGETMODESET *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  int NextBestTargetMode; // eax
  unsigned int v22; // esi
  __int64 v23; // rcx
  __int64 v24; // rsi
  D3DDDI_RATIONAL *v25; // rcx
  unsigned __int16 v26; // si
  unsigned __int16 v27; // r8
  int v28; // eax
  unsigned int v29; // r12d
  __int64 result; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // [rsp+50h] [rbp-18h]
  VIDPN_MGR *v37; // [rsp+58h] [rbp-10h]
  unsigned int v38; // [rsp+B0h] [rbp+48h] BYREF
  struct DMMVIDPNTARGETMODESET *v39; // [rsp+B8h] [rbp+50h] BYREF
  unsigned __int16 v40; // [rsp+C0h] [rbp+58h]
  struct DMMVIDPNTARGETMODESET *v41; // [rsp+C8h] [rbp+60h] BYREF

  v40 = a3;
  v5 = a3;
  v36 = a3;
  v37 = *(VIDPN_MGR **)(a2 + 48);
  if ( !v37 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3443;
  }
  v41 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v9 = (__int64)v41;
  if ( v41 )
  {
    v10 = 120 * v8;
    v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
    v39 = v11;
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13, v12, v14);
    v15[3] = v11;
    v15[4] = *(unsigned __int16 *)(v10 + a1 + 68);
    v18 = *(unsigned __int16 *)(v10 + a1 + 70);
    v15[5] = v18;
    WdLogGlobalForLineNumber = 3454;
    if ( !v11 )
    {
      v20 = -1071774967;
      goto LABEL_31;
    }
    if ( *((struct DMMVIDPNTARGETMODESET **)v11 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v11 + 48) )
    {
      v20 = -1071774970;
LABEL_45:
      v5 = v40;
LABEL_31:
      v34 = WdLogNewEntry5_WdTrace(v18, v16, v17);
      *(_QWORD *)(v34 + 24) = *(unsigned __int16 *)(v10 + a1 + 68);
      *(_QWORD *)(v34 + 32) = *(unsigned __int16 *)(v10 + a1 + 70);
      WdLogGlobalForLineNumber = 3571;
      if ( *(_WORD *)(v10 + a1 + 70) && *(_WORD *)(v10 + a1 + 68) )
      {
        if ( (int)BmlUnPinPartialPathModalityOnPath(a1, a2, v5) < 0 )
        {
          WdLogSingleEntry3(3LL, a1, v5, a2);
          WdLogGlobalForLineNumber = 3585;
        }
        *(_WORD *)(v10 + a1 + 68) = 0;
      }
      if ( v11 )
      {
LABEL_18:
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v11 + 88));
      }
      v29 = v20;
      goto LABEL_20;
    }
    v18 = 0xFFFFFFFFLL;
    v38 = -1;
    if ( !*(_WORD *)(v10 + a1 + 68) )
    {
      v19 = *((_QWORD *)v11 + 18);
      if ( !*(_WORD *)(v10 + a1 + 70) )
      {
        if ( !v19 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3474;
        }
        if ( (int)BmlPinPathContentScaling(a1, a2, v5) < 0 || (int)BmlPinPathContentRotation(a1, a2, v5) < 0 )
        {
          WdLogNewEntry5_WdTrace(v32, v31, v33);
          WdLogGlobalForLineNumber = 3485;
          v29 = -1071774970;
        }
        else
        {
          v29 = 0;
          ++*(_WORD *)(v10 + a1 + 68);
        }
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v11 + 88));
LABEL_20:
        ReferenceCounted::Release((ReferenceCounted *)(v9 + 88));
        return v29;
      }
      if ( v19 )
      {
        WdLogSingleEntry0(1LL);
        v18 = v38;
        WdLogGlobalForLineNumber = 3489;
      }
      goto LABEL_10;
    }
    if ( !*((_QWORD *)v11 + 18) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3494;
    }
    if ( *(_WORD *)(v10 + a1 + 70) )
    {
      v35 = *((_QWORD *)v11 + 18);
      v18 = *(unsigned int *)(v35 + 24);
      v38 = *(_DWORD *)(v35 + 24);
LABEL_10:
      v20 = -1071774970;
      while ( *(_WORD *)(v10 + a1 + 68) < *(_WORD *)(v10 + a1 + 70) )
      {
        v41 = 0LL;
        LODWORD(v39) = 1;
        NextBestTargetMode = BmlGetNextBestTargetMode(a1, a2, v40, v11, v9, v18, &v38, (D3DDDI_RATIONAL *)&v41, &v39);
        v20 = NextBestTargetMode;
        if ( NextBestTargetMode < 0 )
        {
          if ( NextBestTargetMode != -1071774970 )
          {
            WdLogSingleEntry4(3LL, NextBestTargetMode, a1, v36, a2);
            WdLogGlobalForLineNumber = 3528;
          }
          goto LABEL_45;
        }
        v22 = v38;
        if ( v38 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3534;
        }
        ++*(_WORD *)(v10 + a1 + 68);
        v20 = VIDPN_MGR::PinVidPnTargetMode(v37, v11, v22, 1);
        if ( v20 >= 0 )
        {
          v24 = v38;
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v23, v16, v17) + 24) = v24;
          v25 = (D3DDDI_RATIONAL *)*((_QWORD *)v11 + 18);
          v26 = v40;
          v27 = v40;
          WdLogGlobalForLineNumber = 3542;
          v25[19] = (D3DDDI_RATIONAL)v41;
          v25[20].Numerator = (unsigned int)v39;
          if ( (int)BmlPinPathContentScaling(a1, a2, v27) >= 0 )
          {
            v28 = BmlPinPathContentRotation(a1, a2, v26);
            v20 = 0;
            if ( v28 >= 0 )
            {
              goto LABEL_18;
            }
          }
          v20 = -1071774970;
        }
        ++*(_DWORD *)(v10 + a1 + 76);
        *(_DWORD *)(v10 + a1 + 88) = v20;
        if ( v20 != -1071774970 )
        {
          WdLogSingleEntry4(3LL, v20, a1, v36, a2);
          WdLogGlobalForLineNumber = 3565;
          goto LABEL_45;
        }
        v18 = v38;
      }
      goto LABEL_45;
    }
    WdLogNewEntry5_WdTrace(v18, v16, v17);
    WdLogGlobalForLineNumber = 3499;
    *(_WORD *)(v10 + a1 + 68) = 0;
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v39, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v41, 0LL);
    return 3223192326LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 3448;
  }
  return result;
}
