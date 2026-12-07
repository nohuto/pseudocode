/*
 * XREFs of ?BmlGetPathModeListForAdapterWithCoreAccessHeld@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAX_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callers:
 *     ?BmlGetPathModeListForAdapter@@YAJPEAUD3DKMT_GETPATHSMODALITY@@U_LUID@@_NW4DXGK_DIAG_CCD_BML_ORIGIN@@IAEAVCCD_MODE_RESULT_SET@@@Z
 * Callees:
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     _BmlGetPathModeListForAdapter
 */

__int64 __fastcall BmlGetPathModeListForAdapterWithCoreAccessHeld(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        int a5,
        CCD_MODE_RESULT_SET *a6)
{
  __int64 v10; // rdi
  __int16 v11; // dx
  __int16 v12; // cx
  int PathModeListForAdapter; // eax
  __int64 v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  __int64 v18; // rax
  char v20[88]; // [rsp+50h] [rbp-58h] BYREF

  v10 = 0LL;
  do
  {
    v11 = word_1401693A0[2 * v10 + 1];
    v12 = word_1401693A0[2 * v10];
    v20[0] = 1;
    PathModeListForAdapter = BmlGetPathModeListForAdapter(
                               v12,
                               v11,
                               a1,
                               a2,
                               a3,
                               a4,
                               a5,
                               (struct BML_VIDPN_PATH_ORDER *)v20,
                               a6);
    v17 = PathModeListForAdapter;
    if ( PathModeListForAdapter != -1071774970 )
    {
      break;
    }
    if ( !v20[0] )
    {
      return (unsigned int)v17;
    }
    DxgkLogCodePointPacket(0x17u, v10, word_1401693A0[2 * v10], 0xC01E0306, *(_QWORD *)(a2 + 412));
    v10 = (unsigned int)(v10 + 1);
    v15 = word_1401693A0;
  }
  while ( (unsigned int)v10 < 5 );
  if ( (int)v17 >= 0 )
  {
    v18 = WdLogNewEntry5_WdTrace(v15, v14, v16);
    *(_QWORD *)(v18 + 24) = v17;
    *(_QWORD *)(v18 + 32) = (unsigned int)v10;
    WdLogGlobalForLineNumber = 7069;
  }
  return (unsigned int)v17;
}
