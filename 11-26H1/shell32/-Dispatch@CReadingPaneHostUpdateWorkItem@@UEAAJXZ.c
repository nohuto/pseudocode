/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1800E1380
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800C6470 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE268 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800DF72C (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1800DF818 (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800E02A0 (-end_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1801F9A7C (--1-$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ @ 0x180206BDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1802127B8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180212C00 (--1-$com_ptr_t@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_retu.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x180212C20 (-reset@-$com_ptr_t@V-$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x180212F34 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18022D5D4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x180235618 (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  __int64 v2; // rcx
  __int64 result; // rax
  HRESULT InterfaceAndReleaseStream; // r14d
  __int64 v5; // rdi
  __int64 v6; // rcx
  IStream *v7; // rcx
  __int64 v8; // rdx
  BOOL v9; // edi
  BOOL v10; // esi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // edi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, BOOL *); // rcx
  __int64 (__fastcall **v15)(_QWORD, GUID *, BOOL *); // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rsi
  int v20; // eax
  IUnknown **v21; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h] BYREF
  BOOL value[4]; // [rsp+50h] [rbp-28h] BYREF

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl)
    || (v2 = *((_QWORD *)this + 16), *((_DWORD *)this + 46) == *(_DWORD *)(v2 + 376)) )
  {
    InterfaceAndReleaseStream = 0;
    if ( *((_DWORD *)this + 20) )
    {
      *(_DWORD *)(*((_QWORD *)this + 16) + 348LL) = 1;
      ppv = 0LL;
      v5 = *((_QWORD *)this + 9);
      if ( v5 )
      {
        *((_QWORD *)this + 9) = 0LL;
        ppv = 0LL;
        if ( *(_DWORD *)(v5 + 24) == 2 )
        {
          if ( *(_QWORD *)(v5 + 32) )
          {
            ppv = 0LL;
            v6 = *(_QWORD *)(v5 + 32);
            if ( v6 )
              InterfaceAndReleaseStream = (*(__int64 (__fastcall **)(__int64, GUID *, LPVOID *))(*(_QWORD *)v6 + 24LL))(
                                            v6,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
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
          v7 = *(IStream **)(v5 + 16);
          *(_QWORD *)(v5 + 16) = 0LL;
          InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(
                                        v7,
                                        &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                        &ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        if ( InterfaceAndReleaseStream >= 0 )
        {
          v8 = *(_QWORD *)(*((_QWORD *)this + 16) + 360LL);
          if ( v8 )
          {
            v9 = 0;
            value[0] = 0;
            if ( (*(int (__fastcall **)(LPVOID, __int64, __int64, BOOL *))(*(_QWORD *)ppv + 56LL))(
                   ppv,
                   v8,
                   0x10000000LL,
                   value) >= 0 )
              v9 = value[0];
          }
          else
          {
            v9 = 1;
          }
          value[0] = 0;
          if ( PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", value) >= 0 )
          {
            v10 = value[0];
          }
          else
          {
            v10 = 0;
            value[0] = 0;
          }
          if ( (unsigned int)IsReadingPaneEnabled()
            && (unsigned int)IsReadingPaneVisible(*(struct IUnknown **)(*((_QWORD *)this + 16) + 352LL)) )
          {
            if ( v9 || *((_DWORD *)this + 23) || !v10 )
            {
              if ( v10 )
                CReadingPaneModuleHost::_UnloadCurrentPreviewer(
                  *((CReadingPaneModuleHost **)this + 16),
                  *((struct IPropertyBag **)this + 17));
              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl) )
              {
                if ( *((_BYTE *)this + 168) )
                {
                  v13 = -2147020592;
                }
                else
                {
                  v13 = -2147467259;
                  if ( *((int *)this + 36) >= 0 && *((_QWORD *)this + 22) )
                  {
                    *(_QWORD *)value = 0LL;
                    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))(*((_QWORD *)this + 16) + 328LL);
                    v15 = *v14;
                    *(_QWORD *)value = 0LL;
                    v13 = (*v15)(v14, &GUID_8d22f57f_fee8_422f_a057_c2718c08c6b8, value);
                    if ( v13 >= 0 )
                    {
                      v13 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, char *, _QWORD, _QWORD, _BYTE))(**(_QWORD **)value + 32LL))(
                              *(_QWORD *)value,
                              ppv,
                              (char *)this + 148,
                              *((unsigned int *)this + 41),
                              *((_QWORD *)this + 22),
                              *((_BYTE *)this + 96));
                      if ( v13 >= 0 )
                        SafeRelease<CRichPreviewThreadData>((char *)this + 176);
                    }
                    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(value);
                  }
                }
              }
              else
              {
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                  McGenEventWrite_EtwEventWriteTransfer(
                    v11,
                    &Shell32_ReadingPaneModule_Load_Start,
                    v12,
                    1u,
                    (PEVENT_DATA_DESCRIPTOR)value);
                v13 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 328LL)
                                                                        + 24LL))(
                        *(_QWORD *)(*((_QWORD *)this + 16) + 328LL),
                        ppv,
                        *((unsigned __int8 *)this + 96));
              }
              v16 = *((_QWORD *)this + 16);
              v17 = *(_QWORD *)(v16 + 320);
              if ( v17 && (unsigned __int8)tip2::details::shared_data<0,0,1>::has_ever_started(v17 + 8) )
                wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(v16 + 320);
              v18 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data(v16 + 320);
              tip2::details::shared_data<1,0,0>::start(*v18 + 8LL, value);
              v23 = 0LL;
              if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)this + 16) + 336LL))(
                     *(_QWORD *)(*((_QWORD *)this + 16) + 336LL),
                     &GUID_6aa4197a_7c18_4225_a4ac_32e7d57ea9bf,
                     &v23) >= 0 )
                (*(void (__fastcall **)(__int64, BOOL *))(*(_QWORD *)v23 + 24LL))(v23, value);
              v19 = *(_QWORD *)tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data(*((_QWORD *)this + 16) + 320LL);
              *(_QWORD *)value = v19;
              if ( v19 )
                _InterlockedAdd((volatile signed __int32 *)(v19 + 360), 1u);
              tip2::details::shared_data<1,0,0>::begin_update(v19 + 8);
              *(_DWORD *)(v19 + 280) = v13;
              if ( v19 )
              {
                tip2::details::shared_data<1,0,0>::end_update(v19 + 8);
                wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset(value);
              }
              wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>(value);
              if ( v13 >= 0 )
              {
                PSPropertyBag_WriteInt(*((IPropertyBag **)this + 17), L"PreviewHandlerRunning", 1);
                v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + 328LL) + 40LL))(*(_QWORD *)(*((_QWORD *)this + 16) + 328LL));
                v21 = (IUnknown **)*((_QWORD *)this + 16);
                if ( v20 < 0 )
                  CReadingPaneModuleHost::_UnloadCurrentPreviewer(
                    (CReadingPaneModuleHost *)v21,
                    *((struct IPropertyBag **)this + 17));
                else
                  IUnknown_Set(v21 + 45, (IUnknown *)ppv);
              }
              if ( v23 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
            }
          }
          else if ( v10 )
          {
            CReadingPaneModuleHost::_UnloadCurrentPreviewer(
              *((CReadingPaneModuleHost **)this + 16),
              *((struct IPropertyBag **)this + 17));
          }
        }
      }
      else
      {
        InterfaceAndReleaseStream = -2147467259;
      }
      *(_DWORD *)(*((_QWORD *)this + 16) + 348LL) = 0;
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v2 = *((_QWORD *)this + 16);
    result = (unsigned int)InterfaceAndReleaseStream;
  }
  else
  {
    result = 0LL;
  }
  *(_DWORD *)(v2 + 344) = 0;
  return result;
}
