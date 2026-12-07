/*
 * XREFs of ?PrepareUnpinnedPathsFromSource@@YAJQEBU_DXGDMM_INTERFACE@@QEAXPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@QEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@IEEEQEA_KPEAY0BA@IPEAE@Z
 * Callers:
 *     ?CreateFunctionalVidPnWithEnabledVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@EPEAU_DXGK_DISPLAYMODE_INFO@@PEAPEAUD3DKMDT_HVIDPN__@@PEAPEBU_DXGDMM_VIDPN_INTERFACE@@PEAY0BA@I@Z
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ?AugmentVidPnTopology@@YAJPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@PEAXPEBU_DXGDMM_INTERFACE@@IEQEA_KPEAY0BA@I@Z
 *     ?UnpinCofuncModalityOnPathsFromSource@@YAJPEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_DXGDMM_VIDPNTOPOLOGY_INTERFACE@@I_K@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall PrepareUnpinnedPathsFromSource(
        struct _DXGDMM_INTERFACE *a1,
        void *const a2,
        struct D3DKMDT_HVIDPN__ *a3,
        const struct _DXGDMM_VIDPN_INTERFACE *a4,
        struct D3DKMDT_HVIDPNTOPOLOGY__ *a5,
        struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *a6,
        unsigned int a7,
        unsigned __int8 a8,
        unsigned __int8 a9,
        char a10,
        unsigned __int64 *const a11,
        __m128i *a12,
        unsigned __int8 *a13)
{
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v14; // r12
  void *v16; // r13
  __int64 (__fastcall *v17)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, _QWORD, unsigned __int64 *); // rax
  int v18; // eax
  __int64 v19; // r14
  __int64 result; // rax
  char v21; // bl
  unsigned __int64 v22; // r12
  int v23; // eax
  __int64 v24; // r13
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdi
  unsigned __int64 v28; // rbx
  struct D3DKMDT_HVIDPN__ *v29; // r14
  int v30; // eax
  __int64 v31; // rsi
  __m128i si128; // xmm0
  int v33; // eax
  __int64 v34; // r12
  int v35; // eax
  void *v36; // rcx
  char v37; // [rsp+50h] [rbp-A1h]
  _BYTE v38[7]; // [rsp+51h] [rbp-A0h] BYREF
  unsigned __int64 v39; // [rsp+58h] [rbp-99h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-91h] BYREF
  struct _DXGDMM_VIDPNTOPOLOGY_INTERFACE *v41; // [rsp+68h] [rbp-89h]
  struct _DXGDMM_INTERFACE *v42; // [rsp+70h] [rbp-81h]
  struct _DXGDMM_VIDPN_INTERFACE *v43; // [rsp+78h] [rbp-79h]
  struct D3DKMDT_HVIDPN__ *v44; // [rsp+80h] [rbp-71h]
  void *v45; // [rsp+88h] [rbp-69h]
  unsigned __int64 *v46; // [rsp+90h] [rbp-61h]
  void *v47; // [rsp+98h] [rbp-59h]
  unsigned __int8 *v48; // [rsp+A0h] [rbp-51h]
  __m128i Src[8]; // [rsp+B0h] [rbp-41h] BYREF

  v14 = a6;
  v16 = a2;
  v47 = a12;
  v41 = a6;
  v46 = a11;
  v48 = a13;
  v43 = a4;
  v44 = a3;
  v45 = a2;
  v42 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4461;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDxgDmmInterface != NULL", 4461LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !v16 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4462;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hDxgAdapter != NULL", 4462LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4463;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPn != NULL", 4463LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4464;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pDmmVidPnInterface != NULL", 4464LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4465;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_hVidPnTopology != NULL", 4465LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4466;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_pDmmVidPnTopologyInterface != NULL",
      4466LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a7 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4467;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_VidPnSourceId != D3DDDI_ID_UNINITIALIZED",
      4467LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a11 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4468;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"o_pNumVidPnPresentPathsFromSource != NULL",
      4468LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *a11 = 0LL;
  if ( a12 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    *a12 = si128;
    a12[1] = si128;
    a12[2] = si128;
    a12[3] = si128;
  }
  v17 = *(__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, _QWORD, unsigned __int64 *))a6;
  v39 = 0LL;
  v18 = v17(a5, a7, &v39);
  v19 = v18;
  if ( v18 != -1071774919 )
  {
    if ( v18 >= 0 )
    {
      v21 = 0;
      v22 = 0LL;
      v37 = 0;
      while ( 1 )
      {
        if ( v22 >= v39 )
        {
          goto LABEL_31;
        }
        LODWORD(v40) = -1;
        v23 = (*((__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, _QWORD, unsigned __int64, unsigned __int64 *))v41
               + 1))(
                a5,
                a7,
                v22,
                &v40);
        v24 = v23;
        if ( v23 < 0 )
        {
          WdLogSingleEntry3(2LL, v22, a7, v23);
          WdLogGlobalForLineNumber = 4536;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)",
            v22,
            a7,
            v24,
            0LL,
            0LL);
          return (unsigned int)v24;
        }
        v25 = (unsigned int)v40;
        if ( (_DWORD)v40 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4542;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"ConnectedVidPnTargetId != D3DDDI_ID_UNINITIALIZED",
            4542LL,
            0LL,
            0LL,
            0LL,
            0LL);
          v25 = (unsigned int)v40;
        }
        v16 = v45;
        v38[0] = 0;
        v26 = (*((__int64 (__fastcall **)(void *, __int64, _BYTE *))v42 + 9))(v45, v25, v38);
        v27 = v26;
        if ( v26 < 0 )
        {
          break;
        }
        if ( !v38[0] )
        {
          v21 = 1;
          v37 = 1;
          WdLogSingleEntry3(7LL, (__int64)a5, a7, (unsigned int)v40);
          WdLogGlobalForLineNumber = 4568;
LABEL_31:
          WdLogSingleEntry2(7LL, a7, (__int64)a5);
          v14 = v41;
          WdLogGlobalForLineNumber = 4576;
          goto LABEL_32;
        }
        ++v22;
      }
      WdLogSingleEntry2(2LL, (__int64)v16, v26);
      WdLogGlobalForLineNumber = 4555;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire target set of adapter 0x%I64x (status = 0x%I64x)",
        (__int64)v16,
        v27,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v27;
    }
    else
    {
      WdLogSingleEntry3(2LL, a7, (__int64)a5, v18);
      WdLogGlobalForLineNumber = 4513;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
        a7,
        (__int64)a5,
        v19,
        0LL,
        0LL);
      return (unsigned int)v19;
    }
  }
  if ( v39 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4499;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"sztNumPathsFromSource == 0", 4499LL, 0LL, 0LL, 0LL, 0LL);
  }
  v21 = 1;
  v37 = 1;
  WdLogSingleEntry2(7LL, (__int64)a5, a7);
  WdLogGlobalForLineNumber = 4505;
LABEL_32:
  Src[0] = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  Src[1] = Src[0];
  Src[2] = Src[0];
  Src[3] = Src[0];
  if ( v21 )
  {
    if ( !a8 )
    {
      WdLogSingleEntry2(7LL, a7, (__int64)v16);
      result = 3223192403LL;
      WdLogGlobalForLineNumber = 4597;
      return result;
    }
    if ( v39
      && (v33 = (*((__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *, _QWORD))v14 + 7))(a5, a7),
          v34 = v33,
          v33 < 0) )
    {
      WdLogSingleEntry3(2LL, a7, (__int64)a5, v33);
      WdLogGlobalForLineNumber = 4611;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to remove all paths from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
        a7,
        (__int64)a5,
        v34,
        0LL,
        0LL);
    }
    else
    {
      v40 = 0LL;
      v35 = AugmentVidPnTopology(
              v44,
              v43,
              a5,
              (__int64 (__fastcall **)(struct D3DKMDT_HVIDPNTOPOLOGY__ *const, __int64, unsigned int *const *))v41,
              v16,
              v42,
              a7,
              a10,
              &v40,
              Src);
      v34 = v35;
      if ( v35 == -1071774925 )
      {
        WdLogSingleEntry2(7LL, (__int64)a5, a7);
        result = (unsigned int)v34;
        WdLogGlobalForLineNumber = 4634;
        return result;
      }
      if ( v35 == -1071774886 )
      {
        WdLogSingleEntry2(7LL, (__int64)a5, a7);
        result = 3223192410LL;
        WdLogGlobalForLineNumber = 4641;
        return result;
      }
      if ( v35 >= 0 )
      {
        v28 = v40;
        if ( !v40 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4655;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"sztNumAugmentedPathsFromSource > 0",
            4655LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        WdLogSingleEntry4(7LL, (__int64)v16, v28, a7, v39);
        WdLogGlobalForLineNumber = 4658;
        v39 = v28;
        goto LABEL_34;
      }
      WdLogSingleEntry2(2LL, a7, v35);
      WdLogGlobalForLineNumber = 4648;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to augment VidPN topology  on source 0x%I64x (status = 0x%I64x).",
        a7,
        v34,
        0LL,
        0LL,
        0LL);
    }
    return (unsigned int)v34;
  }
  v28 = v39;
LABEL_34:
  if ( !v28 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4665;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"sztNumPathsFromSource > 0", 4665LL, 0LL, 0LL, 0LL, 0LL);
    v28 = v39;
  }
  if ( a9 )
  {
    v29 = v44;
    v30 = UnpinCofuncModalityOnPathsFromSource(v44, v43, a5, v41, a7, v28);
    v31 = v30;
    if ( v30 < 0 )
    {
      WdLogSingleEntry5(2LL, v39, a7, (__int64)v29, (__int64)v16, v30);
      WdLogGlobalForLineNumber = 4681;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to unpin modality of %I64d present path(s) originating from source 0x%I64x in VidPN 0x%I64x of adapter 0x"
         "%I64x (status = 0x%I64x)",
        v39,
        a7,
        (__int64)v29,
        (__int64)v16,
        v31);
      return (unsigned int)v31;
    }
    v28 = v39;
  }
  v36 = v47;
  *v46 = v28;
  if ( v36 )
  {
    memmove(v36, Src, 0x40uLL);
  }
  if ( v48 )
  {
    *v48 = v37;
  }
  return 0LL;
}
