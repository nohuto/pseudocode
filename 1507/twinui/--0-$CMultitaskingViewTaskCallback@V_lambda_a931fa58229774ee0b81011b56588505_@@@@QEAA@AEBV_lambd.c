/*
 * XREFs of ??0?$CMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@QEAA@AEBV_lambda_a931fa58229774ee0b81011b56588505_@@@Z @ 0x1803808E0
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_a931fa58229774ee0b81011b56588505_@@@Z @ 0x180380840 (--$MakeMultitaskingViewTaskCallback@V_lambda_a931fa58229774ee0b81011b56588505_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18009F688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>::CMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(a1 + 24) = &CMultitaskingViewTaskCallback<_lambda_a931fa58229774ee0b81011b56588505_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_QWORD *)(a1 + 40) = *(_QWORD *)a2;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 8);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 48));
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 56));
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 28);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 72));
  return a1;
}
