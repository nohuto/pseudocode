/*
 * XREFs of _lambda_aaed1f22cbf070bbfe310c4c7db79065_::_lambda_aaed1f22cbf070bbfe310c4c7db79065_ @ 0x18000C2B0
 * Callers:
 *     ?_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z @ 0x18001E0A8 (-_NotifyApplication@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1@Z.c)
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18004C878 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_aaed1f22cbf070bbfe310c4c7db79065_::_lambda_aaed1f22cbf070bbfe310c4c7db79065_(
        __int64 a1,
        const struct AgileGitPtr *a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  __int64 result; // rax

  AgileGitPtr::AgileGitPtr((AgileGitPtr *)a1, a2);
  *(_QWORD *)(a1 + 8) = *a3;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 8);
  *(_QWORD *)(a1 + 16) = *a4;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(a1 + 16);
  *(_BYTE *)(a1 + 24) = *a5;
  result = a1;
  *(_BYTE *)(a1 + 25) = *a6;
  return result;
}
