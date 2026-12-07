/*
 * XREFs of ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 * Callees:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_26d0805c9962c260b7c7cca4d241a8f1_::operator()(__int64 a1)
{
  int InitializedDestinationList; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  CAutoDestItemsList *v5; // rcx
  int v6; // eax
  __int64 v8[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*(_QWORD *)a1 + 56LL), v8);
  v3 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v5 = *(CAutoDestItemsList **)a1;
    v6 = *(_DWORD *)(*(_QWORD *)a1 + 56LL);
    if ( v6 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
        1u);
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v8[0],
                                     0,
                                     *(_QWORD *)(a1 + 8));
      v3 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v4 = 241LL;
        goto LABEL_6;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v8[0],
                                     1u,
                                     *(_QWORD *)(a1 + 8));
      v3 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v4 = 244LL;
        goto LABEL_6;
      }
    }
    else if ( v6 )
    {
      if ( v6 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v5, v8[0], 0, *(_QWORD *)(a1 + 8));
        v3 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v4 = 255LL;
          goto LABEL_6;
        }
        *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL)
                                                   - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                       *(CAutoDestItemsList **)a1,
                                       v8[0],
                                       1u,
                                       *(_QWORD *)(a1 + 8));
        v3 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v4 = 258LL;
          goto LABEL_6;
        }
      }
      else if ( v6 == 3 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v5, v8[0], 1u, *(_QWORD *)(a1 + 8));
        v3 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v4 = 262LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v5, v8[0], 0, *(_QWORD *)(a1 + 8));
      v3 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v4 = 248LL;
        goto LABEL_6;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v8[0],
                                     2u,
                                     *(_QWORD *)(a1 + 8));
      v3 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v4 = 251LL;
        goto LABEL_6;
      }
    }
    v3 = 0;
    goto LABEL_23;
  }
  v4 = 234LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  return v3;
}
