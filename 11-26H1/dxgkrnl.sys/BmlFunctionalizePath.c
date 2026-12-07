/*
 * XREFs of BmlFunctionalizePath
 * Callers:
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlGetNextBestSourceMode
 *     BmlIsSecondaryHardwareClonePath
 *     BmlPinNextBestTargetMode
 *     BmlUnPinSourceMode
 */

__int64 __fastcall BmlFunctionalizePath(unsigned __int8 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r14
  __int64 v8; // rax
  __int64 v9; // rbp
  __int64 v10; // r12
  VIDPN_MGR *v11; // rax
  struct DMMVIDPNTARGETMODESET *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DMMVIDPNTARGETMODESET *v16; // rbx
  __int64 v17; // r13
  unsigned __int8 *v18; // r12
  char IsSecondaryHardwareClonePath; // al
  __int64 v20; // rdi
  int NextBestSourceMode; // eax
  VIDPN_MGR *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 BestTargetMode; // r12
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  int v39; // ebp
  struct DMMVIDPNTARGETMODESET *v40; // [rsp+30h] [rbp-58h] BYREF
  VIDPN_MGR *v41; // [rsp+38h] [rbp-50h]
  unsigned int v42; // [rsp+90h] [rbp+8h] BYREF
  __int64 v43; // [rsp+98h] [rbp+10h]
  unsigned __int16 v44; // [rsp+A0h] [rbp+18h]
  __int64 v45; // [rsp+A8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v5 = (unsigned __int16)a3;
  v8 = WdLogNewEntry5_WdTrace(a1, a2, a3);
  v9 = 120 * v5;
  v43 = v5;
  *(_QWORD *)(v8 + 24) = v5;
  v10 = (unsigned int)v5;
  *(_QWORD *)(v8 + 32) = a2;
  v11 = *(VIDPN_MGR **)(a2 + 48);
  WdLogGlobalForLineNumber = 3610;
  v41 = v11;
  if ( !v11 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3615;
  }
  v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v40 = v12;
  v16 = v12;
  if ( v12 )
  {
    if ( *((struct DMMVIDPNTARGETMODESET **)v12 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v12 + 48) )
    {
      LODWORD(v20) = -1071774970;
    }
    else
    {
      LODWORD(v17) = -1;
      v42 = -1;
      if ( *(_WORD *)&a1[v9 + 64] )
      {
        if ( !*((_QWORD *)v12 + 18) )
        {
          WdLogSingleEntry0((unsigned int)v13);
          WdLogGlobalForLineNumber = 3659;
        }
        BestTargetMode = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v34, v33, v35) + 24) = BestTargetMode;
        WdLogGlobalForLineNumber = 3668;
        if ( (int)BestTargetMode >= 0 )
        {
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v40, 0LL);
          return (unsigned int)BestTargetMode;
        }
        v18 = &a1[v9 + 66];
        if ( !*(_WORD *)v18 || BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
        {
          WdLogNewEntry5_WdTrace(v37, v36, v38);
          WdLogGlobalForLineNumber = 3678;
          *(_WORD *)&a1[v9 + 64] = 0;
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v40, 0LL);
          return 3223192326LL;
        }
        LODWORD(v17) = *(_DWORD *)(*((_QWORD *)v16 + 18) + 24LL);
        v42 = v17;
      }
      else
      {
        v18 = &a1[v9 + 66];
        if ( !*(_WORD *)v18
          || (IsSecondaryHardwareClonePath = BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL),
              v14 = 0LL,
              IsSecondaryHardwareClonePath) )
        {
          WdLogNewEntry5_WdTrace(v14, v13, v15);
          WdLogGlobalForLineNumber = 3637;
          if ( !*((_QWORD *)v16 + 18) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3640;
          }
          v28 = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v30, v29, v31) + 24) = v28;
          WdLogGlobalForLineNumber = 3646;
          if ( (int)v28 >= 0 )
          {
            ++*(_WORD *)&a1[v9 + 64];
          }
          ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v16 + 88));
          return (unsigned int)v28;
        }
        if ( *((_QWORD *)v16 + 18) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3655;
        }
      }
      LODWORD(v20) = -1071774970;
      while ( 1 )
      {
        if ( *(_WORD *)&a1[v9 + 64] >= *(_WORD *)v18 )
        {
          v10 = v43;
          goto LABEL_31;
        }
        NextBestSourceMode = BmlGetNextBestSourceMode((__int64)a1, a2, v44, (__int64)v16, v17, &v42);
        LODWORD(v20) = NextBestSourceMode;
        if ( NextBestSourceMode < 0 )
        {
          break;
        }
        v17 = v42;
        if ( v42 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3713;
        }
        v22 = v41;
        ++*(_WORD *)&a1[v9 + 64];
        v20 = (int)VIDPN_MGR::PinVidPnSourceMode(v22, v16, v17, 1);
        v26 = WdLogNewEntry5_WdTrace(v24, v23, v25);
        *(_QWORD *)(v26 + 24) = v17;
        *(_QWORD *)(v26 + 32) = v20;
        WdLogGlobalForLineNumber = 3718;
        if ( (int)v20 >= 0 )
        {
          LODWORD(v20) = BmlPinNextBestTargetMode((__int64)a1, a2, v44, v45);
          if ( (int)v20 >= 0 )
          {
            goto LABEL_17;
          }
        }
        ++*(_DWORD *)&a1[v9 + 72];
        *(_DWORD *)&a1[v9 + 88] = v20;
        if ( (_DWORD)v20 != -1071774970 )
        {
          v10 = v43;
          WdLogSingleEntry4(3LL, (int)v20, (__int64)a1, a2, v43);
          WdLogGlobalForLineNumber = 3738;
          goto LABEL_31;
        }
      }
      v10 = v43;
      if ( NextBestSourceMode != -1071774970 )
      {
        WdLogSingleEntry4(3LL, NextBestSourceMode, (__int64)a1, v43, a2);
        WdLogGlobalForLineNumber = 3707;
      }
    }
LABEL_31:
    LOWORD(v5) = v44;
  }
  else
  {
    LODWORD(v20) = -1071774968;
  }
  if ( *(_WORD *)&a1[v9 + 66]
    && !BmlIsSecondaryHardwareClonePath((__int64)a1, (unsigned __int16)v5, 0LL)
    && *(_WORD *)&a1[v9 + 64]
    && (*(_WORD *)&a1[v9 + 64] = 0, v39 = BmlUnPinSourceMode(a1, a2, v5), v39 < 0) )
  {
    WdLogSingleEntry3(3LL, (__int64)a1, a2, v10);
    WdLogGlobalForLineNumber = 3770;
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v40, 0LL);
    return (unsigned int)v39;
  }
  else
  {
    if ( v16 )
    {
LABEL_17:
      ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v16 + 88));
    }
    return (unsigned int)v20;
  }
}
