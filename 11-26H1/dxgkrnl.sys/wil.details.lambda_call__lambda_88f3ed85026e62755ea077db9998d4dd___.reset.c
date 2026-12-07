/*
 * XREFs of wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset
 * Callers:
 *     ?PurgeSkippedTokens@CFlipManager@@AEAAX_K_N@Z
 * Callees:
 *     ?GetTracingId@CFlipManager@@QEAAIXZ
 *     ?ReleaseKernelPresentUpdateReferences@CFlipManager@@AEAAXPEAVCFlipPresentUpdate@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall wil::details::lambda_call__lambda_88f3ed85026e62755ea077db9998d4dd___::reset(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int TracingId; // eax
  void (__fastcall *v4)(_QWORD); // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    CFlipManager::ReleaseKernelPresentUpdateReferences((CFlipManager *)a1, *(struct CFlipPresentUpdate **)(a1 + 8));
    v2 = *(_QWORD *)(a1 + 8);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 24LL))(v2, 1LL);
    }
    DxgkGetWin32kImportTable();
    --*(_QWORD *)(*(_QWORD *)a1 + 168LL);
    TracingId = CFlipManager::GetTracingId(*(CFlipManager **)a1);
    v4(TracingId);
  }
}
