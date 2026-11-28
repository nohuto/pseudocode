/*
 * XREFs of ??R?$__func@V_lambda_511aadf3ff2e26a6e3eda102e6e06682_@@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@__function@wistd@@UEAAJ$$QEAPEAUIShellItem2@@$$QEAW4DESTLISTTYPE@@$$QEAPEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@$$QEAPEA_N4@Z @ 0x1804E2510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_511aadf3ff2e26a6e3eda102e6e06682_,long (IShellItem2 *,enum DESTLISTTYPE,IAutomaticDestinationListPropertyStore *,std::set<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>> const &,bool *,bool *)>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        bool **a7)
{
  __int64 result; // rax

  result = 0LL;
  **a7 = (unsigned int)((__int64)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) - *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL)) >> 5) >= *(_DWORD *)(*(_QWORD *)(a1 + 8) + 60LL);
  return result;
}
