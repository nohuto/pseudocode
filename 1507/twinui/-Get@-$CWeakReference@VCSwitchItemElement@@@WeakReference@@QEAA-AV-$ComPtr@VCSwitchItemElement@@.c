/*
 * XREFs of ?Get@?$CWeakReference@VCSwitchItemElement@@@WeakReference@@QEAA?AV?$ComPtr@VCSwitchItemElement@@@WRL@Microsoft@@XZ @ 0x180087930
 * Callers:
 *     ?Run@?$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ @ 0x18007CE80 (-Run@-$ObservablePropertyCallback@V_lambda_74f09e33168e027a958b6b4dade44e34_@@@@UEAAXXZ.c)
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800B0C80 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_f0e63100b373ad76121173ae9915cc40_@@@@UEAAXXZ @ 0x1803930A0 (-Run@-$ObservablePropertyCallback@V_lambda_f0e63100b373ad76121173ae9915cc40_@@@@UEAAXXZ.c)
 *     _lambda_5c108a4e2c888738bc7b22bdeec1ff3e_::operator() @ 0x18039BB6C (_lambda_5c108a4e2c888738bc7b22bdeec1ff3e_--operator().c)
 *     _lambda_61f9dffc7bfee3759e3936c97b641c2b_::operator() @ 0x18039BC98 (_lambda_61f9dffc7bfee3759e3936c97b641c2b_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

_QWORD *__fastcall WeakReference::CWeakReference<CSwitchItemElement>::Get(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi

  v2 = *(_QWORD *)(a1 + 16);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a2;
}
