/*
 * XREFs of TryToSetClearStateAndToast
 * Callers:
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetClearState@@YAJPEBGPEAK@Z
 *     ?PostAppClearToast@@YAJPEBG@Z
 *     ?SetClearState@@YAJPEBGK@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 */

__int64 __fastcall TryToSetClearStateAndToast(char a1, const unsigned __int16 *a2, _WORD *a3)
{
  int v6; // ebx
  volatile signed __int32 **v7; // rax
  int v8; // esi
  unsigned int v9; // ebx
  volatile signed __int32 **v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  volatile signed __int32 *v13; // rcx
  volatile signed __int32 *v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  v17 = 0;
  v15 = 0LL;
  v6 = 1;
  v7 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::ensure_data(&v15);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v7 + 2), &v16);
  if ( (int)GetClearState(a2, (BYTE *)&v17) < 0 )
  {
    goto LABEL_11;
  }
  v8 = 1;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 &v15,
                 (volatile signed __int32 **)&v16)
  + 71) = 0;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  switch ( v17 )
  {
    case 0u:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     &v15,
                     (volatile signed __int32 **)&v16)
      + 73) = 0;
      goto LABEL_10;
    case 1u:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     &v15,
                     (volatile signed __int32 **)&v16)
      + 73) = 1;
      goto LABEL_8;
    case 2u:
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     &v15,
                     (volatile signed __int32 **)&v16)
      + 73) = 2;
LABEL_8:
      tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
      goto LABEL_12;
  }
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 &v15,
                 (volatile signed __int32 **)&v16)
  + 71) = -2147418113;
LABEL_10:
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
LABEL_11:
  v8 = SetClearState(a2, 2);
LABEL_12:
  if ( (int)GetClearState(a2, (BYTE *)&v17) < 0 )
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   &v15,
                   (volatile signed __int32 **)&v16)
    + 72) = 1;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  }
  else
  {
    *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   &v15,
                   (volatile signed __int32 **)&v16)
    + 72) = 0;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
    if ( v17 == 2 )
    {
      v6 = PostAppClearToast(a2);
    }
  }
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                &v15,
                (volatile signed __int32 **)&v16)
  + 272) = a1;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 &v15,
                 (volatile signed __int32 **)&v16)
  + 69) = v8;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 &v15,
                 (volatile signed __int32 **)&v16)
  + 70) = v6;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  v9 = v17;
  *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 &v15,
                 (volatile signed __int32 **)&v16)
  + 74) = v9;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  v10 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
          &v15,
          (volatile signed __int32 **)&v16);
  v11 = -1LL;
  v12 = -1LL;
  do
  {
    ++v12;
  }
  while ( a2[v12] );
  std::wstring::_Assign<unsigned short>((char *)*v10 + 304, a2, v12);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  v13 = *tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
           &v15,
           (volatile signed __int32 **)&v16);
  do
  {
    ++v11;
  }
  while ( a3[v11] );
  std::wstring::_Assign<unsigned short>((char *)v13 + 336, a3, v11);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((volatile signed __int32 **)&v16);
  if ( v15 )
  {
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)(v15 + 2));
  }
  wil::com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>(&v15);
  return 0LL;
}
