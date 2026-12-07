/*
 * XREFs of ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlFunctionalizePath
 *     BmlGetRecommendedContentSizeForPath
 */

__int64 __fastcall BmlFunctionalizeVidPn(const struct BML_VIDPN_PATH_ORDER *a1, struct DMMVIDPN *a2, __int64 a3)
{
  VIDPN_MGR *v5; // r12
  unsigned __int16 v6; // bp
  DMMVIDPNTOPOLOGY *v7; // r13
  unsigned __int16 v8; // di
  unsigned __int16 v9; // ax
  __int64 v10; // rbp
  __int64 v11; // rdx
  struct DMMVIDPNPRESENTPATH *Path; // r14
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // r14d
  __int64 v17; // rdi
  __int64 v18; // r8
  int v19; // r15d
  struct DMMVIDPNPRESENTPATH *v20; // r9
  unsigned int i; // edx
  struct DMMVIDPNTARGETMODESET *v22; // rax
  __int16 v23; // cx
  unsigned __int16 v24; // di
  __int64 v25; // rsi
  __int64 result; // rax
  _QWORD *v27; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  struct DMMVIDPNPRESENTPATH *v29; // rbp
  struct DMMVIDPNTARGETMODESET *v30; // [rsp+80h] [rbp+8h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3988;
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3989;
  }
  v5 = (VIDPN_MGR *)*((_QWORD *)a2 + 6);
  if ( !v5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3992;
  }
  v6 = 0;
  v7 = (struct DMMVIDPN *)((char *)a2 + 96);
  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2, a3) + 24) = a2;
  WdLogGlobalForLineNumber = 3994;
LABEL_8:
  if ( v6 >= *(unsigned __int8 *)a1 )
  {
    v8 = 0;
    while ( 1 )
    {
      v9 = *(unsigned __int8 *)a1;
      if ( v8 >= v9 )
      {
        break;
      }
      v10 = v8;
      v11 = *((_QWORD *)a1 + 15 * v8 + 2);
      Path = DMMVIDPNTOPOLOGY::FindPath(
               (struct DMMVIDPN *)((char *)a2 + 96),
               *(_DWORD *)(v11 + 24),
               *(_DWORD *)(v11 + 28));
      if ( !Path )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 4064;
      }
      v16 = BmlFunctionalizePath((unsigned __int8 *)a1, (__int64)a2, v8, (__int64)Path);
      if ( v16 < 0 )
      {
        if ( v16 != -1071774970 )
        {
          v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
          v27[3] = a2;
          v27[4] = a1;
          v27[5] = v8;
          result = (unsigned int)v16;
          WdLogGlobalForLineNumber = 4093;
          return result;
        }
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13, v15) + 24) = v8;
        WdLogGlobalForLineNumber = 4078;
        ContainingAdapter = VIDPN_MGR::GetContainingAdapter(v5);
        DxgkLogCodePointPacket(0x11u, v8, 0, 0, *(_QWORD *)((char *)ContainingAdapter + 412));
        if ( !v8 )
        {
          return 3223192326LL;
        }
        --v8;
      }
      else
      {
        ++v8;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13, v15) + 24) = v10;
        WdLogGlobalForLineNumber = 4073;
      }
    }
    v24 = 0;
    if ( (_BYTE)v9 )
    {
      do
      {
        v25 = *((_QWORD *)a1 + 15 * v24 + 2);
        if ( (*(_QWORD *)v25 & 0x20000000000000LL) != 0 )
        {
          if ( (*(_QWORD *)v25 & 0x20200LL) != 0x20200 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4111;
          }
          v29 = DMMVIDPNTOPOLOGY::FindPath(v7, *(_DWORD *)(v25 + 24), *(_DWORD *)(v25 + 28));
          if ( !v29 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4115;
          }
          if ( (int)BmlGetRecommendedContentSizeForPath((unsigned __int8 *)a1, v24, (__int64)v29, v25) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 4124;
          }
        }
        ++v24;
      }
      while ( v24 < *(unsigned __int8 *)a1 );
    }
    return 0LL;
  }
  v17 = 120LL * v6;
  *(_WORD *)((char *)a1 + v17 + 64) = 0;
  *(_WORD *)((char *)a1 + v17 + 68) = 0;
  v18 = *(_QWORD *)((char *)a1 + v17 + 16);
  v19 = *(_DWORD *)(v18 + 24);
  v20 = DMMVIDPNTOPOLOGY::FindPath((struct DMMVIDPN *)((char *)a2 + 96), v19, *(_DWORD *)(v18 + 28));
  if ( v20 )
  {
    for ( i = 0; i < v6; ++i )
    {
      if ( *(_DWORD *)(*((_QWORD *)a1 + 15 * i + 2) + 24LL) == v19 )
      {
        if ( *(_WORD *)((char *)a1 + v17 + 66) )
        {
          _mm_lfence();
          WdLogSingleEntry5(
            3LL,
            v6,
            (__int64)a2,
            *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 24LL),
            *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 28LL),
            (__int64)a1);
          WdLogGlobalForLineNumber = 4050;
          return 3223192345LL;
        }
LABEL_22:
        ++v6;
        goto LABEL_8;
      }
    }
    v22 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v20 + 11));
    v23 = *(_WORD *)((char *)a1 + v17 + 66);
    v30 = v22;
    if ( *((_QWORD *)v22 + 18) )
    {
      if ( !v23 )
      {
LABEL_20:
        if ( v22 )
        {
          ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v22 + 88));
        }
        goto LABEL_22;
      }
    }
    else if ( v23 )
    {
      goto LABEL_20;
    }
    _mm_lfence();
    WdLogSingleEntry5(
      3LL,
      v6,
      (__int64)a2,
      *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 24LL),
      *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 28LL),
      (__int64)a1);
    WdLogGlobalForLineNumber = 4036;
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v30, 0LL);
    return 3223192328LL;
  }
  _mm_lfence();
  WdLogSingleEntry5(
    3LL,
    (__int64)a1,
    v6,
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 24LL),
    *(unsigned int *)(*(_QWORD *)((char *)a1 + v17 + 16) + 28LL),
    (__int64)a2);
  WdLogGlobalForLineNumber = 4014;
  return 3223192345LL;
}
