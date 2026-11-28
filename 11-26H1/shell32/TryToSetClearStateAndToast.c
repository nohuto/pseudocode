/*
 * XREFs of TryToSetClearStateAndToast @ 0x1805C7B68
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1805C62FC (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DE6D4 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DEF54 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ??$_Assign@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z @ 0x18021F1E0 (--$_Assign@G@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAAEAV01@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1805C1F28 (--1-$com_ptr_t@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@deta.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA@XZ @ 0x1805C1F48 (--1-$test_data_control@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@1@XZ @ 0x1805C2064 (--C-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@detai.c)
 *     ?GetClearState@@YAJPEBGPEAK@Z @ 0x1805C3658 (-GetClearState@@YAJPEBGPEAK@Z.c)
 *     ?PostAppClearToast@@YAJPEBG@Z @ 0x1805C437C (-PostAppClearToast@@YAJPEBG@Z.c)
 *     ?SetClearState@@YAJPEBGK@Z @ 0x1805C5010 (-SetClearState@@YAJPEBGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C5BF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61637429@@@details@wil@@QEAA_NW4R.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1805C5DD8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_SetClearStateTipTest@AppDefaultsIntegrityTipTests@@.c)
 */

__int64 __fastcall TryToSetClearStateAndToast(char a1, const unsigned __int16 *a2, _WORD *a3)
{
  int v6; // ebx
  volatile signed __int32 **v7; // rax
  int v8; // esi
  unsigned int v9; // ebx
  __int64 *v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // r8
  __int64 v13; // rcx
  void *v15; // [rsp+20h] [rbp-30h] BYREF
  __int128 v16; // [rsp+28h] [rbp-28h] BYREF
  unsigned int v17; // [rsp+38h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61637429>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61637429>::GetImpl'::`2'::impl);
  v17 = 0;
  v15 = 0LL;
  v6 = 1;
  v7 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::ensure_data((volatile signed __int32 **)&v15);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v7 + 2), &v16);
  if ( (int)GetClearState(a2, (BYTE *)&v17) < 0 )
    goto LABEL_11;
  v8 = 1;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v15,
                 (__int64 *)&v16)
            + 284) = 0;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  switch ( v17 )
  {
    case 0u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v15,
                     (__int64 *)&v16)
                + 292) = 0;
      goto LABEL_10;
    case 1u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v15,
                     (__int64 *)&v16)
                + 292) = 1;
      goto LABEL_8;
    case 2u:
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                     (__int64)&v15,
                     (__int64 *)&v16)
                + 292) = 2;
LABEL_8:
      tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
      goto LABEL_12;
  }
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v15,
                 (__int64 *)&v16)
            + 284) = -2147418113;
LABEL_10:
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
LABEL_11:
  v8 = SetClearState(a2, 2);
LABEL_12:
  if ( (int)GetClearState(a2, (BYTE *)&v17) < 0 )
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   (__int64)&v15,
                   (__int64 *)&v16)
              + 288) = 1;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  }
  else
  {
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                   (__int64)&v15,
                   (__int64 *)&v16)
              + 288) = 0;
    tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
    if ( v17 == 2 )
      v6 = PostAppClearToast(a2);
  }
  *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                (__int64)&v15,
                (__int64 *)&v16)
           + 272) = a1;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v15,
                 (__int64 *)&v16)
            + 276) = v8;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v15,
                 (__int64 *)&v16)
            + 280) = v6;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  v9 = v17;
  *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
                 (__int64)&v15,
                 (__int64 *)&v16)
            + 296) = v9;
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  v10 = tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
          (__int64)&v15,
          (__int64 *)&v16);
  v11 = -1LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  std::wstring::_Assign<unsigned short>((char *)(*v10 + 304), a2, v12);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  v13 = *tip2::tip_test<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::operator->(
           (__int64)&v15,
           (__int64 *)&v16);
  do
    ++v11;
  while ( a3[v11] );
  std::wstring::_Assign<unsigned short>((char *)(v13 + 336), a3, v11);
  tip2::test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>::~test_data_control<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>>((void **)&v16);
  if ( v15 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v15 + 8);
  wil::com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest,AppDefaultsIntegrityTipTests::_tip_SetClearStateTipTest>,wil::err_returncode_policy>(&v15);
  return 0LL;
}
