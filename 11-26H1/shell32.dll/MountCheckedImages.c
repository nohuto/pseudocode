/*
 * XREFs of MountCheckedImages
 * Callers:
 *     _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DiscImageMountTipTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MountCheckedImages(struct IShellItemArray *a1, HWND a2, volatile signed __int32 **a3)
{
  int AggregatedImageTypes; // eax
  int Ptr; // ebx
  volatile signed __int32 **v8; // rax
  int v9; // r14d
  HRESULT InstanceAsAdmin; // eax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ecx
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  LODWORD(v17.Ptr) = 0;
  AggregatedImageTypes = GetAggregatedImageTypes(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&v17);
  if ( AggregatedImageTypes < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1421LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)AggregatedImageTypes);
  }
  Ptr = v17.Ptr;
  v8 = tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
         a3,
         (volatile signed __int32 **)&v17);
  if ( !Ptr )
  {
    *((_DWORD *)*v8 + 72) = -2147024674;
    return tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v17);
  }
  *((_BYTE *)*v8 + 292) = 1;
  tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v17);
  v9 = 0;
  LODWORD(v17.Ptr) = 0;
  if ( ElevationRequiredForTypes(Ptr) )
  {
    v17.Ptr = 0LL;
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        a2,
                        &CLSID_ElevatableDiscImageMount,
                        &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                        (void **)&v17);
    v11 = InstanceAsAdmin;
    if ( InstanceAsAdmin < 0 )
    {
      if ( InstanceAsAdmin == -2147023636 )
      {
        ShowElevationPromptSuppressedError((__int64)a2);
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(ULONGLONG, struct IShellItemArray *, _QWORD, _QWORD, HWND))(*(_QWORD *)v17.Ptr
                                                                                                 + 24LL))(
              v17.Ptr,
              a1,
              0LL,
              0LL,
              a2);
    }
    wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&v17);
  }
  else
  {
    v11 = MountDiscImages((struct IShellItem *)a1, 0, 0LL, a2, (int *)&v17);
    v9 = v17.Ptr;
  }
  if ( v11 && v11 != -2147023673 )
  {
    if ( v11 != -2147020338 )
    {
      v15 = v11;
      goto LABEL_18;
    }
    LODWORD(v17.Ptr) = 0;
    if ( (int)MaybeShowActivationErrorPopupIfCritical(0x800711CE, v12, v13, v14, &v17) < 0 )
    {
      v15 = -2147020338;
LABEL_18:
      ShowMountErrorDialog(v15, a1, a2);
    }
  }
  if ( v9 < 0 )
  {
    v11 = v9;
  }
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::operator->(
                 a3,
                 (volatile signed __int32 **)&v17)
  + 72) = v11;
  return tip2::test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>::~test_data_control<tip2::details::merged_data<_tip_DiscImageMountTipTest,_tip_DiscImageMountTipTest>>((volatile signed __int32 **)&v17);
}
