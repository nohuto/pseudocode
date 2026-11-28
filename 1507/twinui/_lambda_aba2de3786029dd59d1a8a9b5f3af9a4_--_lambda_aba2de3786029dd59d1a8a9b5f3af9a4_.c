/*
 * XREFs of _lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_ @ 0x1802346B0
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@Z @ 0x1802335D0 (--$Make@V-$CTaskWrapper@V_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_aba2de3786029dd59d1a8a9b5f3af9a4_::_lambda_aba2de3786029dd59d1a8a9b5f3af9a4_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  *(_BYTE *)(a1 + 8) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  v4 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = v4;
  *(_BYTE *)(a1 + 40) = 0;
  *(_BYTE *)(a2 + 40) = 1;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  v5 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 96) = 0LL;
  *(_QWORD *)(a2 + 88) = 0LL;
  *(_QWORD *)(a1 + 80) = v5;
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  *(_BYTE *)(a2 + 104) = 1;
  return result;
}
