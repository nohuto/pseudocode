/*
 * XREFs of ??0?$CMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@QEAA@AEBV_lambda_f99173f87317c47708c593a109b981f4_@@@Z @ 0x18049D82C
 * Callers:
 *     ??$MakeMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@YAJPEAPEAUIMultitaskingViewTaskCallback@@AEBV_lambda_f99173f87317c47708c593a109b981f4_@@@Z @ 0x18049D78C (--$MakeMultitaskingViewTaskCallback@V_lambda_f99173f87317c47708c593a109b981f4_@@@@YAJPEAPEAUIMul.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCallback@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@QEAA@XZ @ 0x18009F688 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIMultitaskingViewTaskCall.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>::CMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(a1);
  *(_QWORD *)a1 = &CMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>::`vftable'{for `Microsoft::WRL::FtmBase'};
  *(_QWORD *)(a1 + 24) = &CMultitaskingViewTaskCallback<_lambda_f99173f87317c47708c593a109b981f4_>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewTaskCallback,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 40) = *(_DWORD *)a2;
  *(_OWORD *)(a1 + 44) = *(_OWORD *)(a2 + 4);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 64));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 72), (const struct AgileGitPtr *)(a2 + 32));
  return a1;
}
