/*
 * XREFs of ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180032A7C
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495830 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEBUtagR.c)
 *     ?_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIApplicationViewPosition@@@Z @ 0x180495B40 (-_GetPreferredPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEBUtagRECT@@PEAPEAUIAppli.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000B810 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-.c)
 *     ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180032740 (-_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800784FC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAUtagRECT@@@Z @ 0x180078554 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIApplicationViewPosition@@W4ARRA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A050 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewPositionImpl@@U-$InterfaceList@V.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007A0F0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewPositionImpl@@U-$Interfac.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A2C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewOcclusionPositionImpl@@U-$Interf.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18007B2CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18007B2CC.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x180494458 (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x180495294 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 *     ?_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z @ 0x1804955B4 (-_GetDefaultRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@W4DefaultSizeOptions@@0PEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDesktopPositioner::_FixPosition(
        __int64 a1,
        unsigned int a2,
        CCommonApplicationViewOcclusionPositionSnapshot *a3,
        CCommonApplicationViewOcclusionPositionSnapshot **a4)
{
  __int64 (__fastcall *v8)(__int64, const GUID *, CCommonApplicationViewOcclusionPositionSnapshot **); // rbx
  int v9; // eax
  CCommonApplicationViewOcclusionPositionSnapshot *v10; // r14
  unsigned int v11; // edi
  CCommonApplicationViewOcclusionPositionSnapshot *v12; // rbx
  __int64 (__fastcall *v13)(CCommonApplicationViewOcclusionPositionSnapshot *); // r14
  __int64 (__fastcall *v14)(CCommonApplicationViewPosition *); // rbx
  void *v15; // rsi
  int v17; // eax
  __int64 v18; // rdx
  int fixed; // eax
  __int64 v20; // rdx
  CDesktopPositioner *v21; // rcx
  CCommonApplicationViewOcclusionPositionSnapshot *v22; // rax
  struct tagRECT *v23; // [rsp+20h] [rbp-E0h]
  CCommonApplicationViewOcclusionPositionSnapshot *v24; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  CCommonApplicationViewOcclusionPositionSnapshot *v28; // [rsp+50h] [rbp-B0h]
  _BYTE v29[44]; // [rsp+58h] [rbp-A8h] BYREF
  _OWORD v30[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  struct tagRECT v34; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v35[16]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v36; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-10h]
  __m128i v38; // [rsp+F8h] [rbp-8h]
  struct tagRECT v39; // [rsp+108h] [rbp+8h] BYREF
  char v40[16]; // [rsp+118h] [rbp+18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v33 = -2LL;
  v26 = 0LL;
  *a4 = 0LL;
  v28 = a3;
  if ( a3 )
    (*(void (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *))(*(_QWORD *)a3 + 8LL))(a3);
  v24 = 0LL;
  v8 = **(__int64 (__fastcall ***)(__int64, const GUID *, CCommonApplicationViewOcclusionPositionSnapshot **))a3;
  if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           (__int64)a3,
           &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
           &v24);
  }
  else if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
  {
    v9 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
           a3,
           &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1,
           &v24);
  }
  else
  {
    v9 = v8((__int64)a3, &GUID_a2d5db46_2d5e_4f51_b7b2_5c713b7b9aa1, &v24);
  }
  if ( v9 >= 0 )
  {
    v10 = v24;
    *(_QWORD *)&v34.left = v24;
    if ( v24 )
      (*(void (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *))(*(_QWORD *)v24 + 8LL))(v24);
    if ( a2 )
      goto LABEL_9;
    v17 = (*(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *, int *))(*(_QWORD *)v24 + 32LL))(
            v24,
            &v27);
    v11 = v17;
    if ( v17 >= 0 )
    {
      if ( v27 == 1 )
      {
        v17 = (*(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *, int *))(*(_QWORD *)v24 + 64LL))(
                v24,
                &v25);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 955LL;
          goto LABEL_38;
        }
        v17 = (*(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *, __int128 *))(*(_QWORD *)v24 + 72LL))(
                v24,
                &v36);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 958LL;
          goto LABEL_38;
        }
        memset_0(v29, 0, sizeof(v29));
        *(_DWORD *)v29 = 44;
        *(_OWORD *)&v29[4] = v36;
        *(_QWORD *)&v29[20] = v37;
        *(__m128i *)&v29[28] = v38;
        v30[0] = *(_OWORD *)v29;
        v30[1] = *(_OWORD *)&v29[16];
        v31 = *(__int64 *)((char *)v38.m128i_i64 + 4);
        v32 = _mm_cvtsi128_si32(_mm_srli_si128(v38, 12));
        DWORD2(v30[0]) = (v25 != 1) + 3;
        Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v34);
        v17 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                &v34,
                v30);
        v11 = v17;
        if ( v17 < 0 )
        {
          v18 = 964LL;
          goto LABEL_38;
        }
        v10 = *(CCommonApplicationViewOcclusionPositionSnapshot **)&v34.left;
      }
LABEL_9:
      *(_QWORD *)&v34.left = 0LL;
      *a4 = v10;
      v11 = 0;
LABEL_10:
      Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease(&v34);
      goto LABEL_11;
    }
    v18 = 951LL;
LABEL_38:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v17,
      (int)v23);
    goto LABEL_10;
  }
  if ( !*(_DWORD *)(a1 + 228) )
    goto LABEL_24;
  fixed = (*(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *, _BYTE *))(*(_QWORD *)a3 + 24LL))(
            a3,
            v35);
  v11 = fixed;
  if ( fixed >= 0 )
  {
    fixed = CDesktopPositioner::_FixRectForWorkArea(a1, a2, v35, v40);
    v11 = fixed;
    if ( fixed < 0 )
    {
      if ( fixed != -2147024809 )
      {
        v20 = 1006LL;
        goto LABEL_54;
      }
      v23 = &v34;
      fixed = CDesktopPositioner::_GetDefaultRect(a1, v35, 0LL, 0LL);
      v11 = fixed;
      if ( fixed < 0 )
      {
        v20 = 997LL;
        goto LABEL_54;
      }
      fixed = CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(v21, &v34, &v39);
      v11 = fixed;
      if ( fixed < 0 )
      {
        v20 = 1001LL;
        goto LABEL_54;
      }
      v25 = 3;
      fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IApplicationViewPosition,enum ARRANGEMENT_BASED_VIEW_STATE,tagRECT &>(
                &v26,
                &v25,
                &v39);
      v11 = fixed;
      if ( fixed < 0 )
      {
        v20 = 1002LL;
        goto LABEL_54;
      }
    }
    else
    {
      fixed = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(&v26);
      v11 = fixed;
      if ( fixed < 0 )
      {
        v20 = 990LL;
        goto LABEL_54;
      }
    }
    v22 = (CCommonApplicationViewOcclusionPositionSnapshot *)v26;
    v26 = 0LL;
    *a4 = v22;
LABEL_24:
    v11 = 0;
    goto LABEL_11;
  }
  v20 = 984LL;
LABEL_54:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v20,
    (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)fixed,
    (int)v23);
LABEL_11:
  v12 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    v13 = *(__int64 (__fastcall **)(CCommonApplicationViewOcclusionPositionSnapshot *))(*(_QWORD *)v12 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
    else
      v13(v12);
  }
  v28 = 0LL;
  v14 = *(__int64 (__fastcall **)(CCommonApplicationViewPosition *))(*(_QWORD *)a3 + 16LL);
  if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewOcclusionPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a3);
  }
  else if ( v14 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
  {
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewPositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(a3);
  }
  else
  {
    v14(a3);
  }
  v15 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v11;
}
