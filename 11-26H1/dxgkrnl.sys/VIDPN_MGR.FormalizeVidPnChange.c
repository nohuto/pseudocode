/*
 * XREFs of ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 * Callers:
 *     ?_AddPathToVidPnTopology@VIDPN_MGR@@AEBAJQEAVDMMVIDPNTOPOLOGY@@QEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@E@Z
 *     ?DmmGetMultisamplingMethodSetFromClientVidPnSource@@YAJQEAXIIIW4_D3DDDIFORMAT@@_KPEAU_D3DDDI_MULTISAMPLINGMETHOD@@PEA_K@Z
 *     ?PinPathContentRotation@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentRotation@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@_N@Z
 *     ?PinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinPathContentScaling@VIDPN_MGR@@QEBAJQEAVDMMVIDPNPRESENTPATH@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?RemovePathFromVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIE@Z
 *     ?UnpinMode@DXGDMM_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNSOURCEMODESET__@@_N@Z
 *     ?UnpinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@_N@Z
 *     ?UnpinPathContentRotation@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_N@Z
 *     ?UnpinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@II_N@Z
 *     ?UnpinPathModalityFromSource@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@I@Z
 * Callees:
 *     ?_EnumVidPnCofuncModality@VIDPN_MGR@@AEBAJQEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@QEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?_IsConstrainingVidPnChange@VIDPN_MGR@@CAEW4VIDPN_CHANGE@1@@Z
 *     ?_IsSupportedVidPn@VIDPN_MGR@@AEBAJPEAUD3DKMDT_HVIDPN__@@QEAE@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 */

__int64 __fastcall VIDPN_MGR::FormalizeVidPnChange(
        ADAPTER_DISPLAY **a1,
        D3DKMDT_HVIDPN a2,
        int a3,
        char a4,
        DXGK_ENUM_PIVOT *a5)
{
  __int64 v5; // rsi
  int IsSupportedVidPn; // eax
  __int64 v10; // r14
  DXGK_ENUM_PIVOT *v11; // r15
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 result; // rax
  struct DXGADAPTER *v17; // rax
  struct DXGADAPTER *ContainingAdapter; // rax
  _QWORD *v19; // rbx
  unsigned __int8 v20; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2447;
  }
  if ( !VIDPN_MGR::_IsConstrainingVidPnChange(v5) )
  {
    goto LABEL_6;
  }
  v20 = 0;
  IsSupportedVidPn = VIDPN_MGR::_IsSupportedVidPn(a1, a2, &v20);
  v10 = IsSupportedVidPn;
  if ( IsSupportedVidPn < 0 )
  {
    ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    WdLogSingleEntry3(2LL, (__int64)a2, (__int64)ContainingAdapter, v10);
    WdLogGlobalForLineNumber = 2471;
    return (unsigned int)v10;
  }
  if ( v20 )
  {
LABEL_6:
    if ( !a4 )
    {
      WdLogSingleEntry4(7LL, v5, (__int64)a2, a5->VidPnSourceId, a5->VidPnTargetId);
      WdLogGlobalForLineNumber = 2509;
      return 0LL;
    }
    v11 = a5;
    v12 = VIDPN_MGR::_EnumVidPnCofuncModality(a1, (__int64)a2, v5, a5);
    v10 = v12;
    if ( v12 >= 0 )
    {
      return 0LL;
    }
    v19 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13, v15);
    v19[3] = a2;
    v19[4] = v5;
    v19[5] = v11;
    v19[6] = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
    v19[7] = v10;
    WdLogGlobalForLineNumber = 2500;
    return (unsigned int)v10;
  }
  v17 = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)a1);
  WdLogSingleEntry2(7LL, (__int64)a2, (__int64)v17);
  result = 3223192321LL;
  WdLogGlobalForLineNumber = 2480;
  if ( (_DWORD)v5 != 1 )
  {
    return 3223192326LL;
  }
  return result;
}
