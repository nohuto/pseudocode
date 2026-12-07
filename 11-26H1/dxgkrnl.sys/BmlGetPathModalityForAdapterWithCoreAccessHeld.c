/*
 * XREFs of ?BmlGetPathModalityForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IPEAPEAUD3DKMDT_HVIDPN__@@@Z
 * Callers:
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?BmlGetPathModalityForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@AEAU_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _BmlGetPathModalityForAdapter
 */

__int64 __fastcall BmlGetPathModalityForAdapterWithCoreAccessHeld(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        int a5,
        __int64 *a6)
{
  __int64 v10; // rdi
  __int16 v11; // dx
  __int16 v12; // cx
  int PathModalityForAdapter; // eax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v19; // rax
  char v20[88]; // [rsp+50h] [rbp-58h] BYREF

  v10 = 0LL;
  do
  {
    v11 = word_1401693B8[2 * v10 + 1];
    v12 = word_1401693B8[2 * v10];
    v20[0] = 1;
    PathModalityForAdapter = BmlGetPathModalityForAdapter(v12, v11, a1, a2, a3, a4, a5, a6, v20);
    v17 = PathModalityForAdapter;
    if ( PathModalityForAdapter != -1071774970 )
    {
      break;
    }
    if ( !v20[0] )
    {
      return (unsigned int)v17;
    }
    DxgkLogCodePointPacket(0x17u, v10, word_1401693B8[2 * v10], 0xC01E0306, *(_QWORD *)(a2 + 412));
    v10 = (unsigned int)(v10 + 1);
    v15 = word_1401693B8;
  }
  while ( (unsigned int)v10 < 5 );
  if ( (int)v17 >= 0 )
  {
    v19 = WdLogNewEntry5_WdTrace(v15, v14, v16);
    *(_QWORD *)(v19 + 24) = v17;
    *(_QWORD *)(v19 + 32) = (unsigned int)v10;
    WdLogGlobalForLineNumber = 6378;
  }
  return (unsigned int)v17;
}
