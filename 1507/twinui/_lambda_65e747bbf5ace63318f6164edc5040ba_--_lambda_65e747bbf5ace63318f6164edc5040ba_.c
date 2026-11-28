/*
 * XREFs of _lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_ @ 0x180444940
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444220 (--$Callback@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ??0?$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@@Z @ 0x180444A98 (--0-$InvokeHelper@UIAsyncCallback@@V_lambda_65e747bbf5ace63318f6164edc5040ba_@@$00@Details@WRL@M.c)
 *     ?DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIAsyncCallback@@@Z @ 0x180445020 (-DoAsyncProjectionTask@CProjectionManager@@UEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2PEAUIA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_65e747bbf5ace63318f6164edc5040ba_::_lambda_65e747bbf5ace63318f6164edc5040ba_(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax

  *(_QWORD *)a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)a1);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
  v4 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 40) = 0LL;
  *(_QWORD *)(a1 + 32) = v4;
  *(_BYTE *)(a1 + 56) = 0;
  *(_BYTE *)(a2 + 56) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a2 + 64) = 0LL;
  *(_QWORD *)(a2 + 80) = 0LL;
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_QWORD *)(a1 + 64) = v5;
  result = a1;
  *(_BYTE *)(a1 + 88) = 0;
  *(_BYTE *)(a2 + 88) = 1;
  return result;
}
