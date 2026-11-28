/*
 * XREFs of ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ @ 0x1804E2340
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x1804E3E00 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAut.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18027EC9C (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1803B162C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804E3FC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_26d0805c9962c260b7c7cca4d241a8f1_::operator()(__int64 a1)
{
  int InitializedDestinationList; // eax
  __int64 v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  CAutoDestItemsList *v6; // rcx
  int v7; // eax
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*(_QWORD *)a1 + 56LL), v9);
  v4 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v6 = *(CAutoDestItemsList **)a1;
    v7 = *(_DWORD *)(*(_QWORD *)a1 + 56LL);
    if ( v7 == 1 )
    {
      LOBYTE(v3) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
        v3);
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v9[0],
                                     0,
                                     *(_QWORD *)(a1 + 8));
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 241LL;
        goto LABEL_6;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v9[0],
                                     1u,
                                     *(_QWORD *)(a1 + 8));
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 244LL;
        goto LABEL_6;
      }
    }
    else if ( v7 )
    {
      if ( v7 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v6, v9[0], 0, *(_QWORD *)(a1 + 8));
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 255LL;
          goto LABEL_6;
        }
        *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL)
                                                   - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                       *(CAutoDestItemsList **)a1,
                                       v9[0],
                                       1u,
                                       *(_QWORD *)(a1 + 8));
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 258LL;
          goto LABEL_6;
        }
      }
      else if ( v7 == 3 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v6, v9[0], 1u, *(_QWORD *)(a1 + 8));
        v4 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v5 = 262LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(v6, v9[0], 0, *(_QWORD *)(a1 + 8));
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 248LL;
        goto LABEL_6;
      }
      *(_DWORD *)(*(_QWORD *)a1 + 8LL) = (__int64)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) - *(_QWORD *)(*(_QWORD *)a1 + 16LL)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList(
                                     *(CAutoDestItemsList **)a1,
                                     v9[0],
                                     2u,
                                     *(_QWORD *)(a1 + 8));
      v4 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v5 = 251LL;
        goto LABEL_6;
      }
    }
    v4 = 0;
    goto LABEL_23;
  }
  v5 = 234LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return v4;
}
