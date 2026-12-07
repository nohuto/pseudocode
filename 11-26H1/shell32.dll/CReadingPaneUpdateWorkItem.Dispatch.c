/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAGAEA_N@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAGAEA_N@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@$$QEAPEAGAEA_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@AEBU_GUID@@@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?IsReadingPaneEnabled@@YAHXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  int v12; // esi
  int v13; // edi
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  volatile signed __int32 *v16; // r15
  CReadingPaneModuleInner *v17; // rdi
  volatile signed __int32 **v18; // rax
  volatile signed __int32 *v19; // r15
  unsigned __int64 v20; // r8
  const char *v21; // r9
  int PreviewerName; // eax
  char *v23; // rdx
  int v24; // [rsp+40h] [rbp-278h] BYREF
  CReadingPaneModuleInner **v25; // [rsp+48h] [rbp-270h] BYREF
  volatile signed __int32 *v26; // [rsp+50h] [rbp-268h] BYREF
  HRESULT v27; // [rsp+58h] [rbp-260h]
  _WORD *v28; // [rsp+60h] [rbp-258h]
  LPVOID ppv; // [rsp+68h] [rbp-250h] BYREF
  __int64 v30; // [rsp+70h] [rbp-248h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-240h] BYREF
  IID rclsid; // [rsp+80h] [rbp-238h] BYREF
  int v33; // [rsp+90h] [rbp-228h] BYREF
  LPOLESTR lpsz; // [rsp+98h] [rbp-220h] BYREF
  _BYTE v35[80]; // [rsp+A0h] [rbp-218h] BYREF
  unsigned __int16 v36; // [rsp+F0h] [rbp-1C8h] BYREF
  _BYTE v37[398]; // [rsp+F2h] [rbp-1C6h] BYREF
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
        {
          InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v10 + 24LL))(
                                        v10,
                                        &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                        &ppv);
        }
        else
        {
          InterfaceAndReleaseStream = 0;
        }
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
    v27 = InterfaceAndReleaseStream;
    if ( InterfaceAndReleaseStream < 0 )
    {
LABEL_11:
      v2 = ppv;
      goto LABEL_12;
    }
    v6 = (CReadingPaneModuleInner **)((char *)this + 128);
    v25 = (CReadingPaneModuleInner **)((char *)this + 128);
    CReadingPaneModuleInner::_CollectSqmData(*((LPVOID **)this + 16), (struct IShellItem *)ppv);
    if ( !(unsigned int)IsReadingPaneEnabled()
      || (v7 = 1, !(unsigned int)IsReadingPaneVisible(*((struct IUnknown **)*v6 + 27))) )
    {
      v7 = 0;
    }
    v8 = 0;
    rclsid = GUID_NULL;
    if ( v7 )
    {
      LODWORD(v30) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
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
      if ( (int)GetPreviewerCLSID((struct IShellItem *)ppv, &rclsid, (enum HANDLERFLAGS *)&v30) < 0 )
      {
LABEL_58:
        v7 = 0;
        goto LABEL_66;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
      {
        v8 = !*((_BYTE *)*v6 + 328) && !AllowPreviewForItem((struct IShellItem *)ppv, &rclsid);
      }
      else
      {
        v8 = AllowPreviewForItem((struct IShellItem *)ppv, &GUID_NULL) ^ 1;
      }
    }
LABEL_66:
    v33 = 39;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
    {
      v11 = *((unsigned __int8 *)this + 92);
    }
    else
    {
      v11 = 0;
      v30 = 0LL;
      if ( (*(int (__fastcall **)(LPVOID, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_AssociationArray,
             &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
             &v30) >= 0 )
      {
        v11 = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v30 + 32LL))(
                v30,
                16LL,
                16LL,
                L"{e357fccd-a995-4576-b01f-234630154e96}",
                v35,
                &v33) >= 0;
      }
      if ( v30 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    if ( v7 )
    {
      if ( !v8 )
      {
        v13 = 0;
        LODWORD(v30) = 0;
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
        v24 = 5;
        v17 = *v6;
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &PreviewPane_PreviewStatus) )
        {
          *(_OWORD *)((char *)v17 + 344) = xmmword_180646EF8;
        }
        v13 = 0;
        LODWORD(v30) = 0;
        rclsid = (IID)xmmword_180646EF8;
        goto LABEL_31;
      }
      v12 = 1;
      v13 = -2147217660;
    }
    LODWORD(v30) = v13;
LABEL_30:
    v24 = v12;
LABEL_31:
    pv = 0LL;
    v14 = *(_QWORD *)ppv;
    pv = 0LL;
    if ( (*(int (__fastcall **)(LPVOID, const PROPERTYKEY *, LPVOID *))(v14 + 136))(ppv, &PKEY_FileExtension, &pv) >= 0 )
    {
      v28 = pv;
      v18 = tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data((volatile signed __int32 **)(*((_QWORD *)*v6 + 33) + 320LL));
      try
      {
        v19 = *v18;
        v26 = v19;
        if ( v19 )
        {
          _InterlockedIncrement(v19 + 90);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v19 + 2));
        v15 = -1LL;
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v28[v20] );
        std::wstring::_Assign<unsigned short>((char *)v19 + 320, v28, v20);
        if ( v19 )
        {
          tip2::details::shared_data<1,0,0>::end_update((__int64)(v19 + 2));
          wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v26);
        }
        wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v26);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x560,
          (unsigned int)"shell\\shell32\\readingpanemodule.cpp",
          v21);
        v12 = v24;
        v13 = v30;
        InterfaceAndReleaseStream = v27;
        v6 = v25;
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
      v25 = (CReadingPaneModuleInner **)lpsz;
      v16 = *tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data((volatile signed __int32 **)(*((_QWORD *)*v6 + 33) + 320LL));
      v26 = v16;
      if ( v16 )
      {
        _InterlockedIncrement(v16 + 90);
      }
      tip2::details::shared_data<1,0,0>::begin_update((__int64)(v16 + 2));
      do
      {
        ++v15;
      }
      while ( *((_WORD *)v25 + v15) );
      std::wstring::_Assign<unsigned short>((char *)v16 + 288, v25, v15);
      if ( v16 )
      {
        tip2::details::shared_data<1,0,0>::end_update((__int64)(v16 + 2));
        wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(&v26);
      }
      wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(&v26);
    }
    if ( (unsigned int)(v12 - 3) <= 2 )
    {
      v36 = 0;
      memset_0(v37, 0, sizeof(v37));
      PreviewerName = _GetPreviewerName(&rclsid, &v36);
      v23 = (char *)*v6 + 328;
      v25 = (CReadingPaneModuleInner **)pv;
      if ( PreviewerName < 0 )
      {
        PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *,bool &>(
          &v24,
          (__int64)v23,
          (__int64)&rclsid,
          (__int64 *)&v25,
          v23);
      }
      else
      {
        PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short (&)[200],_GUID &,unsigned short *,bool &>(
          &v24,
          (__int64)&v36,
          (__int64)&rclsid,
          (__int64 *)&v25,
          v23);
      }
    }
    CReadingPaneModuleInner::_UpdateCoverSheets((__int64)*v6, v12, 0LL, v13);
    if ( lpsz )
    {
      CoTaskMemFree(lpsz);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_11;
  }
LABEL_12:
  if ( v2 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return (unsigned int)InterfaceAndReleaseStream;
}
