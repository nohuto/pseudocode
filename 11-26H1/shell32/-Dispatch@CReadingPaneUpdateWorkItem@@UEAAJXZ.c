/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1800DF070
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800C6470 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DF72C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1800DF818 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z @ 0x1800DF8F4 (-_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x1800DF9EC (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E02A0 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1801C069C (-_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z.c)
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x1801E5AF8 (-GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z.c)
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z @ 0x1801FDA44 (-AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ @ 0x1801FDE94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSaf.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x180206BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802127B8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180212C00 (--1-$com_ptr_t@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_retu.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180212C20 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_.c)
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z @ 0x18022F604 (-_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAGAEA_N@Z @ 0x18039ECE0 (--$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAGAE.c)
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@$$QEAPEAGAEA_N@Z @ 0x18039EDAC (--$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAGAEA_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneUpdateWorkItem *this)
{
  LPVOID v2; // rcx
  HRESULT InterfaceAndReleaseStream; // r13d
  __int64 v4; // rdi
  IStream *v5; // rcx
  CReadingPaneModuleInner **v6; // r14
  int v7; // r15d
  char v8; // di
  __int64 v10; // rcx
  int v11; // esi
  unsigned int v12; // esi
  unsigned int v13; // edi
  __int64 v14; // rax
  __int64 v15; // r12
  __int64 v16; // r15
  CReadingPaneModuleInner *v17; // rdi
  __int64 *v18; // rax
  __int64 v19; // r15
  __int64 v20; // r8
  const char *v21; // r9
  unsigned int v22; // r8d
  int PreviewerName; // eax
  __int64 v24; // rdx
  int v25; // [rsp+40h] [rbp-278h] BYREF
  CReadingPaneModuleInner **v26; // [rsp+48h] [rbp-270h] BYREF
  __int64 v27; // [rsp+50h] [rbp-268h] BYREF
  HRESULT v28; // [rsp+58h] [rbp-260h]
  _WORD *v29; // [rsp+60h] [rbp-258h]
  LPVOID ppv; // [rsp+68h] [rbp-250h] BYREF
  __int64 v31; // [rsp+70h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-240h] BYREF
  IID rclsid; // [rsp+80h] [rbp-238h] BYREF
  int v34; // [rsp+90h] [rbp-228h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp-220h] BYREF
  _BYTE v36[80]; // [rsp+A0h] [rbp-218h] BYREF
  unsigned __int16 v37; // [rsp+F0h] [rbp-1C8h] BYREF
  _BYTE v38[398]; // [rsp+F2h] [rbp-1C6h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v2 = 0LL;
  ppv = 0LL;
  InterfaceAndReleaseStream = -2147467259;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    *((_QWORD *)this + 9) = 0LL;
    ppv = 0LL;
    if ( *(_DWORD *)(v4 + 24) == 2 )
    {
      if ( *(_QWORD *)(v4 + 32) )
      {
        ppv = 0LL;
        v10 = *(_QWORD *)(v4 + 32);
        if ( v10 )
          InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v10 + 24LL))(
                                        v10,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &ppv);
        else
          InterfaceAndReleaseStream = 0;
      }
      else
      {
        ppv = 0LL;
        InterfaceAndReleaseStream = -2147024809;
      }
    }
    else
    {
      v5 = *(IStream **)(v4 + 16);
      *(_QWORD *)(v4 + 16) = 0LL;
      InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(v5, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    v28 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_11:
      v2 = ppv;
      goto LABEL_12;
    }
    v6 = (CReadingPaneModuleInner **)((char *)this + 128);
    v26 = (CReadingPaneModuleInner **)((char *)this + 128);
    CReadingPaneModuleInner::_CollectSqmData(*((CReadingPaneModuleInner **)this + 16), (struct IShellItem *)ppv);
    if ( !(unsigned int)IsReadingPaneEnabled()
      || (v7 = 1, !(unsigned int)IsReadingPaneVisible(*((struct IUnknown **)*v6 + 27))) )
    {
      v7 = 0;
    }
    v8 = 0;
    rclsid = GUID_NULL;
    if ( v7 )
    {
      LODWORD(v31) = 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
      {
        if ( *((int *)this + 24) >= 0 )
        {
          rclsid = *(IID *)((char *)this + 100);
          v8 = *((_BYTE *)this + 120);
          goto LABEL_66;
        }
        v8 = 0;
        goto LABEL_58;
      }
      if ( (int)GetPreviewerCLSID((struct IShellItem *)ppv, &rclsid, (enum HANDLERFLAGS *)&v31) < 0 )
      {
LABEL_58:
        v7 = 0;
        goto LABEL_66;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
        v8 = !*((_BYTE *)*v6 + 328) && !AllowPreviewForItem((struct IShellItem *)ppv, &rclsid);
      else
        v8 = !AllowPreviewForItem((struct IShellItem *)ppv, &GUID_NULL);
    }
LABEL_66:
    v34 = 39;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
    {
      v11 = *((unsigned __int8 *)this + 92);
    }
    else
    {
      v11 = 0;
      v31 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_AssociationArray,
             &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
             &v31) >= 0 )
        v11 = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v31 + 32LL))(
                v31,
                16LL,
                16LL,
                L"{e357fccd-a995-4576-b01f-234630154e96}",
                v36,
                &v34) >= 0;
      if ( v31 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( v7 )
    {
      if ( !v8 )
      {
        v13 = 0;
        LODWORD(v31) = 0;
        CReadingPaneModuleInner::_SetCurrentCLSID(*v6, &rclsid);
        v12 = 4;
        goto LABEL_30;
      }
      v13 = -2147217659;
      v12 = 2;
    }
    else
    {
      if ( v11 )
      {
        v12 = 5;
        v25 = 5;
        v17 = *v6;
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
          *(_OWORD *)((char *)v17 + 344) = xmmword_180646EF8;
        v13 = 0;
        LODWORD(v31) = 0;
        rclsid = (IID)xmmword_180646EF8;
        goto LABEL_31;
      }
      v12 = 1;
      v13 = -2147217660;
    }
    LODWORD(v31) = v13;
LABEL_30:
    v25 = v12;
LABEL_31:
    pv = 0LL;
    v14 = *(_QWORD *)ppv;
    pv = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, LPVOID *))(v14 + 136))(ppv, &PKEY_FileExtension, &pv) >= 0 )
    {
      v29 = pv;
      v18 = (__int64 *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data(*((_QWORD *)*v6 + 33) + 320LL);
      try
      {
        v19 = *v18;
        v27 = v19;
        if ( v19 )
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 360));
        tip2::details::shared_data<1,0,0>::begin_update(v19 + 8);
        v15 = -1LL;
        v20 = -1LL;
        do
          ++v20;
        while ( v29[v20] );
        std::wstring::_Assign<unsigned short>(v19 + 320, v29);
        if ( v19 )
        {
          tip2::details::shared_data<1,0,0>::end_update(v19 + 8);
          wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v27);
        }
        wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v27);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x560,
          (unsigned int)"shell\\shell32\\readingpanemodule.cpp",
          v21);
        v12 = v25;
        v13 = v31;
        InterfaceAndReleaseStream = v28;
        v6 = v26;
        goto LABEL_32;
      }
    }
    else
    {
LABEL_32:
      v15 = -1LL;
    }
    lpsz = 0LL;
    if ( StringFromCLSID(&rclsid, &lpsz) >= 0 )
    {
      v26 = (CReadingPaneModuleInner **)lpsz;
      v16 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data(*((_QWORD *)*v6 + 33) + 320LL);
      v27 = v16;
      if ( v16 )
        _InterlockedIncrement((volatile signed __int32 *)(v16 + 360));
      tip2::details::shared_data<1,0,0>::begin_update(v16 + 8);
      do
        ++v15;
      while ( *((_WORD *)v26 + v15) );
      std::wstring::_Assign<unsigned short>(v16 + 288, v26);
      if ( v16 )
      {
        tip2::details::shared_data<1,0,0>::end_update(v16 + 8);
        wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v27);
      }
      wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v27);
    }
    if ( v12 - 3 <= 2 )
    {
      v37 = 0;
      memset_0(v38, 0, sizeof(v38));
      PreviewerName = _GetPreviewerName(&rclsid, &v37, v22);
      v24 = (__int64)*v6 + 328;
      v26 = (CReadingPaneModuleInner **)pv;
      if ( PreviewerName < 0 )
        PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *,bool &>(
          (unsigned int)&v25,
          v24,
          (unsigned int)&rclsid,
          (unsigned int)&v26,
          v24);
      else
        PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short (&)[200],_GUID &,unsigned short *,bool &>(
          (unsigned int)&v25,
          (unsigned int)&v37,
          (unsigned int)&rclsid,
          (unsigned int)&v26,
          v24);
    }
    CReadingPaneModuleInner::_UpdateCoverSheets(*v6, v12, 0LL, v13);
    if ( lpsz )
      CoTaskMemFree(lpsz);
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_11;
  }
LABEL_12:
  if ( v2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  return (unsigned int)InterfaceAndReleaseStream;
}
