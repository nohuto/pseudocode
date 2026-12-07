/*
 * XREFs of ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix@@@details@wil@@QEAA_NXZ
 *     ?_SetCoverSheetText@CReadingPaneModuleInner@@IEAAXPEBG@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_PreviewPaneTest@PreviewPaneTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     PositionTrustButtonRelativeToCoverSheet
 */

void __fastcall CReadingPaneModuleInner::_UpdateCoverSheets(__int64 a1, int a2, const unsigned __int16 *a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned __int16 v11; // ax
  __int64 Descendent; // rax
  __int64 v13; // rdx
  unsigned int i; // eax
  __int64 v15; // rsi
  unsigned int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  volatile signed __int32 *v24; // rdi
  __int64 v25; // rcx
  int v26; // [rsp+20h] [rbp-38h]
  __m128i si128; // [rsp+30h] [rbp-28h]
  int v28; // [rsp+40h] [rbp-18h]
  int v29; // [rsp+44h] [rbp-14h]
  HLOCAL hMem; // [rsp+90h] [rbp+38h] BYREF

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v28 = 2;
  v29 = 50258;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEPreviewAnywaysButtonWhiteBarFix>::GetImpl'::`2'::impl) )
    {
      v10 = *(_QWORD *)(a1 + 280);
      if ( v10 )
      {
        v11 = StrToID((__int64)L"RPaneCoverSheet_ButtonHost");
        Descendent = DirectUI::Element::FindDescendent(v10, v11);
        if ( Descendent )
        {
          v13 = 3LL;
          if ( a2 != 2 )
          {
            v13 = 4294967293LL;
          }
          DirectUI::Element::SetLayoutPos(Descendent, v13);
        }
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 288);
      if ( v9 )
      {
        LOBYTE(v8) = a2 == 2;
        DirectUI::Element::SetVisible(v9, v8);
      }
    }
  }
  for ( i = 0; i < 3; ++i )
  {
    v15 = (int)i;
    if ( si128.m128i_i32[2 * i] == a2 )
    {
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 10LL);
      v16 = si128.m128i_u32[2 * v15 + 1];
      hMem = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v16,
                  v17,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v26,
                  (char *)&hMem) >= 0 )
      {
        CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, (const unsigned __int16 *)hMem);
        LocalFree(hMem);
      }
LABEL_15:
      v18 = 0xFFFFFFFFLL;
LABEL_16:
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 320), v18);
      goto LABEL_17;
    }
  }
  switch ( a2 )
  {
    case 3:
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 10LL);
      CReadingPaneModuleInner::_SetCoverSheetText((CReadingPaneModuleInner *)a1, a3);
      goto LABEL_15;
    case 4:
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 4294967293LL);
      goto LABEL_15;
    case 5:
      DirectUI::Element::SetLayoutPos(*(_QWORD *)(a1 + 272), 4294967293LL);
      v18 = 4294967293LL;
      goto LABEL_16;
  }
LABEL_17:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableFilePreviewForSafePreviewHandlers_63330572>::GetImpl'::`2'::impl) )
  {
    v19 = *(_QWORD *)(a1 + 288);
    if ( v19 )
    {
      if ( a2 == 2 )
      {
        PositionTrustButtonRelativeToCoverSheet(*(_QWORD *)(a1 + 280), *(_QWORD *)(a1 + 272), v19);
      }
    }
  }
  *(_DWORD *)(a1 + 340) = a4;
  *(_DWORD *)(a1 + 336) = a2 != 0;
  v20 = a2 - 1;
  if ( !v20 )
  {
    v24 = *tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::ensure_data((volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL));
    hMem = (HLOCAL)v24;
    if ( v24 )
    {
      _InterlockedIncrement(v24 + 90);
    }
    tip2::details::shared_data<1,0,0>::begin_update((__int64)(v24 + 2));
    *((_DWORD *)v24 + 69) = 2;
    if ( v24 )
    {
      tip2::details::shared_data<1,0,0>::end_update((__int64)(v24 + 2));
      wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)&hMem);
    }
    wil::com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>,wil::err_returncode_policy>((volatile signed __int32 **)&hMem);
    v25 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 320LL);
    if ( v25 )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock(v25 + 8);
    }
    return;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 69) = 0;
    tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                  (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                  (volatile signed __int32 **)&hMem)
    + 352) = 1;
    goto LABEL_44;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 71) = a4;
    tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 69) = 0;
    goto LABEL_44;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 69) = 0;
    tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
    return;
  }
  if ( v23 == 1 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::operator->(
                   (volatile signed __int32 **)(*(_QWORD *)(a1 + 264) + 320LL),
                   (volatile signed __int32 **)&hMem)
    + 69) = 1;
LABEL_44:
    tip2::test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::~test_data_control<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>((volatile signed __int32 **)&hMem);
    tip2::tip_test<tip2::details::merged_data<PreviewPaneTip::_tip_PreviewPaneTest,PreviewPaneTip::_tip_PreviewPaneTest>>::complete((__int64 *)(*(_QWORD *)(a1 + 264) + 320LL));
  }
}
