/*
 * XREFs of DxgkOpmGetRedirectionInfo
 * Callers:
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 * Callees:
 *     ?DmmGetClientVidPnTargetModeInfo@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_SIGNAL_STANDARD@@PEAIPEAEPEAW4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAU_D3DKMDT_2DREGION@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DodGetOpmMftContext@ADAPTER_DISPLAY@@QEAAJIPEA_K@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkOpmGetRedirectionInfo(ADAPTER_DISPLAY **a1, unsigned int a2, unsigned __int64 *a3, __int64 a4)
{
  __int64 v5; // r15
  unsigned int SourceConnectedToTargetInClientVidPn; // esi
  __int64 result; // rax
  const wchar_t *v10; // r9
  __int64 Numerator; // rsi
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // r14
  UINT cx; // eax
  struct _D3DDDI_RATIONAL v14; // [rsp+50h] [rbp-10h] BYREF
  struct _D3DDDI_RATIONAL v15; // [rsp+A0h] [rbp+40h] BYREF
  struct _D3DKMDT_2DREGION v16; // [rsp+B0h] [rbp+50h] BYREF

  v5 = a2;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1141;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pDxgAdapter->IsCoreResourceSharedOwner()",
      1141LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  SourceConnectedToTargetInClientVidPn = 0;
  if ( !a3 )
  {
    goto LABEL_7;
  }
  if ( (*((_DWORD *)a1 + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)a1);
    WdLogGlobalForLineNumber = 1149;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Try to call DxgkOpmGetRedirectionInfo on a non-indirect display adapter 0x%I64x!",
      (__int64)a1,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225659LL;
  }
  result = ADAPTER_DISPLAY::DodGetOpmMftContext(a1[404], (unsigned int)v5, a3);
  SourceConnectedToTargetInClientVidPn = result;
  if ( (int)result >= 0 )
  {
LABEL_7:
    if ( a4 )
    {
      v15.Numerator = 0;
      SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(a1, v5, (unsigned int *)&v15);
      if ( (SourceConnectedToTargetInClientVidPn & 0x80000000) != 0 )
      {
        WdLogSingleEntry2(2LL, v5, (__int64)a1);
        v10 = L"Could not find SourceID for TargetId 0x%I64x on adapter 0x%I64x!";
        WdLogGlobalForLineNumber = 1168;
LABEL_10:
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v5, (__int64)a1, 0LL, 0LL, 0LL);
        return SourceConnectedToTargetInClientVidPn;
      }
      Numerator = v15.Numerator;
      if ( v15.Numerator == -1 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1171;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
          1171LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(a1[404], Numerator);
      if ( !DisplayModeInfo )
      {
        WdLogSingleEntry2(2LL, Numerator, (__int64)a1);
        WdLogGlobalForLineNumber = 1177;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Could not find display infoSource 0x%I64x on adapter 0x%I64x!",
          Numerator,
          (__int64)a1,
          0LL,
          0LL,
          0LL);
        return 3221225485LL;
      }
      v16 = 0LL;
      v14 = 0LL;
      v15.Numerator = 0;
      SourceConnectedToTargetInClientVidPn = DmmGetClientVidPnTargetModeInfo(
                                               (DXGADAPTER *)a1,
                                               v5,
                                               0LL,
                                               0LL,
                                               0LL,
                                               (VIDPN_MGR *)&v15,
                                               &v16,
                                               &v14);
      if ( (SourceConnectedToTargetInClientVidPn & 0x80000000) != 0 )
      {
        WdLogSingleEntry2(2LL, v5, (__int64)a1);
        v10 = L"Could not find target mode info for TargetId 0x%I64x on adapter 0x%I64x!";
        WdLogGlobalForLineNumber = 1187;
        goto LABEL_10;
      }
      cx = v16.cx;
      *(_OWORD *)a4 = 0LL;
      *(_OWORD *)(a4 + 16) = 0LL;
      *(_OWORD *)(a4 + 28) = 0LL;
      *(_DWORD *)(a4 + 20) = cx;
      *(_DWORD *)(a4 + 24) = v16.cy;
      *(_DWORD *)(a4 + 32) = *((_DWORD *)DisplayModeInfo + 2);
      *(struct _D3DDDI_RATIONAL *)(a4 + 36) = v14;
      if ( v15.Numerator != *((_DWORD *)DisplayModeInfo + 6) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1197;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"ScanLineOrder == pDisplayModeInfo->DisplayMode.ScanLineOrdering",
          1197LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      switch ( *((_DWORD *)DisplayModeInfo + 6) )
      {
        case 1:
          goto LABEL_26;
        case 2:
          *(_DWORD *)(a4 + 28) = 4;
          return SourceConnectedToTargetInClientVidPn;
        case 3:
          *(_DWORD *)(a4 + 28) = 3;
          return SourceConnectedToTargetInClientVidPn;
      }
      if ( *((_DWORD *)DisplayModeInfo + 6) != 255 )
      {
LABEL_26:
        *(_DWORD *)(a4 + 28) = 2;
        return SourceConnectedToTargetInClientVidPn;
      }
      *(_DWORD *)(a4 + 28) = 0;
    }
    return SourceConnectedToTargetInClientVidPn;
  }
  return result;
}
