/*
 * XREFs of ??$CopyLocal@UIAsyncCallbackDispatcher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180007948
 * Callers:
 *     ??$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@Z @ 0x18000751C (--$RunSync@V_lambda_e9e4a82429d276a260269fffbfdefe5d_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@Z @ 0x1800075CC (--$RunSync@V_lambda_1bb77a9c5904b7fbe2c8924a7b449c3c_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@Z @ 0x180499D84 (--$RunSync@V_lambda_1bbf979e69bbec3eedcaf3b14a627fab_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062818 (-InternalRelease@-$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IAsyncCallbackDispatcher>(AgileGitPtr *this, void **a2)
{
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher>::InternalRelease(a2);
  return AgileGitPtr::CopyLocal(this, &GUID_7702e77c_66f6_479b_af2b_e316cff5f814, a2);
}
