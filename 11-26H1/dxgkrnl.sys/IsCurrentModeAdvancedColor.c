/*
 * XREFs of IsCurrentModeAdvancedColor
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall IsCurrentModeAdvancedColor(
        _QWORD *a1,
        unsigned int a2,
        _DWORD *a3,
        enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE *a4,
        bool *a5,
        bool *a6)
{
  bool *v6; // r14
  bool *v8; // r15
  __int64 v10; // rsi
  int SourceConnectedToTargetInClientVidPn; // eax
  __int64 v13; // r12
  int CurrentWireFormatAndColorSpace; // eax
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v15; // eax
  bool v16; // cl
  __int64 v18; // rdi
  __int64 v19; // rsi
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v20[18]; // [rsp+50h] [rbp-48h] BYREF

  v6 = a5;
  v8 = a6;
  v10 = a2;
  LODWORD(a6) = 0;
  *a5 = 0;
  *v8 = 0;
  v20[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
  LODWORD(a5) = 0;
  SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(a1, a2, (unsigned int *)&a5);
  v13 = SourceConnectedToTargetInClientVidPn;
  if ( SourceConnectedToTargetInClientVidPn < 0 )
  {
    WdLogSingleEntry4(2LL, *((int *)a1 + 104), *((unsigned int *)a1 + 103), v10, SourceConnectedToTargetInClientVidPn);
    WdLogGlobalForLineNumber = 4940;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DmmGetSourceConnectedToTargetInClientVidPn() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
      *((int *)a1 + 104),
      *((unsigned int *)a1 + 103),
      v10,
      v13,
      0LL);
    return (unsigned int)v13;
  }
  CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                     a1,
                                     (int)a5,
                                     v10,
                                     (union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *)&a6,
                                     v20);
  v13 = CurrentWireFormatAndColorSpace;
  if ( CurrentWireFormatAndColorSpace < 0 )
  {
    v18 = v10;
    v19 = (unsigned int)a5;
    WdLogSingleEntry5(
      2LL,
      *((int *)a1 + 104),
      *((unsigned int *)a1 + 103),
      (unsigned int)a5,
      v18,
      CurrentWireFormatAndColorSpace);
    WdLogGlobalForLineNumber = 4953;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DmmGetCurrentWireFormatAndColorSpace() failed on adapter:0x%I64x%08I64x source:0x%I64x target:0x%I64x (Status = 0x%I64x).",
      *((int *)a1 + 104),
      *((unsigned int *)a1 + 103),
      v19,
      v18,
      v13);
    return (unsigned int)v13;
  }
  if ( a3 )
  {
    *a3 = (_DWORD)a6;
  }
  v15 = v20[0];
  if ( a4 )
  {
    *a4 = v20[0];
  }
  v16 = v15 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020 || v15 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_HDR10PLUS;
  *v6 = v16;
  *v8 = v15 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709_WCG;
  return 0LL;
}
