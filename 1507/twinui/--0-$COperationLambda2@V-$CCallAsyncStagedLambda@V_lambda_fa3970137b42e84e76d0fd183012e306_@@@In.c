/*
 * XREFs of ??0?$COperationLambda2@V?$CCallAsyncStagedLambda@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@UIShellItem@@U5@@Internal@Windows@@QEAA@PEAUIShellItem@@0AEBV_lambda_fa3970137b42e84e76d0fd183012e306_@@@Z @ 0x1804B9FE8
 * Callers:
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIShellItem@@U5@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIShellItem@@3AEBV_lambda_fa3970137b42e84e76d0fd183012e306_@@@Z @ 0x1804B9DE4 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_1804B9DE4.c)
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x1804B7E84 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 *     ??$Initialize@UIShellItem@@@?$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShellItem@@@Z @ 0x1804B9BB4 (--$Initialize@UIShellItem@@@-$GitPtrSupportsAgile@UIShellItem@@@Internal@Windows@@QEAAJPEAUIShel.c)
 */

__int64 __fastcall Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_fa3970137b42e84e76d0fd183012e306_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_fa3970137b42e84e76d0fd183012e306_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>(
        __int64 a1,
        IUnknown *a2,
        IUnknown *a3,
        __int64 a4)
{
  int v8; // eax

  *(_QWORD *)a1 = &Windows::Internal::COperationLambda2<Windows::Internal::CCallAsyncStagedLambda<_lambda_fa3970137b42e84e76d0fd183012e306_>,Windows::Internal::CBasicResult<unsigned char,0>,IShellItem,IShellItem>::`vftable';
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(
    (AgileGitPtr *)(a1 + 32),
    (const struct AgileGitPtr *)a4);
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(a1 + 48),
    (const struct Windows::Internal::AsyncWindowOperation *)(a4 + 16));
  v8 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>((__int64 *)(a1 + 16), a2);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v8 >= 0 )
    v8 = Windows::Internal::GitPtrSupportsAgile<IShellItem>::Initialize<IShellItem>((__int64 *)(a1 + 24), a3);
  *(_DWORD *)(a1 + 8) = v8;
  return a1;
}
