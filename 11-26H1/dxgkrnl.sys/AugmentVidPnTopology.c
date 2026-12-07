/*
 * XREFs of ?AugmentVidPnTopology@@YAJPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IEQEA_KPEAY0BA@I@Z
 * Callers:
 *     ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 * Callees:
 *     ?AugmentVidPnTopologyOnNoLkg@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEQEA_KQEAI@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall AugmentVidPnTopology(
        struct D3DKMDT_HVIDPN__ *a1,
        const struct _DXGDMM_VIDPN_INTERFACE *a2,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a3,
        __int64 (__fastcall **a4)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, __int64, unsigned int *const *),
        void *a5,
        const struct _DXGDMM_INTERFACE *a6,
        unsigned int a7,
        char a8,
        unsigned __int64 *const a9,
        __m128i *a10)
{
  __m128i si128; // xmm0
  int v14; // eax
  unsigned int v15; // esi
  __int64 result; // rax
  int v17; // eax
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v18; // [rsp+28h] [rbp-71h]
  unsigned int v19; // [rsp+30h] [rbp-69h]
  unsigned __int64 v20; // [rsp+50h] [rbp-49h] BYREF
  struct D3DKMDT_HVIDPN__ *v21; // [rsp+58h] [rbp-41h]
  _OWORD Src[7]; // [rsp+60h] [rbp-39h] BYREF

  v21 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3455;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ARGUMENT_PRESENT(i_hVidPn)", 3455LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3456;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDmmVidPnInterface)",
      3456LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3457;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_hVidPnTopology)",
      3457LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3458;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDmmVidPnTopologyInterface)",
      3458LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3459;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_hDxgAdapter)",
      3459LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3460;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(i_pDxgDmmInterface)",
      3460LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3461;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      3461LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a9 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3462;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"ARGUMENT_PRESENT(o_pNumVidPnPresentPathsFromSource)",
      3462LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  *a9 = 0LL;
  if ( a10 )
  {
    *a10 = si128;
    a10[1] = si128;
    a10[2] = si128;
    a10[3] = si128;
  }
  v20 = 0LL;
  Src[0] = si128;
  Src[1] = si128;
  Src[2] = si128;
  Src[3] = si128;
  v14 = AugmentVidPnTopologyOnNoLkg(a3, a4, (__int64)a5, a6, a7, v18, v19, a8, &v20, (unsigned int *const)Src);
  v15 = v14;
  if ( v14 >= 0 )
  {
    if ( !v20 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3525;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"sztNumVidPnPresentPaths > 0",
        3525LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v17 = (*a4)(a3, a7, (unsigned int *const *)&v20);
    if ( v17 >= 0 )
    {
      WdLogSingleEntry2(3LL, a7, v17);
      WdLogGlobalForLineNumber = 3545;
    }
    else if ( !v20 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3540;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"sztNumVidPnPresentPaths > 0",
        3540LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    *a9 = v20;
    if ( a10 )
    {
      memmove(a10, Src, 0x40uLL);
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry4(7LL, (__int64)v21, a7, (__int64)a5, v14);
    result = v15;
    WdLogGlobalForLineNumber = 3519;
  }
  return result;
}
