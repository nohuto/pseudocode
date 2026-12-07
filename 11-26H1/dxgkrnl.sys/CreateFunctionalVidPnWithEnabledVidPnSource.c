/*
 * XREFs of ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 * Callers:
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?PinPresentPathModalityFromMode@@YAJPEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@QEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_KPEAU_DXGK_DISPLAYMODE_INFO@@W4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EEPEAPEAU2@@Z
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateFunctionalVidPnWithEnabledVidPnSource(
        const struct _DXGDMM_INTERFACE *a1,
        void *const a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        struct _D3DDDI_RATIONAL *a6,
        struct D3DKMDT_HVIDPN__ **a7,
        const struct _DXGDMM_VIDPN_INTERFACE **a8)
{
  __int64 v10; // rdi
  enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING Numerator; // edx
  struct _D3DDDI_RATIONAL *v12; // r13
  int v13; // eax
  UINT Denominator; // ecx
  __int64 (__fastcall *v15)(void *const, struct D3DKMDT_HVIDPN__ **, struct _DXGDMM_VIDPN_INTERFACE **); // rax
  int v16; // eax
  __int64 v17; // rsi
  struct D3DKMDT_HVIDPN__ *v18; // rsi
  void (__fastcall *v19)(void *const, struct D3DKMDT_HVIDPN__ *); // r15
  int v20; // eax
  __int64 v21; // r12
  int v22; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  _QWORD *v27; // r8
  unsigned int v28; // eax
  __int64 v29; // [rsp+20h] [rbp-D9h]
  __int64 v30; // [rsp+28h] [rbp-D1h]
  __int64 v31; // [rsp+28h] [rbp-D1h]
  __int64 v32; // [rsp+30h] [rbp-C9h]
  __int64 v33; // [rsp+30h] [rbp-C9h]
  __int64 v34; // [rsp+38h] [rbp-C1h]
  __int64 v35; // [rsp+40h] [rbp-B9h]
  unsigned int v36; // [rsp+50h] [rbp-A9h]
  unsigned int v37; // [rsp+58h] [rbp-A1h]
  unsigned __int8 v38[8]; // [rsp+70h] [rbp-89h] BYREF
  struct _DXGDMM_VIDPN_INTERFACE *v39; // [rsp+78h] [rbp-81h] BYREF
  struct D3DKMDT_HVIDPN__ *v40; // [rsp+80h] [rbp-79h] BYREF
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v41; // [rsp+88h] [rbp-71h] BYREF
  struct D3DKMDT_HVIDPNTOPOLOGY__ *v42; // [rsp+90h] [rbp-69h] BYREF
  struct _DXGDMM_INTERFACE *v43; // [rsp+98h] [rbp-61h]
  struct D3DKMDT_HVIDPN__ *v44; // [rsp+A0h] [rbp-59h] BYREF
  struct D3DKMDT_HVIDPN__ **v45; // [rsp+A8h] [rbp-51h]
  const struct _DXGDMM_VIDPN_INTERFACE **v46; // [rsp+B0h] [rbp-49h]
  __m128i v47[7]; // [rsp+C0h] [rbp-39h] BYREF

  v10 = (unsigned int)a3;
  v43 = a1;
  v45 = a7;
  v46 = a8;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4728;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDxgDmmInterface != NULL", 4728LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4729;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hDxgAdapter != NULL", 4729LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (_DWORD)v10 == -1 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4730;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4730LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4731;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pDisplayModeInfo != NULL", 4731LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a7 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4732;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_phVidPn != NULL", 4732LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a8 )
  {
    WdLogSingleEntry0(1LL, a2, a3, a4);
    WdLogGlobalForLineNumber = 4733;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_ppDmmVidPnInterface != NULL",
      4733LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a7 = 0LL;
  *a8 = 0LL;
  Numerator = a6[3].Numerator;
  v38[0] = 0;
  v12 = a6 + 2;
  v13 = DmmMapVSyncFromRationalToInteger(a6 + 2, Numerator, v38);
  Denominator = a6[1].Denominator;
  if ( Denominator != v13 && (!v38[0] || Denominator != v13 + 1) )
  {
    WdLogSingleEntry3(2LL, a6[1].Denominator, v12->Numerator, a6[2].Denominator);
    v32 = a6[2].Denominator;
    v30 = v12->Numerator;
    v29 = a6[1].Denominator;
    WdLogGlobalForLineNumber = 4766;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Integer refresh rate in display mode (%i64d)Hz does not match rational refresh rate (%i64d/%I64d)hz.",
      v29,
      v30,
      v32,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v15 = (__int64 (__fastcall *)(void *const, struct D3DKMDT_HVIDPN__ **, struct _DXGDMM_VIDPN_INTERFACE **))*((_QWORD *)a1 + 6);
  v39 = 0LL;
  v40 = 0LL;
  v16 = v15(a2, &v40, &v39);
  v17 = v16;
  if ( v16 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v16);
    WdLogGlobalForLineNumber = 4789;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)a2,
      v17,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v17;
  }
  v18 = v40;
  v19 = (void (__fastcall *)(void *const, struct D3DKMDT_HVIDPN__ *))*((_QWORD *)a1 + 8);
  v42 = 0LL;
  v41 = 0LL;
  v20 = (*(__int64 (__fastcall **)(struct D3DKMDT_HVIDPN__ *, struct D3DKMDT_HVIDPNTOPOLOGY__ **, struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE **))v39)(
          v40,
          &v42,
          &v41);
  v21 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v18, v20);
    WdLogGlobalForLineNumber = 4812;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire topology of the VidPN 0x%I64x (status = 0x%I64x)",
      (__int64)v18,
      v21,
      0LL,
      0LL,
      0LL);
LABEL_27:
    if ( v18 )
    {
      v19(a2, v18);
    }
    return (unsigned int)v21;
  }
  v38[0] = 0;
  v40 = 0LL;
  v47[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v47[1] = v47[0];
  v47[2] = v47[0];
  v47[3] = v47[0];
  v22 = PrepareUnpinnedPathsFromSource(
          v43,
          a2,
          v18,
          v39,
          v42,
          v41,
          v10,
          0,
          0,
          0,
          (unsigned __int64 *const)&v40,
          v47,
          v38);
  v21 = v22;
  if ( v22 == -1071774925 )
  {
    WdLogSingleEntry2(7LL, v10, (__int64)a2);
    WdLogGlobalForLineNumber = 4846;
    if ( v18 )
    {
      v19(a2, v18);
    }
    return 3223192371LL;
  }
  if ( v22 != -1071774886 )
  {
    if ( v22 < 0 )
    {
      WdLogSingleEntry3(2LL, v10, (__int64)a2, v22);
      WdLogGlobalForLineNumber = 4860;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to ensure unpinned paths from source 0x%I64x of adapter 0x%I64x (status = 0x%I64x)",
        v10,
        (__int64)a2,
        v21,
        0LL,
        0LL);
    }
    else
    {
      LOBYTE(v37) = 1;
      LOBYTE(v36) = 0;
      v44 = 0LL;
      LODWORD(v21) = PinPresentPathModalityFromMode(
                       (void (__fastcall **)(char *, __int64))v43,
                       (char *)a2,
                       v18,
                       v39,
                       v42,
                       v41,
                       v10,
                       (unsigned __int64)v40,
                       (struct _DXGK_DISPLAYMODE_INFO *)a6,
                       D3DKMDT_VPPS_UNINITIALIZED,
                       v36,
                       v37,
                       &v44);
      if ( (int)v21 >= 0 )
      {
        *v45 = v44;
        *v46 = v39;
        if ( v18 )
        {
          v19(a2, v18);
        }
        return 0LL;
      }
      if ( (_DWORD)v21 == -1071774970 )
      {
        v27 = (_QWORD *)WdLogNewEntry5_WdTrace(v25, v24, v26);
        v27[3] = a6->Numerator;
        v27[4] = a6->Denominator;
        v27[5] = (int)a6[1].Numerator;
        v28 = v12->Numerator / a6[2].Denominator;
        v27[7] = v10;
        v27[6] = v28;
        WdLogGlobalForLineNumber = 4891;
      }
      else
      {
        WdLogSingleEntry5(
          2LL,
          v10,
          a6->Numerator,
          a6->Denominator,
          (int)a6[1].Numerator,
          v12->Numerator / a6[2].Denominator);
        v35 = v12->Numerator / a6[2].Denominator;
        v34 = (int)a6[1].Numerator;
        v33 = a6->Denominator;
        v31 = a6->Numerator;
        WdLogGlobalForLineNumber = 4897;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to pin source/target modes on VidPN present (multi)path from source 0x%I64x matching specified display "
           "mode (%I64d x %I64d x 0x%I64x @ %I64d[Hz])",
          v10,
          v31,
          v33,
          v34,
          v35);
      }
    }
    goto LABEL_27;
  }
  WdLogSingleEntry2(7LL, v10, (__int64)a2);
  WdLogGlobalForLineNumber = 4853;
  if ( v18 )
  {
    v19(a2, v18);
  }
  return 3223192410LL;
}
