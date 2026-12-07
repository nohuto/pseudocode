/*
 * XREFs of ?DmmUpdateGammaRampOnVidPnTarget@@YAJQEAXIPEBUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ?UpdateGammaRampOnVidPnTarget@KernelDriver@@UEAAJPEBUDXGK_GAMMA_RAMP@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetPathSourceFromTarget@DMMVIDPNTOPOLOGY@@QEBAII@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetDriverGammaRamp@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateGammaRampOnVidPnTarget(DXGADAPTER *a1, unsigned int a2, const struct DXGK_GAMMA_RAMP *a3)
{
  __int64 v3; // rdi
  __int64 v6; // rax
  VIDPN_MGR *v7; // rsi
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v9; // rbx
  int PathSourceFromTarget; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  DMMVIDPNPRESENTPATH *Path; // rbx
  unsigned int v15; // ebx
  __int64 result; // rax
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  v3 = a2;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9033;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 9041;
  }
  v6 = *((_QWORD *)a1 + 404);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 9046;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v7 = *(VIDPN_MGR **)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v18, *(_QWORD *)(v6 + 104));
    v17 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
    auto_rc<DMMVIDPN const>::reset(&v17, (__int64)ClientCommittedVidPnRef);
    if ( v17 )
    {
      v9 = (DMMVIDPNTOPOLOGY *)(v17 + 96);
      PathSourceFromTarget = DMMVIDPNTOPOLOGY::GetPathSourceFromTarget((DMMVIDPNTOPOLOGY *)(v17 + 96), v3);
      if ( PathSourceFromTarget == -1 )
      {
        v15 = -1071774919;
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v11, v13) + 24) = v3;
        WdLogGlobalForLineNumber = 9091;
      }
      else
      {
        Path = DMMVIDPNTOPOLOGY::FindPath(v9, PathSourceFromTarget, v3);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 9102;
        }
        DMMVIDPNPRESENTPATH::SetDriverGammaRamp(Path, a3);
        v15 = 0;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a1);
      WdLogGlobalForLineNumber = 9077;
      v15 = -1071774884;
    }
    auto_rc<DMMVIDPN const>::reset(&v17, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18 + 40));
    return v15;
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 9060;
  }
  return result;
}
