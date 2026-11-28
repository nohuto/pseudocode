/*
 * XREFs of _lambda_5330c76bd09be6342f2951b6dc1b50d3_::_lambda_5330c76bd09be6342f2951b6dc1b50d3_ @ 0x180242118
 * Callers:
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180242348 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_5330c76bd09be6342f2951b6dc1b50d3_::_lambda_5330c76bd09be6342f2951b6dc1b50d3_(
        __int64 a1,
        const struct AgileGitPtr *a2,
        _QWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 result; // rax

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)a1, a2);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(a1 + 8));
  *(_DWORD *)(a1 + 16) = *a4;
  *(_DWORD *)(a1 + 20) = *a5;
  result = a1;
  *(_DWORD *)(a1 + 24) = *a6;
  return result;
}
