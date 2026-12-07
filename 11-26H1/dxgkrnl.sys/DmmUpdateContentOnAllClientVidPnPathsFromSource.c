/*
 * XREFs of ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callers:
 *     DxgkHandleVideoParameters
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?SetContentType@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 *     ?SetTargetContentType@DMMVIDPNPRESENTPATH@@QEBAJXZ
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DmmUpdateContentOnAllClientVidPnPathsFromSource(
        DXGADAPTER *a1,
        unsigned int a2,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT a3)
{
  __int64 v3; // r14
  __int64 v5; // rbx
  __int64 v6; // rax
  VIDPN_MGR *v7; // rdi
  __int64 result; // rax
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rax
  DMMVIDPNTOPOLOGY *v10; // rsi
  __int64 i; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct DMMVIDPNPRESENTPATH *Path; // rbx
  int updated; // eax
  _QWORD *v18; // rax
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+30h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+48h] BYREF

  v3 = a2;
  v5 = (__int64)a1;
  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 10731;
    return 3223191554LL;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 10739;
  }
  v6 = *(_QWORD *)(v5 + 3232);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 10744;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3223191554LL;
  }
  v7 = *(VIDPN_MGR **)(v6 + 104);
  if ( v7 )
  {
    EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v19, *(_QWORD *)(v6 + 104));
    v21 = 0LL;
    ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(v7);
    auto_rc<DMMVIDPN const>::reset(&v21, (__int64)ClientCommittedVidPnRef);
    if ( v21 )
    {
      v10 = (DMMVIDPNTOPOLOGY *)(v21 + 96);
      for ( i = 0LL; ; ++i )
      {
        v20 = -1;
        v12 = DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v10, v3, i, &v20);
        v5 = v12;
        if ( v12 < 0 )
        {
          break;
        }
        if ( v20 == -1 )
        {
          auto_rc<DMMVIDPN const>::reset(&v21, 0LL);
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
          return 0LL;
        }
        Path = DMMVIDPNTOPOLOGY::FindPath(v10, v3, v20);
        if ( !Path )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 10824;
        }
        DMMVIDPNPRESENTPATH::SetContentType(Path, a3);
        if ( *((_BYTE *)Path + 110) )
        {
          updated = DMMVIDPNPRESENTPATH::SetTargetContentType(Path);
        }
        else
        {
          updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath(Path, 0LL);
        }
        LODWORD(v5) = updated;
        if ( updated < 0 )
        {
          goto LABEL_22;
        }
      }
      v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
      v18[3] = i;
      v18[4] = v3;
      v18[5] = v10;
      v18[6] = v5;
      WdLogGlobalForLineNumber = 10804;
    }
    else
    {
      WdLogSingleEntry1(2LL, v5);
      WdLogGlobalForLineNumber = 10777;
      LODWORD(v5) = -1071774884;
    }
LABEL_22:
    auto_rc<DMMVIDPN const>::reset(&v21, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v19 + 40));
    return (unsigned int)v5;
  }
  else
  {
    WdLogSingleEntry1(2LL, v5);
    result = 3223192373LL;
    WdLogGlobalForLineNumber = 10758;
  }
  return result;
}
