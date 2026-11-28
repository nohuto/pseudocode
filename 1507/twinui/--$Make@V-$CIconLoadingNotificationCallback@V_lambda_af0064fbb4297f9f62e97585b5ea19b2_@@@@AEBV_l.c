/*
 * XREFs of ??$Make@V?$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@AEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CIconLoadingNotificationCallback@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@@12@AEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@Z @ 0x1803923AC
 * Callers:
 *     ??$CIconLoadingNotificationCallback_CreateInstance@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@@YAJAEBV_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@AEBU_GUID@@PEAPEAX@Z @ 0x1803922F0 (--$CIconLoadingNotificationCallback_CreateInstance@V_lambda_af0064fbb4297f9f62e97585b5ea19b2_@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderNotifications@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1801BC144 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIIconLoaderNotifications@@VNil@Detail.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CIconLoadingNotificationCallback<_lambda_af0064fbb4297f9f62e97585b5ea19b2_>,_lambda_af0064fbb4297f9f62e97585b5ea19b2_ const &>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IIconLoaderNotifications,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v5 = &CIconLoadingNotificationCallback<_lambda_af0064fbb4297f9f62e97585b5ea19b2_>::`vftable';
    v5[2] = *a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 2);
    v5[3] = a2[1];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
