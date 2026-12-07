/*
 * XREFs of ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AEAAJPEAUIShellItem@@_NPEBG22222PEAVElement@DirectUI@@I@Z
 * Callers:
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ
 * Callees:
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59889836@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest@@@details@wil@@QEAA_NXZ
 *     ?begin_update@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_IndividualConflictsDialogTipTest@CopyEngineDialogTip@@U12@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     ResourceStringCoAllocFormatMessage
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocation(
        volatile signed __int32 **this,
        struct IShellItem *a2,
        char a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        struct DirectUI::Element *a10,
        unsigned int a11)
{
  const unsigned __int16 *v11; // r15
  const unsigned __int16 *v13; // r12
  int Element; // edi
  int v16; // esi
  struct DirectUI::DUIXmlParser *v17; // rax
  const wchar_t *v18; // rdx
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  const char *v22; // rdx
  tip2::details *v23; // rbx
  volatile signed __int32 *v24; // r12
  _WORD *v25; // rax
  _WORD *v26; // r15
  _WORD *v27; // rbx
  ShellItemLink *v28; // rbx
  __int64 v33; // [rsp+58h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-20h] BYREF
  struct DirectUI::Element *v35; // [rsp+68h] [rbp-18h] BYREF
  int v36; // [rsp+70h] [rbp-10h] BYREF

  v11 = a4;
  v13 = a6;
  v35 = a10;
  v36 = 0;
  DirectUI::Element::StartDefer((__int64)a10, (__int64)&v36);
  DirectUI::Element::SetID((__int64)a10, (__int64)a8);
  pv = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59889836>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59889836>::GetImpl'::`2'::impl) )
  {
    CoTaskMemFree(0LL);
  }
  else
  {
    CoTaskMemFree(0LL);
    a11 = 33192;
  }
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, a11, &pv, a7) >= 0 )
  {
    DirectUI::Element::SetAccName((__int64)a10, (__int64)pv);
    DirectUI::Element::SetID((__int64)a10, (__int64)a9);
  }
  Element = 0;
  v16 = 0;
  while ( Element >= 0 )
  {
    if ( a3 )
    {
      if ( !v16 )
      {
        goto LABEL_13;
      }
    }
    else if ( v16 == 1 )
    {
LABEL_13:
      v33 = 0LL;
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      Element = DirectUI::DUIXmlParser::CreateElement(
                  (__int64)ParserForThread,
                  (__int64)v13,
                  0LL,
                  0LL,
                  0LL,
                  (__int64)&v33);
      if ( Element < 0 )
      {
        goto LABEL_29;
      }
      DirectUI::Element::SetID(v33, (__int64)v11);
      if ( (int)DirectUI::Element::Add((__int64)a10, v33) >= 0 )
      {
        goto LABEL_29;
      }
      v21 = v33;
      goto LABEL_28;
    }
    v33 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink";
    }
    else
    {
      v17 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
      v18 = L"idPathLink_old";
    }
    Element = DirectUI::DUIXmlParser::CreateElement((__int64)v17, (__int64)v18, 0LL, 0LL, 0LL, (__int64)&v33);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_IndividualConflictsDialogTipTest>::GetImpl'::`2'::impl) )
    {
      if ( Element < 0 )
      {
        v23 = tip2::details::reason_string(
                (tip2::details *)"IndividualConflictsDialogTipTest::reason::path_link_element_not_found_failure",
                v22);
        v24 = *tip2::tip_test<tip2::details::merged_data<CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest,CopyEngineDialogTip::_tip_IndividualConflictsDialogTipTest>>::ensure_data(this + 92)
            + 2;
        if ( tip2::details::shared_data<0,0,1>::begin_update((__int64)v24) )
        {
          v25 = tip2::details::shared_data<0,0,1>::get_or_add_flag_under_lock((__int64)v24, 1, (__int64)v23);
          v26 = v25;
          if ( v25 )
          {
            v27 = v25 + 8;
            PropVariantClear((PROPVARIANT *)(v25 + 8));
            *(_OWORD *)v27 = 0LL;
            *((_QWORD *)v27 + 2) = 0LL;
            *v27 = 3;
            *((_DWORD *)v26 + 6) = Element;
          }
          v11 = a4;
        }
        tip2::details::shared_data<0,0,0>::end_update((__int64)v24);
        v13 = a6;
        goto LABEL_29;
      }
LABEL_25:
      DirectUI::Element::SetID(v33, (__int64)a5);
      v28 = (ShellItemLink *)element_cast<ShellItemLink>(v33);
      if ( (int)ShellItemLink::SetTarget(v28, a2) < 0 || (int)DirectUI::Element::Add((__int64)a10, (__int64)v28) >= 0 )
      {
        goto LABEL_29;
      }
      v21 = (__int64)v28;
LABEL_28:
      LOBYTE(v20) = 1;
      DirectUI::Element::Destroy(v21, v20);
      goto LABEL_29;
    }
    if ( Element >= 0 )
    {
      goto LABEL_25;
    }
LABEL_29:
    if ( ++v16 >= 2 )
    {
      break;
    }
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v35);
  return (unsigned int)Element;
}
