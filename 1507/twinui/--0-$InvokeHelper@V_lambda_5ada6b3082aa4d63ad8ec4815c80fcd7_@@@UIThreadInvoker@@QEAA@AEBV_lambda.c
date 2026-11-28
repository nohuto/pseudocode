/*
 * XREFs of ??0?$InvokeHelper@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEAA@AEBV_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@Z @ 0x18045D094
 * Callers:
 *     ??$InvokeAsync@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEBAJAEBV_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@Z @ 0x18045CFF0 (--$InvokeAsync@V_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_@@@UIThreadInvoker@@QEBAJAEBV_lambda_5a.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall UIThreadInvoker::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)a1 = &UIThreadInvoker::InvokeHelper<_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_>::`vftable';
  *(_QWORD *)(a1 + 8) = *(_QWORD *)a2;
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 16), (const struct AgileGitPtr *)(a2 + 8));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 32);
  return a1;
}
